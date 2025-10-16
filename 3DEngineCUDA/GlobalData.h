#pragma once

#include<vector>
using namespace std;

int testingreturn();



struct vec3D {
	float x, y, z;
};

struct triangle {
	vec3D p[3];
};

struct mesh {
	std::vector<triangle> tris;
};


struct mat4x4 {
	float m[4][4] = { 0 };
};

struct Camera {
	vec3D pos;
	vec3D lookDir;
	float hAngle; //horizontal angle (rotation in xz plane) (in radians)
	float vAngle; //vertical angle (rotation in yz plane) (in radians)

	void UpdateLookDirFromAngles() {    //takes angles and calculates xyz components(only for unit vectors)
		float r = 1 * cos(vAngle);     //radius of the small horizontal circle in the sphere(Explained in 'Camera Rotation')
		lookDir.x = r * sin(hAngle);
		lookDir.y = 1 * sin(vAngle);
		lookDir.z = r * cos(hAngle);
	}

};

void matrixMultiplyVector(vec3D& i, vec3D& o, mat4x4& m);

vec3D addvec3D(vec3D& v1, vec3D& v2);