#include <GL/glut.h>
#include <cmath>

void init()
{
    glClearColor(0.4, 0.7, 1.0, 1.0);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();

    gluOrtho2D(0, 1600, 0, 800);

    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
}

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    // White clouds

    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);

    glVertex2d(332, 565);
    glVertex2d(509, 565);
    glVertex2d(509, 605);
    glVertex2d(332, 605);

    glVertex2d(365, 605);
    glVertex2d(475, 605);
    glVertex2d(475, 636);
    glVertex2d(365, 636);

    glEnd();


    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);

    glVertex2d(682, 515);
    glVertex2d(859, 515);
    glVertex2d(859, 555);
    glVertex2d(682, 555);

    glVertex2d(715, 555);
    glVertex2d(825, 555);
    glVertex2d(825, 586);
    glVertex2d(715, 586);

    glEnd();


    glColor3f(1.0, 1.0, 1.0);
    glBegin(GL_QUADS);

    glVertex2d(932, 645);
    glVertex2d(1109, 645);
    glVertex2d(1109, 685);
    glVertex2d(932, 685);

    glVertex2d(965, 685);
    glVertex2d(1075, 685);
    glVertex2d(1075, 716);
    glVertex2d(965, 716);

    glEnd();


    // Middle hill

    glColor3f(0.45, 0.82, 0.60);

    glBegin(GL_TRIANGLE_FAN);

    glVertex2d(370, 250);

    glVertex2d(80, 250);
    glVertex2d(105, 300);
    glVertex2d(135, 350);
    glVertex2d(175, 390);
    glVertex2d(215, 425);
    glVertex2d(260, 455);
    glVertex2d(305, 475);
    glVertex2d(350, 485);
    glVertex2d(395, 480);
    glVertex2d(440, 465);
    glVertex2d(480, 440);
    glVertex2d(520, 405);
    glVertex2d(555, 360);
    glVertex2d(590, 300);
    glVertex2d(620, 250);

    glEnd();


    // Third hill - right background

    glColor3f(0.40, 0.78, 0.56);

    glBegin(GL_TRIANGLE_FAN);

    glVertex2d(1030, 250);

    glVertex2d(750, 250);
    glVertex2d(790, 300);
    glVertex2d(830, 350);
    glVertex2d(875, 395);
    glVertex2d(920, 430);
    glVertex2d(965, 455);
    glVertex2d(1010, 470);
    glVertex2d(1055, 475);
    glVertex2d(1100, 465);
    glVertex2d(1145, 440);
    glVertex2d(1185, 405);
    glVertex2d(1220, 360);
    glVertex2d(1250, 300);
    glVertex2d(1280, 250);

    glEnd();


    // First hill

    glColor3f(0.51, 0.90, 0.69);

    glBegin(GL_TRIANGLE_FAN);

    glVertex2d(200, 250);

    glVertex2d(0, 250);
    glVertex2d(10, 290);
    glVertex2d(30, 330);
    glVertex2d(60, 360);
    glVertex2d(90, 385);
    glVertex2d(120, 400);
    glVertex2d(150, 410);
    glVertex2d(180, 415);
    glVertex2d(210, 410);
    glVertex2d(240, 400);
    glVertex2d(270, 380);
    glVertex2d(300, 350);
    glVertex2d(330, 310);
    glVertex2d(350, 250);

    glEnd();


    // Second hill

    glColor3f(0.45, 0.85, 0.62);

    glBegin(GL_TRIANGLE_FAN);

    glVertex2d(700, 250);

    glVertex2d(300, 250);
    glVertex2d(340, 300);
    glVertex2d(380, 350);
    glVertex2d(420, 390);
    glVertex2d(460, 420);
    glVertex2d(500, 440);
    glVertex2d(540, 450);
    glVertex2d(580, 440);
    glVertex2d(620, 410);
    glVertex2d(660, 370);
    glVertex2d(700, 320);
    glVertex2d(750, 250);

    glEnd();


    // Fourth hill - right foreground

    glColor3f(0.51, 0.90, 0.69);

    glBegin(GL_TRIANGLE_FAN);

    glVertex2d(1250, 250);

    glVertex2d(950, 250);
    glVertex2d(985, 290);
    glVertex2d(1025, 330);
    glVertex2d(1065, 365);
    glVertex2d(1110, 390);
    glVertex2d(1155, 410);
    glVertex2d(1200, 420);
    glVertex2d(1245, 425);
    glVertex2d(1290, 415);
    glVertex2d(1335, 395);
    glVertex2d(1375, 365);
    glVertex2d(1410, 325);
    glVertex2d(1440, 280);
    glVertex2d(1470, 250);

    glEnd();


    // Ground
    glColor3f(0.55, 0.27, 0.07);

    glBegin(GL_QUADS);
        glVertex2d(0, 0);
        glVertex2d(1600, 0);
        glVertex2d(1600, 100);
        glVertex2d(0, 100);
    glEnd();



    // Soil - Dark top edge
glColor3f(0.40, 0.18, 0.04);

glBegin(GL_QUADS);
    glVertex2d(0, 72);
    glVertex2d(1600, 72);
    glVertex2d(1600, 80);
    glVertex2d(0, 80);
glEnd();


// Soil - Tile lines
glColor3f(0.40, 0.18, 0.04);
glLineWidth(2);

glBegin(GL_LINES);

    // Horizontal line in the middle of the soil
    glVertex2d(0, 40);
    glVertex2d(1600, 40);

    // Top row vertical lines (every 80 pixels)
    for(int x = 0; x <= 1600; x += 80)
    {
        glVertex2d(x, 40);
        glVertex2d(x, 72);
    }

    // Bottom row vertical lines (shifted by 40, like bricks)
    for(int x = 40; x <= 1600; x += 80)
    {
        glVertex2d(x, 0);
        glVertex2d(x, 40);
    }

glEnd();

glLineWidth(1);





    // Main Green Grass Field
    glColor3f(0.40, 0.85, 0.35);

    glBegin(GL_QUADS);
        glVertex2d(0, 80);
        glVertex2d(1600, 80);
        glVertex2d(1600, 300);
        glVertex2d(0, 300);
    glEnd();

    // Light Green Layer
    glColor3f(0.45, 0.90, 0.40);

    glBegin(GL_QUADS);
        glVertex2d(0, 220);
        glVertex2d(1600, 220);
        glVertex2d(1600, 280);
        glVertex2d(0, 280);
    glEnd();

    // Middle Green Layer
    glColor3f(0.35, 0.80, 0.30);

    glBegin(GL_QUADS);
        glVertex2d(0, 150);
        glVertex2d(1600, 150);
        glVertex2d(1600, 220);
        glVertex2d(0, 220);
    glEnd();


    // Dark Green Bush 1
    glColor3f(0.10, 0.40, 0.15);

    glBegin(GL_TRIANGLE_FAN);
        glVertex2d(100, 85);
        glVertex2d(50, 85);
        glVertex2d(55, 115);
        glVertex2d(75, 130);
        glVertex2d(100, 115);
        glVertex2d(125, 135);
        glVertex2d(150, 115);
        glVertex2d(170, 85);
    glEnd();

    // Dark Green Bush 2
    glBegin(GL_TRIANGLE_FAN);
        glVertex2d(350, 85);
        glVertex2d(290, 85);
        glVertex2d(300, 115);
        glVertex2d(325, 135);
        glVertex2d(350, 115);
        glVertex2d(380, 140);
        glVertex2d(410, 110);
        glVertex2d(430, 85);
    glEnd();

    // Dark Green Bush 3
    glBegin(GL_TRIANGLE_FAN);
        glVertex2d(700, 85);
        glVertex2d(640, 85);
        glVertex2d(650, 115);
        glVertex2d(680, 130);
        glVertex2d(710, 115);
        glVertex2d(740, 135);
        glVertex2d(770, 110);
        glVertex2d(790, 85);
    glEnd();


    // Tree 1 - Trunk
    glColor3f(0.45, 0.20, 0.07);

    glBegin(GL_QUADS);
        glVertex2d(135, 80);
        glVertex2d(165, 80);
        glVertex2d(165, 180);
        glVertex2d(135, 180);
    glEnd();

    // Tree 1 - Leaves
    glColor3f(0.35, 0.75, 0.15);

    glBegin(GL_POLYGON);
        glVertex2d(115, 175);
        glVertex2d(115, 205);
        glVertex2d(130, 225);
        glVertex2d(145, 235);
        glVertex2d(165, 230);
        glVertex2d(185, 215);
        glVertex2d(195, 190);
        glVertex2d(185, 170);
        glVertex2d(160, 155);
        glVertex2d(135, 160);
    glEnd();

    // Tree 1 - Eyes
    glColor3f(0.05, 0.20, 0.05);

    glBegin(GL_QUADS);
        glVertex2d(140, 195);
        glVertex2d(145, 195);
        glVertex2d(145, 205);
        glVertex2d(140, 205);

        glVertex2d(165, 195);
        glVertex2d(170, 195);
        glVertex2d(170, 205);
        glVertex2d(165, 205);
    glEnd();


    // Tree 2 - Trunk
    glColor3f(0.45, 0.20, 0.07);

    glBegin(GL_QUADS);
        glVertex2d(570, 80);
        glVertex2d(615, 80);
        glVertex2d(615, 230);
        glVertex2d(570, 230);
    glEnd();

    // Tree 2 - Leaves
    glColor3f(0.30, 0.72, 0.10);

    glBegin(GL_POLYGON);
        glVertex2d(550, 215);
        glVertex2d(550, 245);
        glVertex2d(565, 275);
        glVertex2d(590, 295);
        glVertex2d(615, 285);
        glVertex2d(635, 260);
        glVertex2d(640, 230);
        glVertex2d(625, 205);
        glVertex2d(600, 195);
        glVertex2d(575, 200);
    glEnd();

    // Tree 2 - Eyes
    glColor3f(0.05, 0.20, 0.05);

    glBegin(GL_QUADS);
        glVertex2d(575, 245);
        glVertex2d(582, 245);
        glVertex2d(582, 258);
        glVertex2d(575, 258);

        glVertex2d(605, 245);
        glVertex2d(612, 245);
        glVertex2d(612, 258);
        glVertex2d(605, 258);
    glEnd();


    // Fence - Dark Brown Vertical Posts
    glColor3f(0.35, 0.15, 0.05);

    glBegin(GL_QUADS);

        // Post 1
        glVertex2d(780, 80);
        glVertex2d(815, 80);
        glVertex2d(815, 180);
        glVertex2d(780, 180);

        // Post 2
        glVertex2d(845, 80);
        glVertex2d(880, 80);
        glVertex2d(880, 180);
        glVertex2d(845, 180);

        // Post 3
        glVertex2d(910, 80);
        glVertex2d(945, 80);
        glVertex2d(945, 180);
        glVertex2d(910, 180);

    glEnd();

    // Fence - Horizontal Bars
    glColor3f(0.55, 0.27, 0.08);

    glBegin(GL_QUADS);

        // Upper Bar
        glVertex2d(765, 125);
        glVertex2d(960, 125);
        glVertex2d(960, 145);
        glVertex2d(765, 145);

        // Lower Bar
        glVertex2d(765, 95);
        glVertex2d(960, 95);
        glVertex2d(960, 115);
        glVertex2d(765, 115);

    glEnd();

    // Fence Border
    glColor3f(0.20, 0.08, 0.02);

    glBegin(GL_LINE_LOOP);
        glVertex2d(765, 125);
        glVertex2d(960, 125);
        glVertex2d(960, 145);
        glVertex2d(765, 145);
    glEnd();

    glBegin(GL_LINE_LOOP);
        glVertex2d(765, 95);
        glVertex2d(960, 95);
        glVertex2d(960, 115);
        glVertex2d(765, 115);
    glEnd();


    // Additional Tree - Trunk
    glColor3f(0.45, 0.20, 0.07);

    glBegin(GL_QUADS);
        glVertex2d(1190, 80);
        glVertex2d(1220, 80);
        glVertex2d(1220, 180);
        glVertex2d(1190, 180);
    glEnd();

    // Additional Tree - Leaves
    glColor3f(0.35, 0.75, 0.15);

    glBegin(GL_POLYGON);
        glVertex2d(1170, 175);
        glVertex2d(1170, 205);
        glVertex2d(1185, 225);
        glVertex2d(1200, 235);
        glVertex2d(1220, 230);
        glVertex2d(1240, 215);
        glVertex2d(1250, 190);
        glVertex2d(1240, 170);
        glVertex2d(1215, 155);
        glVertex2d(1190, 160);
    glEnd();

    // Additional Tree - Eyes
    glColor3f(0.05, 0.20, 0.05);

    glBegin(GL_QUADS);
        glVertex2d(1195, 195);
        glVertex2d(1200, 195);
        glVertex2d(1200, 205);
        glVertex2d(1195, 205);

        glVertex2d(1215, 195);
        glVertex2d(1220, 195);
        glVertex2d(1220, 205);
        glVertex2d(1215, 205);
    glEnd();


    // Additional Fence - Vertical Posts
    glColor3f(0.35, 0.15, 0.05);

    glBegin(GL_QUADS);

        // Post 1
        glVertex2d(1320, 80);
        glVertex2d(1345, 80);
        glVertex2d(1345, 145);
        glVertex2d(1320, 145);

        // Post 2
        glVertex2d(1370, 80);
        glVertex2d(1395, 80);
        glVertex2d(1395, 145);
        glVertex2d(1370, 145);

        // Post 3
        glVertex2d(1420, 80);
        glVertex2d(1445, 80);
        glVertex2d(1445, 145);
        glVertex2d(1420, 145);

    glEnd();

    // Additional Fence - Horizontal Bars
    glColor3f(0.55, 0.27, 0.08);

    glBegin(GL_QUADS);

        // Upper Bar
        glVertex2d(1310, 115);
        glVertex2d(1455, 115);
        glVertex2d(1455, 130);
        glVertex2d(1310, 130);

        // Lower Bar
        glVertex2d(1310, 90);
        glVertex2d(1455, 90);
        glVertex2d(1455, 105);
        glVertex2d(1310, 105);

    glEnd();


    // Platform 1 - Vertical Support
    glColor3f(0.75, 0.35, 0.25);

    glBegin(GL_QUADS);
        glVertex2d(65, 290);
        glVertex2d(80, 290);
        glVertex2d(80, 390);
        glVertex2d(65, 390);
    glEnd();

    // Platform 1 - Horizontal Top
    glColor3f(0.95, 0.65, 0.45);

    glBegin(GL_QUADS);
        glVertex2d(20, 390);
        glVertex2d(145, 390);
        glVertex2d(145, 420);
        glVertex2d(20, 420);
    glEnd();

    // Platform 1 - Border
    glColor3f(0.55, 0.25, 0.15);

    glBegin(GL_LINE_LOOP);
        glVertex2d(20, 390);
        glVertex2d(145, 390);
        glVertex2d(145, 420);
        glVertex2d(20, 420);
    glEnd();


    // Platform 2 - Vertical Support
    glColor3f(0.75, 0.35, 0.25);

    glBegin(GL_QUADS);
        glVertex2d(440, 290);
        glVertex2d(455, 290);
        glVertex2d(455, 450);
        glVertex2d(440, 450);
    glEnd();

    // Platform 2 - Horizontal Top
    glColor3f(0.95, 0.65, 0.45);

    glBegin(GL_QUADS);
        glVertex2d(400, 450);
        glVertex2d(490, 450);
        glVertex2d(490, 480);
        glVertex2d(400, 480);
    glEnd();

    // Platform 2 - Border
    glColor3f(0.55, 0.25, 0.15);

    glBegin(GL_LINE_LOOP);
        glVertex2d(400, 450);
        glVertex2d(490, 450);
        glVertex2d(490, 480);
        glVertex2d(400, 480);
    glEnd();


    // Platform 3 - Vertical Support
    glColor3f(0.75, 0.35, 0.25);

    glBegin(GL_QUADS);
        glVertex2d(690, 290);
        glVertex2d(710, 290);
        glVertex2d(710, 410);
        glVertex2d(690, 410);
    glEnd();

    // Platform 3 - Horizontal Top
    glColor3f(0.95, 0.65, 0.45);

    glBegin(GL_QUADS);
        glVertex2d(615, 410);
        glVertex2d(770, 410);
        glVertex2d(770, 440);
        glVertex2d(615, 440);
    glEnd();

    // Platform 3 - Border
    glColor3f(0.55, 0.25, 0.15);

    glBegin(GL_LINE_LOOP);
        glVertex2d(615, 410);
        glVertex2d(770, 410);
        glVertex2d(770, 440);
        glVertex2d(615, 440);
    glEnd();


    // Platform 4 - Vertical Support
    glColor3f(0.75, 0.35, 0.25);

    glBegin(GL_QUADS);
        glVertex2d(1140, 290);
        glVertex2d(1155, 290);
        glVertex2d(1155, 380);
        glVertex2d(1140, 380);
    glEnd();

    // Platform 4 - Horizontal Top
    glColor3f(0.95, 0.65, 0.45);

    glBegin(GL_QUADS);
        glVertex2d(1075, 380);
        glVertex2d(1230, 380);
        glVertex2d(1230, 410);
        glVertex2d(1075, 410);
    glEnd();

    // Platform 4 - Border
    glColor3f(0.55, 0.25, 0.15);

    glBegin(GL_LINE_LOOP);
        glVertex2d(1075, 380);
        glVertex2d(1230, 380);
        glVertex2d(1230, 410);
        glVertex2d(1075, 410);
    glEnd();


    // Platform 5 - Vertical Support
    glColor3f(0.75, 0.35, 0.25);

    glBegin(GL_QUADS);
        glVertex2d(1310, 290);
        glVertex2d(1325, 290);
        glVertex2d(1325, 450);
        glVertex2d(1310, 450);
    glEnd();

    // Platform 5 - Horizontal Top
    glColor3f(0.95, 0.65, 0.45);

    glBegin(GL_QUADS);
        glVertex2d(1230, 450);
        glVertex2d(1385, 450);
        glVertex2d(1385, 480);
        glVertex2d(1230, 480);
    glEnd();

    // Platform 5 - Border
    glColor3f(0.55, 0.25, 0.15);

    glBegin(GL_LINE_LOOP);
        glVertex2d(1230, 450);
        glVertex2d(1385, 450);
        glVertex2d(1385, 480);
        glVertex2d(1230, 480);
    glEnd();


    // ================= BLOCKS =================

    // ! Blocks - Yellow Body
    glColor3f(1.0, 0.78, 0.10);

    glBegin(GL_QUADS);

        // Single ! Block (middle)
        glVertex2d(985, 230);
        glVertex2d(1045, 230);
        glVertex2d(1045, 290);
        glVertex2d(985, 290);

        // ! Block in row (2nd)
        glVertex2d(1290, 230);
        glVertex2d(1350, 230);
        glVertex2d(1350, 290);
        glVertex2d(1290, 290);

        // ! Block in row (4th)
        glVertex2d(1410, 230);
        glVertex2d(1470, 230);
        glVertex2d(1470, 290);
        glVertex2d(1410, 290);

        // Floating ! Block (top right)
        glVertex2d(1355, 490);
        glVertex2d(1415, 490);
        glVertex2d(1415, 550);
        glVertex2d(1355, 550);

    glEnd();


    // ! Marks - White
    glColor3f(1.0, 0.97, 0.88);

    glBegin(GL_QUADS);

        // ----- ! of Single Block -----
        // bar
        glVertex2d(1009, 252);
        glVertex2d(1021, 252);
        glVertex2d(1021, 284);
        glVertex2d(1009, 284);
        // dot
        glVertex2d(1009, 236);
        glVertex2d(1021, 236);
        glVertex2d(1021, 246);
        glVertex2d(1009, 246);

        // ----- ! of Row Block (2nd) -----
        // bar
        glVertex2d(1314, 252);
        glVertex2d(1326, 252);
        glVertex2d(1326, 284);
        glVertex2d(1314, 284);
        // dot
        glVertex2d(1314, 236);
        glVertex2d(1326, 236);
        glVertex2d(1326, 246);
        glVertex2d(1314, 246);

        // ----- ! of Row Block (4th) -----
        // bar
        glVertex2d(1434, 252);
        glVertex2d(1446, 252);
        glVertex2d(1446, 284);
        glVertex2d(1434, 284);
        // dot
        glVertex2d(1434, 236);
        glVertex2d(1446, 236);
        glVertex2d(1446, 246);
        glVertex2d(1434, 246);

        // ----- ! of Floating Block -----
        // bar
        glVertex2d(1379, 512);
        glVertex2d(1391, 512);
        glVertex2d(1391, 544);
        glVertex2d(1379, 544);
        // dot
        glVertex2d(1379, 496);
        glVertex2d(1391, 496);
        glVertex2d(1391, 506);
        glVertex2d(1379, 506);

    glEnd();


    // Brick Blocks - Body
    glColor3f(0.80, 0.45, 0.22);

    glBegin(GL_QUADS);

        // Brick 1
        glVertex2d(1230, 230);
        glVertex2d(1290, 230);
        glVertex2d(1290, 290);
        glVertex2d(1230, 290);

        // Brick 2
        glVertex2d(1350, 230);
        glVertex2d(1410, 230);
        glVertex2d(1410, 290);
        glVertex2d(1350, 290);

        // Brick 3
        glVertex2d(1470, 230);
        glVertex2d(1530, 230);
        glVertex2d(1530, 290);
        glVertex2d(1470, 290);

    glEnd();


    // Brick Lines (mortar)
    glColor3f(0.40, 0.18, 0.06);
    glLineWidth(2);

    glBegin(GL_LINES);

        // ----- Brick 1 -----
        glVertex2d(1230, 245);  glVertex2d(1290, 245);
        glVertex2d(1230, 260);  glVertex2d(1290, 260);
        glVertex2d(1230, 275);  glVertex2d(1290, 275);

        glVertex2d(1260, 275);  glVertex2d(1260, 290);
        glVertex2d(1245, 260);  glVertex2d(1245, 275);
        glVertex2d(1275, 260);  glVertex2d(1275, 275);
        glVertex2d(1260, 245);  glVertex2d(1260, 260);
        glVertex2d(1245, 230);  glVertex2d(1245, 245);
        glVertex2d(1275, 230);  glVertex2d(1275, 245);

        // ----- Brick 2 -----
        glVertex2d(1350, 245);  glVertex2d(1410, 245);
        glVertex2d(1350, 260);  glVertex2d(1410, 260);
        glVertex2d(1350, 275);  glVertex2d(1410, 275);

        glVertex2d(1380, 275);  glVertex2d(1380, 290);
        glVertex2d(1365, 260);  glVertex2d(1365, 275);
        glVertex2d(1395, 260);  glVertex2d(1395, 275);
        glVertex2d(1380, 245);  glVertex2d(1380, 260);
        glVertex2d(1365, 230);  glVertex2d(1365, 245);
        glVertex2d(1395, 230);  glVertex2d(1395, 245);

        // ----- Brick 3 -----
        glVertex2d(1470, 245);  glVertex2d(1530, 245);
        glVertex2d(1470, 260);  glVertex2d(1530, 260);
        glVertex2d(1470, 275);  glVertex2d(1530, 275);

        glVertex2d(1500, 275);  glVertex2d(1500, 290);
        glVertex2d(1485, 260);  glVertex2d(1485, 275);
        glVertex2d(1515, 260);  glVertex2d(1515, 275);
        glVertex2d(1500, 245);  glVertex2d(1500, 260);
        glVertex2d(1485, 230);  glVertex2d(1485, 245);
        glVertex2d(1515, 230);  glVertex2d(1515, 245);

    glEnd();




    // ================= MARIO =================

// Boots - Dark Brown
glColor3f(0.30, 0.15, 0.05);

glBegin(GL_QUADS);
    // Left boot
    glVertex2d(345, 80);
    glVertex2d(365, 80);
    glVertex2d(365, 92);
    glVertex2d(345, 92);

    // Right boot
    glVertex2d(375, 80);
    glVertex2d(395, 80);
    glVertex2d(395, 92);
    glVertex2d(375, 92);
glEnd();


// Legs
glColor3f(0.00f, 0.40f, 0.70f);

glBegin(GL_QUADS);
    // Left leg
    glVertex2d(350, 92);
    glVertex2d(365, 92);
    glVertex2d(365, 115);
    glVertex2d(350, 115);

    // Right leg
    glVertex2d(375, 92);
    glVertex2d(390, 92);
    glVertex2d(390, 115);
    glVertex2d(375, 115);
glEnd();


// Body -  Tunic + Sleeves

glBegin(GL_QUADS);
glColor3f(0.00f, 0.40f, 0.70f);
    // Tunic
    glVertex2d(343, 115);
    glVertex2d(397, 115);
    glVertex2d(397, 155);
    glVertex2d(343, 155);

glEnd();

glBegin(GL_QUADS);
glColor3f(0.90f, 0.15f, 0.13f);
    // Left sleeve
    glVertex2d(333, 135);
    glVertex2d(343, 135);
    glVertex2d(343, 155);
    glVertex2d(333, 155);

    // Right sleeve
    glVertex2d(397, 135);
    glVertex2d(407, 135);
    glVertex2d(407, 155);
    glVertex2d(397, 155);
glEnd();


// Belt - Brown
glColor3f(0.35, 0.18, 0.05);

glBegin(GL_QUADS);
    glVertex2d(343, 122);
    glVertex2d(397, 122);
    glVertex2d(397, 128);
    glVertex2d(343, 128);
glEnd();

// Belt Buckle - Gold
glColor3f(1.0, 0.80, 0.10);

glBegin(GL_QUADS);
    glVertex2d(366, 120);
    glVertex2d(374, 120);
    glVertex2d(374, 130);
    glVertex2d(366, 130);
glEnd();


// Skin - Hands + Head
glColor3f(1.0, 0.85, 0.70);

glBegin(GL_QUADS);
    // Left hand
    glVertex2d(333, 125);
    glVertex2d(343, 125);
    glVertex2d(343, 135);
    glVertex2d(333, 135);

    // Right hand
    glVertex2d(397, 125);
    glVertex2d(407, 125);
    glVertex2d(407, 135);
    glVertex2d(397, 135);

    // Head
    glVertex2d(350, 155);
    glVertex2d(390, 155);
    glVertex2d(390, 195);
    glVertex2d(350, 195);
glEnd();


// Hood
glColor3f(0.90f, 0.15f, 0.13f);

glBegin(GL_QUADS);
    // Hood band on the head
    glVertex2d(346, 190);
    glVertex2d(394, 190);
    glVertex2d(394, 205);
    glVertex2d(346, 205);
glEnd();

glBegin(GL_TRIANGLES);
    // Pointed hood tip (bends to the back)
    glVertex2d(346, 205);
    glVertex2d(394, 205);
    glVertex2d(335, 228);
glEnd();


// Eyes - Black
glColor3f(0.0, 0.0, 0.0);

glBegin(GL_QUADS);
    // Left eye
    glVertex2d(360, 172);
    glVertex2d(365, 172);
    glVertex2d(365, 180);
    glVertex2d(360, 180);

    // Right eye
    glVertex2d(375, 172);
    glVertex2d(380, 172);
    glVertex2d(380, 180);
    glVertex2d(375, 180);
glEnd();



// Smile
glColor3f(0.40, 0.15, 0.05);


glBegin(GL_LINES);
    glVertex2d(365, 166);
    glVertex2d(375, 166);
glEnd();





    // Sun body

    glColor3f(1.0, 1.0, 0.0);

    glBegin(GL_TRIANGLE_FAN);

    float cx = 1485;
    float cy = 720;
    float PI = 3.1416;

    glVertex2f(cx, cy);

    for(int i = 0; i <= 360; i++)
    {
        float angle = i * PI / 180;

        glVertex2f(cx + 40 * cos(angle),
                   cy + 40 * sin(angle));
    }

    glEnd();


    // Sun rays

    glColor3f(1.0, 0.5, 0.0);

    glBegin(GL_TRIANGLES);

    for(int i = 0; i < 12; i++)
    {
        float angle = i * 2 * PI / 12;

        glVertex2f(cx + 40 * cos(angle - 0.15),
                   cy + 40 * sin(angle - 0.15));

        glVertex2f(cx + 65 * cos(angle),
                   cy + 65 * sin(angle));

        glVertex2f(cx + 40 * cos(angle + 0.15),
                   cy + 40 * sin(angle + 0.15));
    }

    glEnd();

    glFlush();
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);

    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(1600, 800);
    glutInitWindowPosition(100, 100);

    glutCreateWindow("Super Mario Scenery");

    init();

    glutDisplayFunc(display);

    glutMainLoop();

    return 0;
}
