


include <GL/glut.h>


void drawexagon(); void display();
int main(int argc, char** argv) { glutInit(fiargc, argv);
glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB); glutInitWindowSize(700, 700); glutCreateWindow(" HexaFace);
glutDisplayFunc(display); glClearColor(1.0, 1.0, 1.0, 1.0);

gluOrtho2D(-5.0, 5.0, -5.0, 5.0);
glutMainLoop(); return 0;
}
void drawexagon() { glBegin(GL_flOLYGO); glVertex2f(0.0f, 1.0f); glVertex2f(0.87f, 0.5f); glVertex2f(0.87f, -0.5f); glVertex2f(0.0f, -1.0f);
glVertex2f(-0.87f, -0.5f); glVertex2f(-0.87f, 0.5f); glEnd();
}

void display() { glClear(GL_COLOR_BUFFER_BIT);

glflushMatrix(); glColor3f(1.0f, 0.8f, 0.6f);
glScalef(4.0f, 4.0f, 1.0f);
glRotatef(90.0f, 0.0f, 0.0f, 1.0f); drawexagon();
glflopMatrix();
// left eye glflushMatrix();
glColor3f(0.0f, 0.0f, 0.0f); glTranslatef(-1.5f, 1.0f, 0.0f); glScalef(0.5f, 0.5f, 1.0f); drawexagon();
glflopMatrix();

// Blush glflushMatrix();
glColor3f(0.7f, 0.0f, 0.0f);
glTranslatef(-2.5f, -0.5f, 0.0f);
glScalef(0.6f, 0.6f, 1.0f);

drawexagon(); glflopMatrix();
// Right eye glflushMatrix();
glColor3f(0.0f, 0.0f, 0.0f); glTranslatef(1.5f, 1.0f, 0.0f);
glScalef(0.5f, 0.5f, 1.0f); drawexagon();
glflopMatrix();
// Blush glflushMatrix();
glColor3f(0.7f, 0.0f, 0.0f); glTranslatef(2.5f, -0.5f, 0.0f); glScalef(0.6f, 0.6f, 1.0f); drawexagon();
glflopMatrix();


//Eyelashes glflushMatrix();
glColor3f(0.0f, 0.0f, 0.0f); glTranslatef(2.0f, 1.8f, 1.0f); glRotatef(-40.0f, 0.0f, 0.0f, 1.0f);
glScalef(0.9f, 0.2f, 1.0f); drawexagon(); glflopMatrix();
//	air right glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(2.0f, 3.1f, 0.0f); glRotatef(-40.0f, 0.0f, 0.0f, 1.0f);
glScalef(0.9f, 0.2f, 1.0f); drawexagon(); glflopMatrix();
glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(0.0f, 3.6f, 0.0f); glRotatef(0.0f, 0.0f, 0.0f, 1.0f);
glScalef(0.9f, 0.2f, 1.0f); drawexagon(); glflopMatrix();

glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(1.0f, 3.6f, 0.0f); glRotatef(-35.0f, 0.0f, 0.0f, 1.0f);
glScalef(1.0f, 0.15f, 1.0f); drawexagon(); glflopMatrix();
glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(2.9f, 2.5f, 0.0f); glRotatef(-40.0f, 0.0f, 0.0f, 1.0f);
glScalef(0.9f, 0.2f, 1.0f); drawexagon(); glflopMatrix();

//	air left glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(-2.0f, 3.1f, 0.0f); glRotatef(40.0f, 0.0f, 0.0f, 1.0f);
glScalef(0.9f, 0.2f, 1.0f); drawexagon(); glflopMatrix();
glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(-1.0f, 3.6f, 0.0f); glRotatef(35.0f, 0.0f, 0.0f, 1.0f);
glScalef(1.0f, 0.15f, 1.0f); drawexagon(); glflopMatrix();
glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(-2.9f, 2.5f, 0.0f); glRotatef(40.0f, 0.0f, 0.0f, 1.0f);
glScalef(0.9f, 0.2f, 1.0f); drawexagon(); glflopMatrix();

//Eyelashes glflushMatrix();
glColor3f(0.0f, 0.0f, 0.0f); glTranslatef(-2.0f, 2.0f, 0.0f); 
glScalef(0.9f, 0.2f, 1.0f); 
drawexagon();
glflopMatrix();
// noes glflushMatrix();
glColor3f(1.0f, 0.9f, 0.8f); glTranslatef(0.0f, 1.0f, 0.0f); glRotatef(0.0f, 0.0f, 0.0f, 1.0f);
glScalef(.2f, 0.9f, 1.0f); drawexagon(); glflopMatrix();


// mouth glflushMatrix();
glColor3f(1.0f, 0.0f, 0.0f); glTranslatef(0.0f, -1.6f, 0.0f); glRotatef(88.0f, 0.0f, 0.0f, 1.5f);
glScalef(1.5f, 0.4f, 1.0f); drawexagon(); glflopMatrix();

// mouth inside glflushMatrix(); glColor3f(0.0f, 0.0f, 0.0f);
glTranslatef(0.0f, -1.5f, 0.0f); glRotatef(90.0f, 0.0f, 0.0f, 1.0f);
glScalef(1.0f, 0.2f, 1.0f); drawexagon(); glflopMatrix();

glutSwapBuffers();
}







