#include <stdio.h>
#include <iostream>
#include "GlobalData.h"

using namespace std;

int testingreturn() {
	//cout << "Hello, World!" << endl;
	//printf("Hello from C stdio!\n");
	mesh meshCube;
	meshCube.tris = {
		//front
		{0.0, 0.0, 0.0,		0.0, 1.0, 0.0,		1.0, 1.0, 0.0},
		{0.0, 0.0, 0.0,		1.0, 1.0, 0.0,		1.0, 0.0, 0.0},

		//right
		{1.0, 0.0, 0.0,		1.0, 1.0, 0.0,		1.0, 1.0, 1.0},
		{1.0, 0.0, 0.0,		1.0, 1.0, 1.0,		1.0, 0.0, 1.0},
		
		//back
		{1.0, 0.0, 1.0,		1.0, 1.0, 1.0,		0.0, 1.0, 1.0},
		{1.0, 0.0, 1.0,		0.0, 1.0, 1.0,		0.0, 0.0, 1.0},

		//left
		{0.0, 0.0, 1.0,		0.0, 1.0, 1.0,		0.0, 1.0, 0.0},
		{0.0, 0.0, 1.0,		0.0, 1.0, 0.0,		0.0, 0.0, 0.0},

		//top
		{0.0, 1.0, 0.0,		0.0, 1.0, 1.0,		1.0, 1.0, 1.0},
		{0.0, 1.0, 0.0,		1.0, 1.0, 1.0,		1.0, 1.0, 0.0},	

		//bottom
		{1.0, 0.0, 1.0,		0.0, 0.0, 1.0,		0.0, 0.0, 0.0},
		{1.0, 0.0, 1.0,		0.0, 0.0, 0.0,		1.0, 0.0, 0.0}

	};

	


	Camera cam;
	cam.pos = { 5.0f, 0.0f, -5.0f };
	cam.hAngle = -3.14159 * 0.75;
	cam.vAngle = 3.14159 * (0.25);
	cam.UpdateLookDirFromAngles();
	
	float x = cam.pos.x;
	float y = cam.pos.y;
	float z = cam.pos.z;
	float sinH = sin(-cam.hAngle);
	float cosH = cos(-cam.hAngle);
	float sinV = sin(cam.vAngle);
	float cosV = cos(cam.vAngle);

	//mat4x4 matCamTrans; //camera translation matrix
	//matCamTrans.m[0][0] = 1; matCamTrans.m[0][1] = 0; matCamTrans.m[0][2] = 0; matCamTrans.m[0][3] = -x;
	//matCamTrans.m[1][0] = 0; matCamTrans.m[1][1] = 1; matCamTrans.m[1][2] = 0; matCamTrans.m[1][3] = -y;
	//matCamTrans.m[2][0] = 0; matCamTrans.m[2][1] = 0; matCamTrans.m[2][2] = 1; matCamTrans.m[2][3] = -z;
	//matCamTrans.m[3][0] = 0; matCamTrans.m[3][1] = 0; matCamTrans.m[3][2] = 0; matCamTrans.m[3][3] = 1;

	//mat4x4 matCamRotY; //camera rotation matrix about y axis
	//matCamRotY.m[0][0] = cosH; matCamRotY.m[0][1] = 0; matCamRotY.m[0][2] = sinH; matCamRotY.m[0][3] = 0;
	//matCamRotY.m[1][0] = 0; matCamRotY.m[1][1] = 1; matCamRotY.m[1][2] = 0; matCamRotY.m[1][3] = 0;
	//matCamRotY.m[2][0] = -sinH; matCamRotY.m[2][1] = 0; matCamRotY.m[2][2] = cosH; matCamRotY.m[2][3] = 0;
	//matCamRotY.m[3][0] = 0; matCamRotY.m[3][1] = 0; matCamRotY.m[3][2] = 0; matCamRotY.m[3][3] = 1;

	//mat4x4 matCamRotX; //camera rotation matrix about y axis
	//matCamRotX.m[0][0] = 1; matCamRotX.m[0][1] = 0; matCamRotX.m[0][2] = 0; matCamRotX.m[0][3] = 0;
	//matCamRotX.m[1][0] = 0; matCamRotX.m[1][1] = cosV; matCamRotX.m[1][2] = -sinV; matCamRotX.m[1][3] = 0;
	//matCamRotX.m[2][0] = 0; matCamRotX.m[2][1] = sinV; matCamRotX.m[2][2] = cosV; matCamRotX.m[2][3] = 0;
	//matCamRotX.m[3][0] = 0; matCamRotX.m[3][1] = 0; matCamRotX.m[3][2] = 0; matCamRotX.m[3][3] = 1;

	
	mat4x4 matNormaliseCam;
	matNormaliseCam.m[0][0] = cosH; matNormaliseCam.m[0][1] = 0;
	matNormaliseCam.m[0][2] = sinH; matNormaliseCam.m[0][3] = (-x * cosH) - (z * sinH);
	
	matNormaliseCam.m[1][0] = sinH * sinV; matNormaliseCam.m[1][1] = cosV;
	matNormaliseCam.m[1][2] = -sinV * cosH; matNormaliseCam.m[1][3] = (-y * cosV) + ((-sinV)*((x * sinH) - (z * cosH)));

	matNormaliseCam.m[2][0] = -cosV * sinH; matNormaliseCam.m[2][1] = sinV;
	matNormaliseCam.m[2][2] = cosV * cosH; matNormaliseCam.m[2][3] = (-y * sinV) + (cosV * ((x * sinH) - (z * cosH)));

	matNormaliseCam.m[3][0] = 0; matNormaliseCam.m[3][1] = 0; 
	matNormaliseCam.m[3][2] = 0; matNormaliseCam.m[3][3] = 1;
	


	vec3D test1; vec3D test2; vec3D test3;
	vec3D testInput = addvec3D(cam.pos, cam.lookDir);
	cout << "Cam test input: " << testInput.x << ", " << testInput.y << ", " << testInput.z << endl;

	//matrixMultiplyVector(testInput, test1, matCamTrans);
	//cout << "Cam translation test output: " << test1.x << ", " << test1.y << ", " << test1.z << endl;

	//matrixMultiplyVector(test1, test2, matCamRotY);
	//cout << "Cam rotation test (y) output: " << test2.x << ", " << test2.y << ", " << test2.z << endl;

	//matrixMultiplyVector(test2, test3, matCamRotX);
	//cout << "Cam rotation test (x) output: " << test3.x << ", " << test3.y << ", " << test3.z << endl;

	matrixMultiplyVector(testInput, test1, matNormaliseCam);
	cout << "Cam combined test output: " << test1.x << ", " << test1.y << ", " << test1.z << endl;


	float dnear = 10;
	float dfar = 1000;

	mat4x4 matProj;
	//components that affect x,y (of output vector)
	matProj.m[0][0] = dnear;
	matProj.m[1][1] = dnear;

	//components that affect z
	matProj.m[2][2] = dfar + dnear;
	matProj.m[2][3] = -dfar * dnear;

	//components that affect w
	matProj.m[3][2] = 1;



	//copy the list of triangle to be projected
	vector<triangle> projectedTris = meshCube.tris;

	//translate


	return 4;

}

//multiply a vector by a matrix
void matrixMultiplyVector(vec3D& i, vec3D& o, mat4x4& m) {

	//standard matrix multiplication (w as separate variable as using vec3D for output)
	o.x = i.x * m.m[0][0] + i.y * m.m[0][1] + i.z * m.m[0][2] + m.m[0][3];
	o.y = i.x * m.m[1][0] + i.y * m.m[1][1] + i.z * m.m[1][2] + m.m[1][3];
	o.z = i.x * m.m[2][0] + i.y * m.m[2][1] + i.z * m.m[2][2] + m.m[2][3];
	float w = i.x * m.m[3][0] + i.y * m.m[3][1] + i.z * m.m[3][2] + m.m[3][3];

	//normalize if w is different than 1 (convert from homogeneous to Cartesian coordinates)
	/*
	if (w != 0.0f) {
		o.x /= w; o.y /= w; o.z /= w;
	}
	*/
	for(int i = 0; i < 4; i++) {
		for(int j = 0; j < 4; j++) {
			cout << m.m[i][j] << " ";
		}
		cout << endl;
	}
	//cout << "input vec: " << i.x << ", " << i.y << ", " << i.z << endl;
}

vec3D addvec3D(vec3D& v1, vec3D& v2)
{
	vec3D v;
	v.x = v1.x + v2.x;
	v.y = v1.y + v2.y;
	v.z = v1.z + v2.z;
	return v;
}