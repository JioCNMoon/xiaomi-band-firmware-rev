// FUN_0c5dd31c @ 0xc5dd31c  (thumb)

void FUN_0c5dd31c(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r6;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iStack_2c;
  
  *(char *)(unaff_r6 + 6) = (char)param_1;
  if (*param_1 < 1) {
    return;
  }
  iVar7 = 0;
  iStack_2c = 0;
  do {
    iVar10 = param_1[1] + iVar7;
    uVar6 = *(undefined4 *)(iVar10 + 0x20);
    uVar3 = *(undefined4 *)(iVar10 + 8);
    iVar4 = *(int *)(iVar10 + 4);
    iVar10 = *(int *)(param_1[1] + iVar7);
    FUN_0c130d20(6,0x2cbf7260,0x2cbf71b0,0x2cd425c4,iVar10,iVar4,uVar3,uVar6);
    iVar9 = param_1[1];
    piVar8 = (int *)(iVar9 + iVar7);
    if (piVar8[8] == 200) {
      iVar5 = FUN_0c67e40c(piVar8[6],piVar8[7]);
      iVar9 = *(int *)(iVar9 + iVar7);
      uVar1 = (undefined1)iVar5;
      if (iVar9 == 4) {
        iVar10 = piVar8[1];
        if (iVar10 == 2) {
          if (piVar8[2] != 2) goto LAB_0c5dd358;
          iVar10 = iVar5;
          FUN_0c130d20(6,0x2cbf7290,0x2cbf71b0,0x2cd425c4,iVar5,iVar4,uVar3,uVar6);
          if (iVar5 == 0) {
            uRam20124128 = uVar1;
            FUN_0c130d20(6,0x2cbf72b0,0x2cbf71b0,0x2cd425c4,iVar10,iVar4,uVar3,uVar6);
          }
          else if (iVar5 == 2) {
            uRam20124128 = 1;
            FUN_0c130d20(6,0x2cbf72cc,0x2cbf71b0,0x2cd425c4,iVar10,iVar4,uVar3,uVar6);
          }
          uRam20124120 = 1;
          iVar9 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          if (iVar9 != 4) goto LAB_0c5dd3ba;
          iVar10 = piVar8[1];
        }
        if ((iVar10 != 4) || (piVar8[2] != 1)) goto LAB_0c5dd358;
        iVar10 = iVar5;
        FUN_0c130d20(6,0x2cbf72e8,0x2cbf71b0,0x2cd425c4,iVar5,iVar4,uVar3,uVar6);
        uRam20124120 = 1;
        iVar9 = *(int *)(param_1[1] + iVar7);
        piVar8 = (int *)(param_1[1] + iVar7);
        iRam20124124 = iVar5;
      }
LAB_0c5dd3ba:
      if (iVar9 == 7) {
        iVar9 = piVar8[1];
        if (iVar9 == 2) {
          if (piVar8[2] == 3) {
            iVar10 = piVar8[6];
            iVar4 = piVar8[7];
            FUN_0c130d20(6,0x2cbf7300,0x2cbf71b0,0x2cd425c4,iVar10,iVar4,uVar3,uVar6);
            uRam20124130 = *(undefined4 *)(param_1[1] + iVar7 + 0x18);
            uRam20124134 = *(undefined4 *)(param_1[1] + iVar7 + 0x1c);
            uRam20124129 = 1;
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar9 != 7) goto LAB_0c5dd52c;
            iVar9 = piVar8[1];
            goto LAB_0c5dd3cc;
          }
LAB_0c5dd3e8:
          if (piVar8[1] == 2) {
            if (piVar8[2] == 0xb) {
              iVar10 = iVar5;
              FUN_0c130d20(6,0x2cbf7360,0x2cbf71b0,0x2cd425c4,iVar5,iVar4,uVar3,uVar6);
              uRam20124129 = 1;
              iVar9 = iVar5;
              if (iVar5 != 0) {
                iVar9 = 1;
              }
              uRam2012413a = (undefined1)iVar9;
              iVar9 = *(int *)(param_1[1] + iVar7);
              piVar8 = (int *)(param_1[1] + iVar7);
              goto LAB_0c5dd52c;
            }
            iVar9 = *piVar8;
            if (iVar9 == 6) goto LAB_0c5dd860;
            goto LAB_0c5dd3fc;
          }
        }
        else {
LAB_0c5dd3cc:
          uVar2 = uRam20124129;
          if ((iVar9 == 1) && (piVar8[2] == 1)) {
            iVar10 = iVar5;
            FUN_0c130d20(6,0x2cbf731c,0x2cbf71b0,0x2cd425c4,iVar5,iVar4,uVar3,uVar6);
            iVar9 = iVar5;
            if (iVar5 != 0) {
              iVar9 = 1;
            }
            uRam20124129 = 1;
            uRam20124138 = (undefined1)iVar9;
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            uVar2 = 1;
            if (iVar9 != 7) goto LAB_0c5dd52c;
          }
          uRam20124129 = uVar2;
          if (piVar8[1] != 1) goto LAB_0c5dd3e8;
          if (piVar8[2] == 10) {
            iVar10 = iVar5;
            FUN_0c130d20(6,0x2cbf7340,0x2cbf71b0,0x2cd425c4,iVar5,iVar4);
            iVar9 = iVar5;
            if (iVar5 != 0) {
              iVar9 = 1;
            }
            uRam20124129 = 1;
            uRam20124139 = (undefined1)iVar9;
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar9 != 7) goto LAB_0c5dd52c;
            goto LAB_0c5dd3e8;
          }
        }
        iVar9 = *piVar8;
        if (iVar9 != 6) {
LAB_0c5dd3fc:
          if (iVar9 == 0xe) goto LAB_0c5dd400;
          goto LAB_0c5dd436;
        }
LAB_0c5dd894:
        iVar9 = piVar8[1];
joined_r0x0c5dd57a:
        uVar2 = uRam2012413b;
        if ((iVar9 == 3) && (piVar8[2] == 1)) {
          iVar10 = iVar5;
          FUN_0c130d20(6,0x2cbf73c4,0x2cbf71b0,0x2cd425c4,iVar5,iVar4);
          uRam2012413b = 1;
          iVar9 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          uVar2 = 1;
          iRam20124144 = iVar5;
          if (iVar9 != 6) goto LAB_0c5dd3fc;
        }
        uRam2012413b = uVar2;
        uVar2 = uRam2012413b;
        if (piVar8[1] != 4) {
LAB_0c5dd592:
          uRam2012413b = uVar2;
          uVar2 = uRam2012413b;
          if (piVar8[1] != 5) goto LAB_0c5dd59c;
          if (piVar8[2] == 1) {
            iVar10 = iVar5;
            FUN_0c130d20(6,0x2cbf740c,0x2cbf71b0,0x2cd425c4,iVar5);
            uRam2012413b = 1;
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            uVar2 = 1;
            iRam20124150 = iVar5;
            if (iVar9 != 6) goto LAB_0c5dd3fc;
            goto LAB_0c5dd59c;
          }
LAB_0c5dd5a6:
          if (piVar8[1] != 8) goto LAB_0c5dd5b0;
          if (piVar8[2] == 9) {
            iVar10 = iVar5;
            FUN_0c130d20(6,0x2cbf7454,0x2cbf71b0,0x2cd425c4,iVar5);
            uRam2012413b = 1;
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            iRam20124154 = iVar5;
            if (iVar9 != 6) goto LAB_0c5dd3fc;
            goto LAB_0c5dd5b0;
          }
LAB_0c5dd5ba:
          iVar9 = *piVar8;
          goto LAB_0c5dd436;
        }
        if (piVar8[2] == 1) {
          iVar10 = iVar5;
          FUN_0c130d20(6,0x2cbf73e8,0x2cbf71b0,0x2cd425c4,iVar5,iVar4);
          uRam2012413b = 1;
          iVar9 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          uVar2 = 1;
          iRam20124148 = iVar5;
          if (iVar9 != 6) goto LAB_0c5dd3fc;
          goto LAB_0c5dd592;
        }
LAB_0c5dd59c:
        uRam2012413b = uVar2;
        if (piVar8[1] != 6) goto LAB_0c5dd5a6;
        if (piVar8[2] == 1) {
          iVar10 = iVar5;
          FUN_0c130d20(6,0x2cbf7430,0x2cbf71b0,0x2cd425c4,iVar5);
          uRam2012413b = 1;
          iVar9 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          iRam2012414c = iVar5;
          if (iVar9 != 6) goto LAB_0c5dd3fc;
          goto LAB_0c5dd5a6;
        }
LAB_0c5dd5b0:
        if (piVar8[1] != 10) goto LAB_0c5dd5ba;
        if (piVar8[2] == 9) {
          iVar10 = iVar5;
          FUN_0c130d20(6,0x2cbf7478,0x2cbf71b0,0x2cd425c4,iVar5);
          uRam2012413b = 1;
          iVar9 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          iRam20124158 = iVar5;
          goto LAB_0c5dd3fc;
        }
        iVar9 = *piVar8;
        if (iVar9 == 0xb) goto LAB_0c5dd358;
      }
      else {
LAB_0c5dd52c:
        if (iVar9 != 0xe) {
LAB_0c5dd568:
          if (iVar9 != 6) goto LAB_0c5dd3fc;
          iVar9 = piVar8[1];
          if (iVar9 != 2) goto joined_r0x0c5dd57a;
LAB_0c5dd860:
          uVar2 = uRam2012413b;
          if (piVar8[2] == 1) {
            iVar10 = iVar5;
            FUN_0c130d20(6,0x2cbf73a0,0x2cbf71b0,0x2cd425c4,iVar5,iVar4);
            uRam2012413b = 1;
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            iRam20124140 = iVar5;
            if (iVar9 == 6) goto LAB_0c5dd894;
            goto LAB_0c5dd3fc;
          }
          goto LAB_0c5dd592;
        }
        if ((piVar8[1] == 3) && (piVar8[2] == 1)) {
          iVar10 = iVar5;
          FUN_0c130d20(6,0x2cbf7380,0x2cbf71b0,0x2cd425c4,iVar5,iVar4,uVar3,uVar6);
          uRam2012413b = 1;
          iVar9 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          iRam2012413c = iVar5;
          goto LAB_0c5dd568;
        }
LAB_0c5dd400:
        if ((piVar8[1] != 2) || (piVar8[2] != 4)) goto LAB_0c5dd358;
        iVar9 = piVar8[6];
        iVar10 = iVar9;
        FUN_0c130d20(6,0x2cbf749c,0x2cbf71b0,0x2cd425c4,iVar9,iVar4);
        FUN_0c130bd8(0x201240d9,iVar9,0x3f);
        iVar9 = *(int *)(param_1[1] + iVar7);
        piVar8 = (int *)(param_1[1] + iVar7);
LAB_0c5dd436:
        if (iVar9 == 0xb) {
          if ((piVar8[1] != 2) || (piVar8[2] != 1)) goto LAB_0c5dd358;
          if (iVar5 == 0) {
            uRam2012415f = uVar1;
            FUN_0c130d20(6,0x2cbf74b4,0x2cbf71b0,0x2cd425c4,iVar10);
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
          }
          else {
            uRam2012415f = 1;
            FUN_0c130d20(6,0x2cbf74e8,0x2cbf71b0,0x2cd425c4,iVar10);
            iVar9 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
          }
        }
      }
      if (((iVar9 == 0x24) && (piVar8[1] == 2)) && (piVar8[2] == 3)) {
        if (iVar5 == 0) {
          uRam20124160 = uVar1;
          FUN_0c130d20(6,0x2cbf7518,0x2cbf71b0,0x2cd425c4,iVar10);
        }
        else {
          uRam20124160 = 1;
          FUN_0c130d20(6,0x2cbf754c,0x2cbf71b0,0x2cd425c4,iVar10);
        }
      }
    }
    else {
      iVar10 = *(int *)(iVar9 + iVar7);
      if (iVar10 == 6) {
        iVar10 = piVar8[1];
        if (iVar10 == 2) {
          if (piVar8[2] == 1) {
            iRam20124140 = 4;
            iVar10 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar10 != 6) goto LAB_0c5dd34a;
            iVar10 = piVar8[1];
            goto LAB_0c5dd4ac;
          }
LAB_0c5dd4bc:
          if (piVar8[1] != 5) goto LAB_0c5dd4c6;
LAB_0c5dd60c:
          if (piVar8[2] == 1) {
            iRam20124150 = 4;
            iVar10 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar10 != 6) goto LAB_0c5dd34a;
            iVar10 = piVar8[1];
            goto joined_r0x0c5dd634;
          }
LAB_0c5dd4d0:
          if (piVar8[1] == 8) {
LAB_0c5dd664:
            if (piVar8[2] != 9) goto LAB_0c5dd358;
            iRam20124154 = 4;
            iVar10 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar10 != 6) goto LAB_0c5dd34a;
          }
        }
        else {
LAB_0c5dd4ac:
          if (iVar10 == 3) {
            if (piVar8[2] != 1) goto LAB_0c5dd4bc;
            iRam20124144 = 4;
            iVar10 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar10 != 6) goto LAB_0c5dd34a;
            iVar10 = piVar8[1];
          }
          if ((iVar10 != 4) || (piVar8[2] != 1)) goto LAB_0c5dd4bc;
          iVar10 = *(int *)(param_1[1] + iVar7);
          piVar8 = (int *)(param_1[1] + iVar7);
          iRam20124148 = 4;
          if (iVar10 != 6) goto LAB_0c5dd34a;
          if (piVar8[1] == 5) goto LAB_0c5dd60c;
LAB_0c5dd4c6:
          iVar10 = piVar8[1];
joined_r0x0c5dd634:
          if (iVar10 != 6) goto LAB_0c5dd4d0;
          if (piVar8[2] == 1) {
            iRam2012414c = 4;
            iVar10 = *(int *)(param_1[1] + iVar7);
            piVar8 = (int *)(param_1[1] + iVar7);
            if (iVar10 != 6) goto LAB_0c5dd34a;
            if (piVar8[1] != 8) goto LAB_0c5dd4da;
            goto LAB_0c5dd664;
          }
        }
LAB_0c5dd4da:
        if ((piVar8[1] != 10) || (piVar8[2] != 9)) goto LAB_0c5dd358;
        iRam20124158 = 4;
        iVar10 = *(int *)(param_1[1] + iVar7);
        piVar8 = (int *)(param_1[1] + iVar7);
      }
LAB_0c5dd34a:
      if ((((iVar10 == 0x1e) && (piVar8[1] == 1)) && (piVar8[2] == 1)) && (piVar8[8] == -0xfaa)) {
        uRam2012415d = 1;
        iVar10 = FUN_0c5df9d0(0x20124059);
        FUN_0c97db48();
        if (iVar10 != 0) {
          FUN_0c5df90c(1);
        }
      }
    }
LAB_0c5dd358:
    iStack_2c = iStack_2c + 1;
    iVar7 = iVar7 + 0x28;
    if (*param_1 <= iStack_2c) {
      return;
    }
  } while( true );
}


