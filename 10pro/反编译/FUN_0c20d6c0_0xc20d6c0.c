// FUN_0c20d6c0 @ 0xc20d6c0  (thumb)

undefined4 FUN_0c20d6c0(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int in_r3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_r4;
  int unaff_r5;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *unaff_r7;
  int iVar10;
  int unaff_r9;
  int iVar11;
  uint uVar12;
  
  unaff_r7[0x1a] = in_r3;
  unaff_r7[3] = unaff_r5;
  FUN_0c21a158();
  iVar4 = unaff_r7[0xd];
  if (iVar4 == 0) {
    if (unaff_r7[6] == 0) {
      iVar10 = 0x31;
      iVar4 = 0x31;
    }
    else {
      iVar10 = 0x16;
      iVar4 = 0x16;
    }
  }
  else {
    iVar10 = unaff_r7[10];
  }
  iVar7 = unaff_r4[0x10];
  iVar11 = iVar7 + 0x100;
  if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar11,0xc0);
    unaff_r7[0x1a] = unaff_r4[1];
    FUN_0c21a158(iVar11,unaff_r7[0xc],4);
    *(int *)(iVar7 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
  FUN_0c21a21c(iVar11,0x56);
  if (0xd3 < iVar10) {
    piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar4 * 4);
    *piVar2 = *piVar2 + 1;
  }
  iVar10 = unaff_r4[0x10];
  unaff_r7[0x1a] = iVar4;
  FUN_0c21a158(iVar10 + 0x100,unaff_r7[0xc],4);
  FUN_0c21a21c(unaff_r4[0x10] + 0x100);
  iVar10 = unaff_r4[4];
  iVar4 = *(int *)(unaff_r9 + 0x118);
  unaff_r7[0x1a] = 0;
  unaff_r7[0x1b] = 0;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1f] = 0;
  unaff_r7[0x14] = 0;
  unaff_r7[2] = iVar4;
  unaff_r7[0x1c] = 0;
  unaff_r7[0x20] = 0;
  if (iVar10 != 0x7d) {
    unaff_r7[0x10] = unaff_r9;
LAB_0c20d75c:
    if (iVar10 != 0x3b) {
      if (iVar10 == -0x28) {
        iVar4 = FUN_0c20305c();
        if (iVar4 != 0) goto LAB_0c20dd80;
        iVar10 = unaff_r4[4];
        if ((iVar10 != 0x3b) && (iVar10 != 0x3d)) {
          iVar4 = unaff_r4[0x10];
          iVar10 = iVar4 + 0x100;
          if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar10,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
            *(int *)(iVar4 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
          FUN_0c21a21c(iVar10,0x1b);
          iVar11 = 0x10;
          iVar4 = 1;
          unaff_r7[0x11] = unaff_r4[6];
          goto LAB_0c20dbc8;
        }
        iVar4 = 0;
        iVar7 = 0x2e;
        iVar11 = 0;
        unaff_r7[0x11] = unaff_r4[6];
        unaff_r7[0x12] = 0x2e;
        uVar12 = 0;
LAB_0c20d790:
        if (iVar10 == 0x28) {
LAB_0c20dd8a:
          if (iVar7 == 0x3e) {
            if (iVar4 == 0) goto LAB_0c20e038;
            iVar11 = 0x10;
            uVar3 = 0;
            uVar9 = 6;
            unaff_r7[0xb] = 0x3e;
          }
          else {
            uVar3 = 0;
            uVar9 = 6;
            unaff_r7[0xb] = iVar7;
          }
          goto LAB_0c20dcc6;
        }
        if (iVar7 - 0x3dU < 2) {
LAB_0c20e86e:
          unaff_r9 = unaff_r7[0x10];
          FUN_0c202220();
          goto LAB_0c20db7c;
        }
        if (uVar12 != 0) {
          iVar10 = unaff_r7[0x10];
          iVar11 = *(int *)(*(int *)(iVar10 + 0xcc) + *(int *)(iVar10 + 0xbc) * 8 + 4);
          if (iVar11 != -1) {
            do {
              iVar8 = *(int *)(iVar10 + 0x74) + iVar11 * 0x10;
              if (*(int *)(iVar10 + 0xbc) != *(int *)(iVar8 + 4)) break;
              if (*(int *)(*(int *)(iVar10 + 0x74) + iVar11 * 0x10) == iVar7) {
                if (-1 < iVar11) goto LAB_0c20e56e;
                break;
              }
              iVar11 = *(int *)(iVar8 + 8);
            } while (iVar11 != -1);
          }
          iVar11 = unaff_r7[0x10];
          iVar10 = FUN_0c1d349c(*unaff_r4,iVar11,iVar7,5);
          if (iVar10 < 0) goto LAB_0c20db66;
          iVar10 = *(int *)(iVar11 + 0x74) + iVar10 * 0x10;
          *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
          FUN_0c1b3f50();
          FUN_0c1b5770();
          FUN_0c1b3f50();
          FUN_0c1b5770();
          iVar10 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
          FUN_0c21a158(iVar10 + 0x100,unaff_r7 + 0x16,2);
        }
        iVar10 = unaff_r7[iVar4 * 4 + 0x1a];
        unaff_r7[0xf] = iVar4 << 4;
        if ((iVar10 != 0) || (iVar10 = FUN_0c1da5b8(), iVar10 == 0)) {
          if (iVar7 == 0) {
            piVar2 = unaff_r7 + 0x16;
            uVar5 = *(undefined4 *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c);
            unaff_r7[0x11] = (int)piVar2;
            FUN_0c12a8bc(piVar2,0x10,0x2cb76660,uVar5);
            iVar10 = FUN_0c1de4c0(unaff_r7[0xe],iVar4 + 0x76,piVar2);
            if (iVar10 == 0) {
              unaff_r9 = unaff_r7[0x10];
              goto LAB_0c20db7c;
            }
            iVar11 = FUN_0c2046cc();
            if (iVar11 < 0) {
              unaff_r9 = unaff_r7[0x10];
              if (iVar10 < 0xd4) goto LAB_0c20db7c;
              goto LAB_0c20db74;
            }
            iVar8 = unaff_r4[0x10];
            iVar11 = iVar8 + 0x100;
            if (*(int *)(iVar8 + 0x11c) != unaff_r4[1]) {
              unaff_r7[0xb] = iVar11;
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
              iVar11 = unaff_r7[0xb];
              *(int *)(iVar8 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c21a21c(iVar11,0x70);
            iVar8 = unaff_r4[0x10];
            iVar11 = iVar8 + 0x100;
            if (*(int *)(iVar8 + 0x11c) != unaff_r4[1]) {
              unaff_r7[0xb] = iVar11;
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
              iVar11 = unaff_r7[0xb];
              *(int *)(iVar8 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
            FUN_0c21a21c(iVar11,0xbb);
            unaff_r7[0xb] = iVar10;
            if (0xd3 < iVar10) {
              piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar10 * 4);
              *piVar2 = *piVar2 + 1;
            }
            iVar8 = unaff_r7[0x11];
            iVar11 = unaff_r4[0x10];
            unaff_r7[0x16] = iVar10;
            FUN_0c21a158(iVar11 + 0x100,iVar8,4);
            iVar11 = unaff_r4[0x10];
            *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar11 + 0xbc);
            FUN_0c21a158(iVar11 + 0x100,iVar8,2);
          }
          else {
            iVar10 = 0;
            unaff_r7[0xb] = 0;
            unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
          }
          iVar8 = *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x68);
          unaff_r4[0x10] = iVar8;
          iVar11 = iVar8 + 0x100;
          if (*(int *)(iVar8 + 0x11c) != unaff_r4[1]) {
            unaff_r7[1] = iVar11;
            FUN_0c21a21c(iVar11,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(unaff_r7[1],unaff_r7[0x11],4);
            iVar11 = unaff_r7[1];
            *(int *)(iVar8 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
          FUN_0c21a21c(iVar11,0xb6);
          iVar8 = unaff_r7[0x11];
          iVar11 = unaff_r4[0x10];
          unaff_r7[0x16] = 8;
          FUN_0c21a158(iVar11 + 0x100,iVar8,4);
          iVar11 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 0x16) = 0;
          FUN_0c21a158(iVar11 + 0x100,iVar8,2);
          if (iVar7 == 0) {
            FUN_0c1b3f50();
            if (unaff_r7[0xb] < 0xd4) {
              iVar8 = unaff_r7[0x11];
              iVar11 = unaff_r4[0x10];
              unaff_r7[0x16] = iVar10;
              FUN_0c21a158(iVar11 + 0x100,iVar8,4);
              iVar10 = unaff_r4[0x10];
              *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
              FUN_0c21a158(iVar10 + 0x100,iVar8,2);
              *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
                   *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
            }
            else {
              iVar8 = unaff_r7[0x11];
              piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar10 * 4);
              *piVar2 = *piVar2 + 1;
              iVar11 = unaff_r4[0x10];
              unaff_r7[0x16] = iVar10;
              FUN_0c21a158(iVar11 + 0x100,iVar8,4);
              iVar11 = unaff_r4[0x10];
              *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar11 + 0xbc);
              FUN_0c21a158(iVar11 + 0x100,iVar8,2);
              *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
                   *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar10);
            }
          }
          else if (uVar12 != 0) {
            FUN_0c1b3f50();
            FUN_0c1b5770();
            iVar10 = unaff_r4[0x10];
            *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
            FUN_0c21a158(iVar10 + 0x100,unaff_r7[0x11],2);
          }
          if (unaff_r4[4] == 0x3d) {
            iVar10 = FUN_0c20305c();
            if ((iVar10 != 0) || (iVar10 = FUN_0c20ae9c(), iVar10 != 0)) goto LAB_0c20db66;
          }
          else {
            iVar10 = unaff_r4[0x10];
            iVar11 = iVar10 + 0x100;
            if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              FUN_0c21a158(iVar11,unaff_r7[0x11],4);
              *(int *)(iVar10 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
            FUN_0c21a21c(iVar11,6);
          }
          if (uVar12 == 0) {
            if (iVar7 == 0) {
              FUN_0c1b70a0();
              FUN_0c1b3f50();
              FUN_0c1b3f50();
            }
            else {
              FUN_0c1b7140();
              FUN_0c1b3f50();
              if (0xd3 < iVar7) {
                piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar7 * 4);
                *piVar2 = *piVar2 + 1;
              }
              iVar10 = unaff_r4[0x10];
              unaff_r7[0x16] = iVar7;
              FUN_0c21a158(iVar10 + 0x100,unaff_r7[0x11],4);
            }
          }
          else {
            FUN_0c1b70a0();
            FUN_0c1b3f50();
          }
          unaff_r4[0x10] = *(int *)(unaff_r4[0x10] + 4);
          iVar10 = unaff_r4[4];
          if (iVar10 == 0x3b) {
            iVar10 = FUN_0c20305c();
            if (iVar10 == 0) goto LAB_0c20d968;
            goto LAB_0c20db66;
          }
          if ((((iVar10 != -0x56) && (iVar10 != 0x7d)) && (unaff_r4[0xc] == 0)) &&
             (iVar10 = FUN_0c202220(), iVar10 != 0)) goto LAB_0c20db66;
          goto LAB_0c20d968;
        }
      }
      else {
        iVar4 = 0;
        iVar11 = 0;
        unaff_r7[0x11] = unaff_r4[6];
LAB_0c20dbc8:
        uVar3 = FUN_0c20b810();
        if ((int)uVar3 < 0) goto LAB_0c20dd80;
        iVar7 = unaff_r7[0x12];
        uVar12 = uVar3 & 0x10;
        uVar3 = uVar3 & 0xffffffef;
        if (iVar7 == 0x3e) {
          if (iVar4 != 0) {
            iVar11 = 0x10;
            goto LAB_0c20dbfa;
          }
          if (uVar3 != 0) goto LAB_0c20e87e;
          if (unaff_r4[4] != 0x28) goto LAB_0c20e86e;
LAB_0c20e038:
          if (unaff_r7[0x14] != 0) {
            unaff_r9 = unaff_r7[0x10];
            FUN_0c202220();
            goto LAB_0c20db7c;
          }
          iVar7 = 0x3e;
          unaff_r7[0xb] = 0x3e;
          uVar9 = unaff_r7[8] + 7U & 0xff;
          uVar3 = 0;
          iVar4 = 0;
          iVar11 = 0;
LAB_0c20dcc6:
          if (uVar12 == 0) {
LAB_0c20dd0c:
            iVar10 = FUN_0c2076d4();
            if (iVar10 == 0) {
              if (uVar9 - 7 < 2) {
                unaff_r7[0x14] = unaff_r7[0x13];
LAB_0c20d968:
                iVar11 = iVar7;
                if (iVar4 != 0) goto LAB_0c20dc6c;
                goto joined_r0x0c20dc92;
              }
              if (uVar12 != 0) {
                *(undefined4 *)(unaff_r7[0x13] + 0xb8) = 1;
                iVar10 = unaff_r7[0x10];
                iVar11 = *(int *)(*(int *)(iVar10 + 0xcc) + *(int *)(iVar10 + 0xbc) * 8 + 4);
                if (iVar11 != -1) {
                  do {
                    iVar8 = *(int *)(iVar10 + 0x74) + iVar11 * 0x10;
                    if (*(int *)(iVar10 + 0xbc) != *(int *)(iVar8 + 4)) break;
                    if (*(int *)(*(int *)(iVar10 + 0x74) + iVar11 * 0x10) == iVar7) {
                      if (-1 < iVar11) {
                        unaff_r9 = unaff_r7[0x10];
                        iVar7 = unaff_r7[0xb];
                        goto LAB_0c20e4d0;
                      }
                      break;
                    }
                    iVar11 = *(int *)(iVar8 + 8);
                  } while (iVar11 != -1);
                }
                iVar10 = FUN_0c1d2998(*unaff_r4,unaff_r7[0x10],iVar7);
                if (iVar10 < 0) goto LAB_0c20e478;
                iVar8 = unaff_r7[0x10];
                iVar11 = *(int *)(iVar8 + 0x74) + iVar10 * 0x10;
                *(byte *)(iVar11 + 0xc) = *(byte *)(iVar11 + 0xc) & 0x87 | 0x30;
                *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar8 + 0xbc);
                *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar8 + 0xc0);
                *(int *)(*(int *)(iVar8 + 0xcc) + *(int *)(iVar8 + 0xbc) * 8 + 4) = iVar10;
                *(int *)(iVar8 + 0xc0) = iVar10;
                iVar10 = *(int *)(iVar8 + 0x74) + iVar10 * 0x10;
                *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b5770();
                FUN_0c1b3f50();
                FUN_0c1b5770();
                iVar10 = unaff_r4[0x10];
                *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
                FUN_0c21a158(iVar10 + 0x100,unaff_r7 + 0x16,2);
                goto LAB_0c20d968;
              }
              iVar10 = unaff_r4[0x10];
              if (iVar7 != 0) {
                iVar11 = iVar10 + 0x100;
                if (*(int *)(iVar10 + 0x11c) == unaff_r4[1]) {
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                }
                else {
                  FUN_0c21a21c(iVar11,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                  FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
                  *(int *)(iVar10 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
                FUN_0c21a21c(iVar11,0x54);
                if (0xd3 < iVar7) {
                  piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar7 * 4);
                  *piVar2 = *piVar2 + 1;
                }
                iVar10 = unaff_r4[0x10];
                unaff_r7[0x16] = iVar7;
                FUN_0c21a158(iVar10 + 0x100,unaff_r7[0x11],4);
                FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
                goto LAB_0c20d968;
              }
              iVar7 = iVar10 + 0x100;
              if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
                FUN_0c21a21c(iVar7,0xc0);
                unaff_r7[0x16] = unaff_r4[1];
                FUN_0c21a158(iVar7,unaff_r7 + 0x16,4);
                *(int *)(iVar10 + 0x11c) = unaff_r4[1];
              }
              *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
              FUN_0c21a21c(iVar7,0x55);
              FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
              if (iVar4 != 0) goto LAB_0c20dc66;
              goto LAB_0c20d978;
            }
          }
          else {
            piVar2 = unaff_r7 + iVar4 * 4 + 0x22;
            iVar10 = piVar2[-6];
            unaff_r7[0xf] = iVar4 << 4;
            if (iVar10 != 0) goto LAB_0c20dd0c;
            iVar10 = piVar2[-8];
            if (iVar10 != 0) {
LAB_0c20dcea:
              iVar8 = unaff_r7[0xf];
              *(undefined1 *)(*(int *)(iVar10 + 0x100) + *(int *)((int)unaff_r7 + iVar8 + 0x74)) =
                   10;
              *(undefined4 *)((int)unaff_r7 + iVar8 + 0x70) = 1;
              goto LAB_0c20dd0c;
            }
            *unaff_r7 = (int)piVar2;
            unaff_r7[1] = uVar3;
            iVar10 = FUN_0c1da5b8();
            if (iVar10 == 0) {
              iVar10 = *(int *)(*unaff_r7 + -0x20);
              goto LAB_0c20dcea;
            }
          }
LAB_0c20e478:
          unaff_r9 = unaff_r7[0x10];
          iVar10 = unaff_r7[0xb];
          goto LAB_0c20db6c;
        }
        if (iVar7 == 0x3d) {
          if (iVar4 != 0) goto LAB_0c20e87e;
          iVar11 = 0;
        }
        else if (iVar7 == 0x7a) {
LAB_0c20e87e:
          unaff_r9 = unaff_r7[0x10];
          FUN_0c202220();
          goto LAB_0c20db7c;
        }
LAB_0c20dbfa:
        uVar9 = uVar3 - 2;
        if (1 < uVar9) {
          if (uVar3 == 0) {
            iVar10 = unaff_r4[4];
            goto LAB_0c20d790;
          }
          if (2 < uVar3 - 4) goto LAB_0c20dd8a;
          uVar9 = 6;
          uVar3 = uVar3 - 3 & 0xff;
          unaff_r7[0xb] = iVar7;
          goto LAB_0c20dcc6;
        }
        if (uVar12 == 0) {
          iVar10 = FUN_0c2076d4();
          if (iVar10 != 0) goto LAB_0c20db66;
          iVar10 = unaff_r4[0x10];
          if (iVar7 != 0) {
            iVar11 = iVar10 + 0x100;
            if (*(int *)(iVar10 + 0x11c) == unaff_r4[1]) {
              unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
            }
            else {
              unaff_r7[0xf] = iVar10;
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
              FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
              iVar10 = unaff_r7[0xf];
              *(int *)(iVar10 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
            FUN_0c21a21c(iVar11,0x54);
            if (0xd3 < iVar7) {
              piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar7 * 4);
              *piVar2 = *piVar2 + 1;
            }
            iVar10 = unaff_r4[0x10];
            unaff_r7[0x16] = iVar7;
            FUN_0c21a158(iVar10 + 0x100,unaff_r7[0x11],4);
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar9 & 0xff) + 1 & 0xff);
            goto LAB_0c20d968;
          }
          iVar7 = iVar10 + 0x100;
          if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
            unaff_r7[0x11] = iVar10;
            FUN_0c21a21c(iVar7,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar7,unaff_r7 + 0x16,4);
            iVar10 = unaff_r7[0x11];
            *(int *)(iVar10 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
          FUN_0c21a21c(iVar7,0x55);
          FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar9 & 0xff) + 1 & 0xff);
          if (iVar4 == 0) goto LAB_0c20d978;
LAB_0c20dc66:
          iVar7 = 0;
LAB_0c20dc6c:
          iVar4 = unaff_r4[0x10];
          iVar10 = iVar4 + 0x100;
          if (*(int *)(iVar4 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar10,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
            *(int *)(iVar4 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
          FUN_0c21a21c(iVar10,0x1b);
          iVar11 = iVar7;
joined_r0x0c20dc92:
          if ((0xd3 < iVar11) &&
             (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r7[0xe] + 0x10) + 0x38) + iVar11 * 4),
             iVar4 = *piVar2 + -1, *piVar2 = iVar4, iVar4 < 1)) {
            FUN_0c1b3ab0();
          }
LAB_0c20d978:
          unaff_r7[0x12] = 0;
          goto LAB_0c20d97c;
        }
        iVar10 = unaff_r7[0x10];
        iVar11 = *(int *)(*(int *)(iVar10 + 0xcc) + *(int *)(iVar10 + 0xbc) * 8 + 4);
        if (iVar11 != -1) {
          do {
            iVar8 = *(int *)(iVar10 + 0x74) + iVar11 * 0x10;
            if (*(int *)(iVar10 + 0xbc) != *(int *)(iVar8 + 4)) break;
            if (iVar7 == *(int *)(*(int *)(iVar10 + 0x74) + iVar11 * 0x10)) {
              if (-1 < iVar11) {
                uVar12 = ((uint)*(byte *)(iVar8 + 0xc) << 0x19) >> 0x1c;
                if ((uVar12 - 5 < 2) || (uVar12 == 9)) goto LAB_0c20e56e;
                if (uVar3 == 2) {
                  uVar3 = 7;
                }
                else {
                  uVar3 = 8;
                }
                if (uVar3 == uVar12) goto LAB_0c20e56e;
                *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) & 0x87 | 0x48;
                goto LAB_0c20de04;
              }
              break;
            }
            iVar11 = *(int *)(iVar8 + 8);
          } while (iVar11 != -1);
        }
        iVar11 = unaff_r7[0x10];
        iVar10 = FUN_0c1d349c(*unaff_r4,iVar11,iVar7,uVar3 + 5 & 0xff);
        if (iVar10 < 0) goto LAB_0c20db66;
        iVar10 = *(int *)(iVar11 + 0x74) + iVar10 * 0x10;
        *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
LAB_0c20de04:
        iVar10 = unaff_r7[iVar4 * 4 + 0x1c];
        unaff_r7[0xf] = iVar4 << 4;
        if (iVar10 == 0) {
          iVar10 = unaff_r7[iVar4 * 4 + 0x1a];
          if (iVar10 == 0) {
            iVar10 = FUN_0c1da5b8();
            if (iVar10 != 0) goto LAB_0c20db66;
            iVar10 = unaff_r7[iVar4 * 4 + 0x1a];
          }
          iVar11 = unaff_r7[0xf];
          *(undefined1 *)(*(int *)(iVar10 + 0x100) + *(int *)((int)unaff_r7 + iVar11 + 0x74)) = 10;
          *(undefined4 *)((int)unaff_r7 + iVar11 + 0x70) = 1;
        }
        iVar10 = FUN_0c2076d4();
        if (iVar10 == 0) {
          *(undefined4 *)(unaff_r7[0x15] + 0xb8) = 1;
          iVar10 = unaff_r4[0x10];
          iVar11 = iVar10 + 0x100;
          if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
            unaff_r7[0x11] = iVar10;
            FUN_0c21a21c(iVar11,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
            iVar10 = unaff_r7[0x11];
            *(int *)(iVar10 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
          FUN_0c21a21c(iVar11,0x50);
          iVar10 = unaff_r4[0x10];
          iVar11 = iVar10 + 0x100;
          if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
            unaff_r7[0x11] = iVar10;
            FUN_0c21a21c(iVar11,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
            iVar10 = unaff_r7[0x11];
            *(int *)(iVar10 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
          FUN_0c21a21c(iVar11,0xbb);
          if (uVar9 == 0) {
            if (0xd3 < iVar7) {
              piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar7 * 4);
              *piVar2 = *piVar2 + 1;
            }
            iVar10 = unaff_r4[0x10];
            unaff_r7[0x16] = iVar7;
            unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
            FUN_0c21a158(iVar10 + 0x100,unaff_r7 + 0x16,4);
          }
          else {
            iVar11 = FUN_0c1de4c0(unaff_r7[0xe],iVar7,0x2cb3b808);
            if (iVar11 == 0) goto LAB_0c20db66;
            if (0xd3 < iVar11) {
              piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar11 * 4);
              *piVar2 = *piVar2 + 1;
            }
            iVar10 = unaff_r4[0x10];
            unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
            unaff_r7[0x16] = iVar11;
            FUN_0c21a158(iVar10 + 0x100,unaff_r7 + 0x16,4);
            iVar8 = unaff_r7[0x10];
            iVar10 = FUN_0c1d2998(*unaff_r4,iVar8,iVar11);
            if (iVar10 < 0) {
              unaff_r9 = unaff_r7[0x10];
              iVar10 = iVar7;
              if (0xd3 < iVar11) {
                FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar11);
              }
              goto LAB_0c20db6c;
            }
            iVar6 = *(int *)(iVar8 + 0x74) + iVar10 * 0x10;
            bVar1 = *(byte *)(iVar6 + 0xc);
            unaff_r7[0x10] = iVar8;
            *(byte *)(iVar6 + 0xc) = bVar1 & 0x87 | 0x40;
            *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar8 + 0xbc);
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar8 + 0xc0);
            *(int *)(*(int *)(iVar8 + 0xcc) + *(int *)(iVar8 + 0xbc) * 8 + 4) = iVar10;
            *(int *)(iVar8 + 0xc0) = iVar10;
            iVar10 = *(int *)(iVar8 + 0x74) + iVar10 * 0x10;
            *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0xfc | 3;
            if (0xd3 < iVar11) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar11);
            }
          }
          iVar10 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
          FUN_0c21a158(iVar10 + 0x100,unaff_r7[0x11],2);
          goto LAB_0c20d968;
        }
      }
LAB_0c20db66:
      unaff_r9 = unaff_r7[0x10];
      iVar10 = iVar7;
      goto LAB_0c20db6c;
    }
    iVar4 = FUN_0c20305c();
    if (iVar4 != 0) {
LAB_0c20dd80:
      unaff_r9 = unaff_r7[0x10];
      iVar10 = unaff_r7[0x12];
      goto LAB_0c20db6c;
    }
LAB_0c20d97c:
    iVar10 = unaff_r4[4];
    if (iVar10 == 0x7d) goto code_r0x0c20d984;
    goto LAB_0c20d75c;
  }
LAB_0c20e7de:
  if (unaff_r7[8] != 0) {
    iVar11 = 0x2cb3cb5c;
  }
  iVar4 = unaff_r4[5];
  iVar10 = unaff_r4[6];
  if (unaff_r7[8] != 0) {
    iVar7 = 8;
  }
  else {
    iVar11 = 0x2cb3cb78;
    iVar7 = 7;
  }
  iVar8 = unaff_r4[1];
  unaff_r4[0xe] = iVar11;
  unaff_r7[0x10] = iVar7;
  unaff_r7[0x11] = iVar8;
  iVar7 = func_0x0c4c85b0(iVar11);
  iVar8 = unaff_r4[0xf];
  unaff_r4[0xf] = iVar7 + iVar11;
  iVar7 = unaff_r4[0xc];
  iVar11 = FUN_0c20305c();
  if (iVar11 == 0) {
    iVar11 = FUN_0c2076d4();
    iVar6 = unaff_r7[0x11];
    unaff_r4[2] = iVar4;
    unaff_r4[0xf] = iVar8;
    unaff_r4[5] = iVar6;
    unaff_r4[0xe] = iVar10;
    unaff_r4[0xc] = iVar7;
    iVar4 = FUN_0c20305c();
    if (iVar11 == 0 && iVar4 == 0) {
      iVar4 = unaff_r7[0x14];
      goto LAB_0c20d99c;
    }
  }
  else {
    iVar11 = unaff_r7[0x11];
    unaff_r4[0xf] = iVar8;
    unaff_r4[5] = iVar11;
    unaff_r4[2] = iVar4;
    unaff_r4[0xe] = iVar10;
    unaff_r4[0xc] = iVar7;
    FUN_0c20305c();
  }
LAB_0c20e832:
  iVar10 = unaff_r7[0x12];
LAB_0c20db6c:
  if (0xd3 < iVar10) {
LAB_0c20db74:
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar10);
  }
LAB_0c20db7c:
  if (0xd3 < unaff_r7[10]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[0xd]);
  }
  if (0xd3 < unaff_r7[7]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[6]);
  }
  uVar5 = 0xffffffff;
LAB_0c20db98:
  *(char *)(unaff_r9 + 0x6e) = (char)unaff_r7[9];
  return uVar5;
LAB_0c20e56e:
  unaff_r9 = unaff_r7[0x10];
LAB_0c20e4d0:
  FUN_0c202220();
  iVar10 = iVar7;
  goto LAB_0c20db6c;
code_r0x0c20d984:
  iVar4 = unaff_r7[0x14];
  unaff_r9 = unaff_r7[0x10];
  if (iVar4 == 0) goto LAB_0c20e7de;
LAB_0c20d99c:
  *(undefined4 *)(*(int *)(unaff_r9 + 0x100) + unaff_r7[3]) = *(undefined4 *)(iVar4 + 8);
  bVar1 = *(byte *)(unaff_r9 + 0x6e);
  if ((bVar1 & 2) != 0) {
LAB_0c20d9ec:
    iVar4 = FUN_0c20305c();
    if ((iVar4 != 0) || (iVar4 = FUN_0c2046cc(), iVar4 < 0)) goto LAB_0c20e832;
    if (unaff_r7[0x1a] == 0) {
      FUN_0c1b3f50();
    }
    else {
      FUN_0c1d0d48();
    }
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    piVar2 = unaff_r7 + 0x16;
    unaff_r7[0x16] = 0x78;
    FUN_0c21a158(iVar4 + 0x100,piVar2,4);
    iVar4 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar4 + 0xbc);
    FUN_0c21a158(iVar4 + 0x100,piVar2,2);
    FUN_0c1b3f50();
    if (unaff_r7[0x1e] != 0) {
      FUN_0c1b3f50();
      FUN_0c1d0d48();
      FUN_0c1b3f50();
      iVar4 = unaff_r4[0x10];
      *(undefined2 *)(unaff_r7 + 0x16) = 0;
      FUN_0c21a158(iVar4 + 0x100,piVar2,2);
      FUN_0c1b3f50();
    }
    uVar5 = 0;
    if (unaff_r7[0xd] == 0) {
      FUN_0c1b62cc();
      FUN_0c1b62cc();
      if (unaff_r7[6] == 0) {
        FUN_0c1b3f50();
        iVar4 = unaff_r4[0x10];
        unaff_r7[0x16] = (*(int *)(unaff_r9 + 0x118) + 1) - unaff_r7[2];
        FUN_0c21a158(iVar4 + 0x100,piVar2,4);
        if (unaff_r7[5] == 0) goto LAB_0c20db98;
code_r0x0c20dae2:
        iVar4 = FUN_0c202278(*unaff_r4);
        if (iVar4 == 0) goto LAB_0c20e832;
      }
      else {
LAB_0c20e6e2:
        iVar4 = FUN_0c2046cc();
        if (iVar4 < 0) goto LAB_0c20e832;
        FUN_0c1b3f50();
        FUN_0c1b5770();
        iVar4 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(unaff_r9 + 0xbc);
        FUN_0c21a158(iVar4 + 0x100,piVar2,2);
        if (unaff_r7[5] != 0) goto code_r0x0c20dae2;
      }
      if (0xd3 < unaff_r7[10]) goto LAB_0c20e6d4;
    }
    else {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      iVar4 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(unaff_r9 + 0xbc);
      FUN_0c21a158(iVar4 + 0x100,piVar2,2);
      FUN_0c1b62cc();
      FUN_0c1b62cc();
      if (unaff_r7[6] != 0) goto LAB_0c20e6e2;
      if (unaff_r7[5] != 0) goto code_r0x0c20dae2;
      if (unaff_r7[10] < 0xd4) goto LAB_0c20db98;
LAB_0c20e6d4:
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[0xd]);
    }
    if (0xd3 < unaff_r7[7]) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[6]);
    }
    goto LAB_0c20db98;
  }
  (**(code **)(*(int *)(unaff_r7[0xe] + 0x10) + 4))
            (*(int *)(unaff_r7[0xe] + 0x10) + 0x10,*(undefined4 *)(iVar4 + 0x18c));
  iVar11 = unaff_r4[0xe] - unaff_r7[4];
  iVar10 = unaff_r7[0xe];
  *(int *)(iVar4 + 400) = iVar11;
  iVar10 = (*(code *)**(undefined4 **)(iVar10 + 0x10))
                     (*(undefined4 **)(iVar10 + 0x10) + 4,iVar11 + 1);
  if (iVar10 != 0) {
    func_0x0c4c8db0(iVar10,unaff_r7[4],iVar11);
    *(byte *)(iVar10 + iVar11) = bVar1 & 2;
    *(int *)(iVar4 + 0x18c) = iVar10;
    goto LAB_0c20d9ec;
  }
  FUN_0c1cfe3c(unaff_r7[0xe]);
  *(undefined4 *)(iVar4 + 0x18c) = 0;
  iVar10 = unaff_r7[0x12];
  goto LAB_0c20db6c;
}


