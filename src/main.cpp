#include <raylib.h>
#include <raymath.h>
#include <rcamera.h>
#include <limits>
#include <cfloat>
#include <string>

struct Planet {
	float radius;
	float pivotSpeed;
	float orbitSpeed;
	Color color;
	Matrix matrix;
	Material material;
	Mesh mesh;

};

int main()
{
	InitWindow(768, 768, "Math");



	Camera camera;
	camera.position = { 75.0f, 60.0f, 45.0f };
	camera.target = Vector3Zeros;
	camera.up = Vector3UnitY;
	camera.fovy = 90.0f;
	camera.projection = CAMERA_PERSPECTIVE;
	float speed = 5;
	float smoothness = 20.0f;
	float maxSpeed = std::numeric_limits<float>::max() - 5;

	

	Planet sun = {
		5.0f,
		1.0f / 48,
		0.0f,
		ORANGE,
		MatrixIdentity(),
		LoadMaterialDefault()

	};
	sun.mesh = GenMeshSphere(sun.radius, smoothness, smoothness);
	sun.material.maps[MATERIAL_MAP_DIFFUSE].color = sun.color;

	Planet mercury = {
		0.5f,
		1.0f / 117,
		1.0f / 0.5f,
		RED,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	mercury.mesh = GenMeshSphere(mercury.radius, smoothness, smoothness);
	mercury.material.maps[MATERIAL_MAP_DIFFUSE].color = mercury.color;

	Planet venus = {
		1.0f,
		1.0f / 486,
		1.0f / 0.8f,
		YELLOW,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	venus.mesh = GenMeshSphere(venus.radius, smoothness, smoothness);
	venus.material.maps[MATERIAL_MAP_DIFFUSE].color = venus.color;

	Planet earth = {
		2.0f,
		1.0f / 2,
		1.0f,
		GREEN,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	earth.mesh = GenMeshSphere(earth.radius, smoothness, smoothness);
	earth.material.maps[MATERIAL_MAP_DIFFUSE].color = earth.color;

	Planet mars = {
		1.5f,
		1.0f / 2.2f,
		1.0f / 2,
		MAROON,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	mars.mesh = GenMeshSphere(mars.radius, smoothness, smoothness);
	mars.material.maps[MATERIAL_MAP_DIFFUSE].color = mars.color;

	Planet jupiter = {
		4.0f,
		1.0f / 0.8f,
		1.0f / 11,
		BROWN,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	jupiter.mesh = GenMeshSphere(jupiter.radius, smoothness, smoothness);
	jupiter.material.maps[MATERIAL_MAP_DIFFUSE].color = jupiter.color;

	Planet saturn = {
		3.0f,
		1.0f,
		1.0f / 29,
		GOLD,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	saturn.mesh = GenMeshSphere(saturn.radius, smoothness, smoothness);
	saturn.material.maps[MATERIAL_MAP_DIFFUSE].color = saturn.color;

	Planet uranus = {
		3.5f,
		1.0f / 1.6f,
		1.0f / 84.0f,
		PURPLE,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	uranus.mesh = GenMeshSphere(uranus.radius, smoothness, smoothness);
	uranus.material.maps[MATERIAL_MAP_DIFFUSE].color = uranus.color;

	Planet neptune = {
		5.0f,
		1.0f / 48,
		1.0f / 164,
		BLUE,
		MatrixIdentity(),
		LoadMaterialDefault()
	};
	neptune.mesh = GenMeshSphere(neptune.radius, smoothness, smoothness);
	neptune.material.maps[MATERIAL_MAP_DIFFUSE].color = neptune.color;


	int scene = 0;
	DisableCursor();
	while (!WindowShouldClose())
	{
		UpdateCamera(&camera, CAMERA_FREE);




		sun.matrix = MatrixRotateY(sun.pivotSpeed * DEG2RAD * GetTime());
		mercury.matrix = MatrixRotateZ(mercury.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(10.0f, 0.0f, 0.0f) * MatrixRotateY(mercury.orbitSpeed * DEG2RAD * speed * GetTime());
		venus.matrix = MatrixRotateZ(venus.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(20.0f, 0.0f, 0.0f) * MatrixRotateY(venus.orbitSpeed * DEG2RAD * speed * GetTime());
		earth.matrix = MatrixRotateZ(earth.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(30.0f, 0.0f, 0.0f) * MatrixRotateY(earth.orbitSpeed * DEG2RAD * speed * GetTime());
		mars.matrix = MatrixRotateZ(mars.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(40.0f, 0.0f, 0.0f) * MatrixRotateY(mars.orbitSpeed * DEG2RAD * speed * GetTime());
		jupiter.matrix = MatrixRotateZ(jupiter.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(50.0f, 0.0f, 0.0f) * MatrixRotateY(jupiter.orbitSpeed * DEG2RAD * speed * GetTime());
		saturn.matrix = MatrixRotateZ(saturn.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(60.0f, 0.0f, 0.0f) * MatrixRotateY(saturn.orbitSpeed * DEG2RAD * speed * GetTime());
		uranus.matrix = MatrixRotateZ(uranus.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(70.0f, 0.0f, 0.0f) * MatrixRotateY(uranus.orbitSpeed * DEG2RAD * speed * GetTime());
		neptune.matrix = MatrixRotateZ(neptune.pivotSpeed * DEG2RAD * speed * GetTime()) * MatrixTranslate(80.0f, 0.0f, 0.0f) * MatrixRotateY(neptune.orbitSpeed * DEG2RAD * speed * GetTime());

		if (IsKeyPressed(KEY_PERIOD)) {
			if (speed < maxSpeed) {
				speed += 5;
			}
		}
		else if (IsKeyPressed(KEY_COMMA)) {
			if (speed >= 5) {
				speed -= 5;
			}
		}
		else if (IsKeyPressed(KEY_NINE)) {
			speed = maxSpeed;
		}
		else if (IsKeyPressed(KEY_ZERO)) {
			speed = 1;
		}


		BeginDrawing();
		BeginMode3D(camera);
		ClearBackground(BLACK);
		//DrawGrid(10, 10);
		//DrawLine3D(Vector3Zeros, Vector3UnitX * 10.0f, RED);
		//DrawLine3D(Vector3Zeros, Vector3UnitY * 10.0f, GREEN);
		//DrawLine3D(Vector3Zeros, Vector3UnitZ * 10.0f, BLUE);
		DrawMesh(sun.mesh, sun.material, sun.matrix);

		DrawMesh(mercury.mesh, mercury.material, mercury.matrix);
		DrawMesh(venus.mesh, venus.material, venus.matrix);
		DrawMesh(earth.mesh, earth.material, earth.matrix);
		DrawMesh(mars.mesh, mars.material, mars.matrix);
		DrawMesh(jupiter.mesh, jupiter.material, jupiter.matrix);
		DrawMesh(saturn.mesh, saturn.material, saturn.matrix);
		DrawMesh(uranus.mesh, uranus.material, uranus.matrix);
		DrawMesh(neptune.mesh, neptune.material, neptune.matrix);




		EndMode3D();
		DrawText(TextFormat("Speed: %10.0f", speed), 10, 35, 20, WHITE);
		EndDrawing();
	}

	CloseWindow();
	return 0;
}