// FUN_0c82785c @ 0xc82785c  (thumb)

void FUN_0c82785c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int unaff_r6;
  int iVar10;
  int *unaff_r8;
  int *piVar11;
  undefined4 unaff_r10;
  int unaff_r11;
  int *in_r12;
  bool bVar12;
  int *piStack_2c;
  
  piVar11 = (int *)*param_1;
  if (piVar11 == (int *)0x0) {
    piVar5 = (int *)0xc;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9ff4c,0xc,0x2cc9ffa0,0x2cc9ff5c,0x2cb343d8,0x2cc9f834);
    piVar6 = piVar11;
    FUN_0c124180(0x2cc9ffe4,0xc);
    goto LAB_0c8279ca;
  }
  piStack_2c = piVar11 + 0x79;
  FUN_0c15cb9c(piStack_2c);
  iVar10 = piVar11[0x80];
  unaff_r11 = piVar11[0x81];
  if (unaff_r11 != iVar10) {
    unaff_r10 = 0x2cc9ff4c;
    unaff_r6 = iVar10 + 5;
    unaff_r8 = piVar11 + 0x77;
    do {
      piVar6 = (int *)piVar11[0x77];
      if (piVar6 == (int *)0x0) {
        iVar10 = *(int *)(unaff_r6 + -5);
LAB_0c8278be:
        FUN_0c85475c(2,0x2cca0028,unaff_r10,0x14,iVar10);
      }
      else {
        iVar10 = *(int *)(unaff_r6 + -5);
        piVar5 = unaff_r8;
        piVar7 = piVar6;
        do {
          if (piVar7[4] < iVar10) {
            piVar3 = (int *)piVar7[1];
          }
          else {
            piVar3 = (int *)*piVar7;
            piVar5 = piVar7;
          }
          piVar7 = piVar3;
        } while (piVar3 != (int *)0x0);
        if ((unaff_r8 == piVar5) || (piVar7 = unaff_r8, iVar10 < piVar5[4])) goto LAB_0c8278be;
        do {
          piVar5 = piVar6;
          if (iVar10 < piVar5[4]) {
            piVar6 = (int *)*piVar5;
            piVar7 = piVar5;
          }
          else {
            if (iVar10 <= piVar5[4]) {
              if (*piVar7 != 0) {
                in_r12 = (int *)(*piVar7 + 0x10);
                goto LAB_0c827a08;
              }
              break;
            }
            piVar6 = (int *)piVar5[1];
            piVar7 = piVar5 + 1;
          }
        } while (piVar6 != (int *)0x0);
        piVar3 = (int *)FUN_0c689664(0x18);
        in_r12 = piVar3 + 4;
        if (in_r12 != (int *)0x0) {
          piVar3[4] = *(int *)(unaff_r6 + -5);
          piVar3[5] = 0;
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = (int)piVar5;
        *piVar7 = (int)piVar3;
        iVar10 = *(int *)piVar11[0x76];
        if (iVar10 != 0) {
          piVar11[0x76] = iVar10;
          piVar3 = (int *)*piVar7;
        }
        piVar7 = (int *)piVar11[0x77];
        bVar12 = piVar7 == piVar3;
        if (bVar12) {
          iVar10 = 1;
        }
        uVar4 = (undefined1)iVar10;
        if (!bVar12) {
          uVar4 = 0;
        }
        *(undefined1 *)(piVar3 + 3) = uVar4;
        if (!bVar12) {
LAB_0c827986:
          piVar6 = (int *)piVar3[2];
          if ((char)piVar6[3] == '\0') {
            piVar5 = (int *)piVar6[2];
            piVar2 = (int *)*piVar5;
            if (piVar6 == piVar2) {
              piVar2 = (int *)piVar5[1];
              if ((piVar2 != (int *)0x0) && ((char)piVar2[3] == '\0')) goto LAB_0c827970;
              if (piVar3 != (int *)*piVar6) {
                piVar7 = (int *)piVar6[1];
                iVar10 = *piVar7;
                piVar6[1] = iVar10;
                if (iVar10 != 0) {
                  *(int **)(iVar10 + 8) = piVar6;
                  piVar5 = (int *)piVar6[2];
                }
                piVar7[2] = (int)piVar5;
                piVar3 = (int *)*piVar5;
                if (piVar6 == piVar3) {
                  *piVar5 = (int)piVar7;
                }
                if (piVar6 != piVar3) {
                  piVar5[1] = (int)piVar7;
                }
                *piVar7 = (int)piVar6;
                piVar6[2] = (int)piVar7;
                piVar5 = (int *)piVar7[2];
                piVar6 = piVar7;
              }
LAB_0c8279ca:
              *(undefined1 *)(piVar6 + 3) = 1;
              *(undefined1 *)(piVar5 + 3) = 0;
              iVar8 = *piVar5;
              iVar10 = *(int *)(iVar8 + 4);
              *piVar5 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar5;
              }
              piVar6 = (int *)piVar5[2];
              *(int **)(iVar8 + 8) = piVar6;
              piVar7 = (int *)*piVar6;
              if (piVar7 == piVar5) {
                *piVar6 = iVar8;
              }
              if (piVar7 != piVar5) {
                piVar6[1] = iVar8;
              }
              *(int **)(iVar8 + 4) = piVar5;
              piVar5[2] = iVar8;
              goto LAB_0c8279ee;
            }
            if ((piVar2 != (int *)0x0) && ((char)piVar2[3] == '\0')) goto LAB_0c827970;
            piVar7 = (int *)*piVar6;
            if (piVar3 == piVar7) {
              iVar10 = piVar7[1];
              *piVar6 = iVar10;
              if (iVar10 != 0) {
                *(int **)(iVar10 + 8) = piVar6;
                piVar5 = (int *)piVar6[2];
              }
              piVar7[2] = (int)piVar5;
              piVar3 = (int *)*piVar5;
              if (piVar6 == piVar3) {
                *piVar5 = (int)piVar7;
              }
              if (piVar6 != piVar3) {
                piVar5[1] = (int)piVar7;
              }
              piVar7[1] = (int)piVar6;
              piVar6[2] = (int)piVar7;
              piVar5 = (int *)piVar7[2];
              piVar6 = piVar7;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            piVar6 = (int *)piVar5[1];
            iVar10 = *piVar6;
            piVar5[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar5;
            }
            puVar1 = (undefined4 *)piVar5[2];
            piVar6[2] = (int)puVar1;
            piVar7 = (int *)*puVar1;
            if (piVar7 == piVar5) {
              *puVar1 = piVar6;
            }
            if (piVar7 != piVar5) {
              puVar1[1] = piVar6;
            }
            *piVar6 = (int)piVar5;
            piVar5[2] = (int)piVar6;
            piVar11[0x78] = piVar11[0x78] + 1;
            iVar10 = *(int *)(unaff_r6 + -5);
            goto LAB_0c827a08;
          }
        }
LAB_0c8279ee:
        piVar11[0x78] = piVar11[0x78] + 1;
        iVar10 = *(int *)(unaff_r6 + -5);
LAB_0c827a08:
        iVar8 = unaff_r6;
        if ((int)((uint)*(byte *)(unaff_r6 + -1) << 0x1f) < 0) {
          iVar8 = *(int *)(unaff_r6 + 7);
        }
        (*(code *)in_r12[1])(iVar8,iVar10);
      }
      iVar10 = unaff_r6 + 0xb;
      unaff_r6 = unaff_r6 + 0x10;
    } while (unaff_r11 != iVar10);
    iVar10 = piVar11[0x80];
    iVar8 = piVar11[0x81];
    while (iVar9 = iVar8, iVar8 != iVar10) {
      while (iVar8 = iVar9 + -0x10, (int)((uint)*(byte *)(iVar9 + -0xc) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(iVar9 + -4),*(uint *)(iVar9 + -0xc) & 0xfffffffe);
        iVar9 = iVar8;
        if (iVar10 == iVar8) goto LAB_0c8278f4;
      }
    }
  }
LAB_0c8278f4:
  piVar11[0x81] = iVar10;
  FUN_0c15cbb4(piStack_2c);
  return;
LAB_0c827970:
  *(undefined1 *)(piVar6 + 3) = 1;
  *(bool *)(piVar5 + 3) = piVar7 == piVar5;
  *(undefined1 *)(piVar2 + 3) = 1;
  piVar3 = piVar5;
  if (piVar7 == piVar5) goto LAB_0c8279ee;
  goto LAB_0c827986;
}


