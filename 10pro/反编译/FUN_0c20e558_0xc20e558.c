// FUN_0c20e558 @ 0xc20e558  (thumb)

undefined4 FUN_0c20e558(void)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_r3;
  int iVar6;
  int *unaff_r4;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r9;
  int iVar11;
  uint uVar12;
  
  unaff_r7[0xc] = in_r3;
  FUN_0c21a158();
  *(int *)(unaff_r5 + 0x11c) = unaff_r4[1];
  *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
  FUN_0c21a21c();
  iVar2 = unaff_r4[0x10];
  iVar7 = *(int *)(unaff_r9 + 0x104);
  unaff_r7[0x1a] = 0;
  unaff_r7[3] = iVar7;
  FUN_0c21a158(iVar2 + 0x100,unaff_r7[0xc],4);
  iVar2 = unaff_r7[0xd];
  if (iVar2 == 0) {
    if (unaff_r7[6] == 0) {
      iVar7 = 0x31;
      iVar2 = 0x31;
    }
    else {
      iVar7 = 0x16;
      iVar2 = 0x16;
    }
  }
  else {
    iVar7 = unaff_r7[10];
  }
  iVar8 = unaff_r4[0x10];
  iVar11 = iVar8 + 0x100;
  if (*(int *)(iVar8 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar11,0xc0);
    unaff_r7[0x1a] = unaff_r4[1];
    FUN_0c21a158(iVar11,unaff_r7[0xc],4);
    *(int *)(iVar8 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar8 + 0x118) = *(undefined4 *)(iVar8 + 0x104);
  FUN_0c21a21c(iVar11,0x56);
  if (0xd3 < iVar7) {
    piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
    *piVar3 = *piVar3 + 1;
  }
  iVar7 = unaff_r4[0x10];
  unaff_r7[0x1a] = iVar2;
  FUN_0c21a158(iVar7 + 0x100,unaff_r7[0xc],4);
  FUN_0c21a21c(unaff_r4[0x10] + 0x100);
  iVar7 = unaff_r4[4];
  iVar2 = *(int *)(unaff_r9 + 0x118);
  unaff_r7[0x1a] = 0;
  unaff_r7[0x1b] = 0;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1f] = 0;
  unaff_r7[0x14] = 0;
  unaff_r7[2] = iVar2;
  unaff_r7[0x1c] = 0;
  unaff_r7[0x20] = 0;
  if (iVar7 != 0x7d) {
    unaff_r7[0x10] = unaff_r9;
LAB_0c20d75c:
    if (iVar7 != 0x3b) {
      if (iVar7 == -0x28) {
        iVar2 = FUN_0c20305c();
        if (iVar2 != 0) goto LAB_0c20dd80;
        iVar7 = unaff_r4[4];
        if ((iVar7 != 0x3b) && (iVar7 != 0x3d)) {
          iVar2 = unaff_r4[0x10];
          iVar7 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar7,unaff_r7 + 0x16,4);
            *(int *)(iVar2 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar7,0x1b);
          iVar11 = 0x10;
          iVar2 = 1;
          unaff_r7[0x11] = unaff_r4[6];
          goto LAB_0c20dbc8;
        }
        iVar2 = 0;
        iVar8 = 0x2e;
        iVar11 = 0;
        unaff_r7[0x11] = unaff_r4[6];
        unaff_r7[0x12] = 0x2e;
        uVar12 = 0;
LAB_0c20d790:
        if (iVar7 == 0x28) {
LAB_0c20dd8a:
          if (iVar8 == 0x3e) {
            if (iVar2 == 0) goto LAB_0c20e038;
            iVar11 = 0x10;
            uVar4 = 0;
            uVar10 = 6;
            unaff_r7[0xb] = 0x3e;
          }
          else {
            uVar4 = 0;
            uVar10 = 6;
            unaff_r7[0xb] = iVar8;
          }
          goto LAB_0c20dcc6;
        }
        if (iVar8 - 0x3dU < 2) {
LAB_0c20e86e:
          unaff_r9 = unaff_r7[0x10];
          FUN_0c202220();
          goto LAB_0c20db7c;
        }
        if (uVar12 != 0) {
          iVar7 = unaff_r7[0x10];
          iVar11 = *(int *)(*(int *)(iVar7 + 0xcc) + *(int *)(iVar7 + 0xbc) * 8 + 4);
          if (iVar11 != -1) {
            do {
              iVar9 = *(int *)(iVar7 + 0x74) + iVar11 * 0x10;
              if (*(int *)(iVar7 + 0xbc) != *(int *)(iVar9 + 4)) break;
              if (*(int *)(*(int *)(iVar7 + 0x74) + iVar11 * 0x10) == iVar8) {
                if (-1 < iVar11) goto LAB_0c20e56e;
                break;
              }
              iVar11 = *(int *)(iVar9 + 8);
            } while (iVar11 != -1);
          }
          iVar11 = unaff_r7[0x10];
          iVar7 = FUN_0c1d349c(*unaff_r4,iVar11,iVar8,5);
          if (iVar7 < 0) goto LAB_0c20db66;
          iVar7 = *(int *)(iVar11 + 0x74) + iVar7 * 0x10;
          *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfc | 3;
          FUN_0c1b3f50();
          FUN_0c1b5770();
          FUN_0c1b3f50();
          FUN_0c1b5770();
          iVar7 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar7 + 0xbc);
          FUN_0c21a158(iVar7 + 0x100,unaff_r7 + 0x16,2);
        }
        iVar7 = unaff_r7[iVar2 * 4 + 0x1a];
        unaff_r7[0xf] = iVar2 << 4;
        if ((iVar7 != 0) || (iVar7 = FUN_0c1da5b8(), iVar7 == 0)) {
          if (iVar8 == 0) {
            piVar3 = unaff_r7 + 0x16;
            uVar5 = *(undefined4 *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c);
            unaff_r7[0x11] = (int)piVar3;
            FUN_0c12a8bc(piVar3,0x10,0x2cb76660,uVar5);
            iVar7 = FUN_0c1de4c0(unaff_r7[0xe],iVar2 + 0x76,piVar3);
            if (iVar7 == 0) {
              unaff_r9 = unaff_r7[0x10];
              goto LAB_0c20db7c;
            }
            iVar11 = FUN_0c2046cc();
            if (iVar11 < 0) {
              unaff_r9 = unaff_r7[0x10];
              if (iVar7 < 0xd4) goto LAB_0c20db7c;
              goto LAB_0c20db74;
            }
            iVar9 = unaff_r4[0x10];
            iVar11 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
              unaff_r7[0xb] = iVar11;
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
              iVar11 = unaff_r7[0xb];
              *(int *)(iVar9 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
            FUN_0c21a21c(iVar11,0x70);
            iVar9 = unaff_r4[0x10];
            iVar11 = iVar9 + 0x100;
            if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
              unaff_r7[0xb] = iVar11;
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
              iVar11 = unaff_r7[0xb];
              *(int *)(iVar9 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
            FUN_0c21a21c(iVar11,0xbb);
            unaff_r7[0xb] = iVar7;
            if (0xd3 < iVar7) {
              piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar7 * 4);
              *piVar3 = *piVar3 + 1;
            }
            iVar9 = unaff_r7[0x11];
            iVar11 = unaff_r4[0x10];
            unaff_r7[0x16] = iVar7;
            FUN_0c21a158(iVar11 + 0x100,iVar9,4);
            iVar11 = unaff_r4[0x10];
            *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar11 + 0xbc);
            FUN_0c21a158(iVar11 + 0x100,iVar9,2);
          }
          else {
            iVar7 = 0;
            unaff_r7[0xb] = 0;
            unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
          }
          iVar9 = *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x68);
          unaff_r4[0x10] = iVar9;
          iVar11 = iVar9 + 0x100;
          if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
            unaff_r7[1] = iVar11;
            FUN_0c21a21c(iVar11,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(unaff_r7[1],unaff_r7[0x11],4);
            iVar11 = unaff_r7[1];
            *(int *)(iVar9 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
          FUN_0c21a21c(iVar11,0xb6);
          iVar9 = unaff_r7[0x11];
          iVar11 = unaff_r4[0x10];
          unaff_r7[0x16] = 8;
          FUN_0c21a158(iVar11 + 0x100,iVar9,4);
          iVar11 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 0x16) = 0;
          FUN_0c21a158(iVar11 + 0x100,iVar9,2);
          if (iVar8 == 0) {
            FUN_0c1b3f50();
            if (unaff_r7[0xb] < 0xd4) {
              iVar9 = unaff_r7[0x11];
              iVar11 = unaff_r4[0x10];
              unaff_r7[0x16] = iVar7;
              FUN_0c21a158(iVar11 + 0x100,iVar9,4);
              iVar7 = unaff_r4[0x10];
              *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar7 + 0xbc);
              FUN_0c21a158(iVar7 + 0x100,iVar9,2);
              *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
                   *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
            }
            else {
              iVar9 = unaff_r7[0x11];
              piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar7 * 4);
              *piVar3 = *piVar3 + 1;
              iVar11 = unaff_r4[0x10];
              unaff_r7[0x16] = iVar7;
              FUN_0c21a158(iVar11 + 0x100,iVar9,4);
              iVar11 = unaff_r4[0x10];
              *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar11 + 0xbc);
              FUN_0c21a158(iVar11 + 0x100,iVar9,2);
              *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
                   *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar7);
            }
          }
          else if (uVar12 != 0) {
            FUN_0c1b3f50();
            FUN_0c1b5770();
            iVar7 = unaff_r4[0x10];
            *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar7 + 0xbc);
            FUN_0c21a158(iVar7 + 0x100,unaff_r7[0x11],2);
          }
          if (unaff_r4[4] == 0x3d) {
            iVar7 = FUN_0c20305c();
            if ((iVar7 != 0) || (iVar7 = FUN_0c20ae9c(), iVar7 != 0)) goto LAB_0c20db66;
          }
          else {
            iVar7 = unaff_r4[0x10];
            iVar11 = iVar7 + 0x100;
            if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              FUN_0c21a158(iVar11,unaff_r7[0x11],4);
              *(int *)(iVar7 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
            FUN_0c21a21c(iVar11,6);
          }
          if (uVar12 == 0) {
            if (iVar8 == 0) {
              FUN_0c1b70a0();
              FUN_0c1b3f50();
              FUN_0c1b3f50();
            }
            else {
              FUN_0c1b7140();
              FUN_0c1b3f50();
              if (0xd3 < iVar8) {
                piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar8 * 4);
                *piVar3 = *piVar3 + 1;
              }
              iVar7 = unaff_r4[0x10];
              unaff_r7[0x16] = iVar8;
              FUN_0c21a158(iVar7 + 0x100,unaff_r7[0x11],4);
            }
          }
          else {
            FUN_0c1b70a0();
            FUN_0c1b3f50();
          }
          unaff_r4[0x10] = *(int *)(unaff_r4[0x10] + 4);
          iVar7 = unaff_r4[4];
          if (iVar7 == 0x3b) {
            iVar7 = FUN_0c20305c();
            if (iVar7 == 0) goto LAB_0c20d968;
            goto LAB_0c20db66;
          }
          if ((((iVar7 != -0x56) && (iVar7 != 0x7d)) && (unaff_r4[0xc] == 0)) &&
             (iVar7 = FUN_0c202220(), iVar7 != 0)) goto LAB_0c20db66;
          goto LAB_0c20d968;
        }
      }
      else {
        iVar2 = 0;
        iVar11 = 0;
        unaff_r7[0x11] = unaff_r4[6];
LAB_0c20dbc8:
        uVar4 = FUN_0c20b810();
        if ((int)uVar4 < 0) goto LAB_0c20dd80;
        iVar8 = unaff_r7[0x12];
        uVar12 = uVar4 & 0x10;
        uVar4 = uVar4 & 0xffffffef;
        if (iVar8 == 0x3e) {
          if (iVar2 != 0) {
            iVar11 = 0x10;
            goto LAB_0c20dbfa;
          }
          if (uVar4 != 0) goto LAB_0c20e87e;
          if (unaff_r4[4] != 0x28) goto LAB_0c20e86e;
LAB_0c20e038:
          if (unaff_r7[0x14] != 0) {
            unaff_r9 = unaff_r7[0x10];
            FUN_0c202220();
            goto LAB_0c20db7c;
          }
          iVar8 = 0x3e;
          unaff_r7[0xb] = 0x3e;
          uVar10 = unaff_r7[8] + 7U & 0xff;
          uVar4 = 0;
          iVar2 = 0;
          iVar11 = 0;
LAB_0c20dcc6:
          if (uVar12 == 0) {
LAB_0c20dd0c:
            iVar7 = FUN_0c2076d4();
            if (iVar7 == 0) {
              if (uVar10 - 7 < 2) {
                unaff_r7[0x14] = unaff_r7[0x13];
LAB_0c20d968:
                iVar11 = iVar8;
                if (iVar2 != 0) goto LAB_0c20dc6c;
                goto joined_r0x0c20dc92;
              }
              if (uVar12 != 0) {
                *(undefined4 *)(unaff_r7[0x13] + 0xb8) = 1;
                iVar7 = unaff_r7[0x10];
                iVar11 = *(int *)(*(int *)(iVar7 + 0xcc) + *(int *)(iVar7 + 0xbc) * 8 + 4);
                if (iVar11 != -1) {
                  do {
                    iVar9 = *(int *)(iVar7 + 0x74) + iVar11 * 0x10;
                    if (*(int *)(iVar7 + 0xbc) != *(int *)(iVar9 + 4)) break;
                    if (*(int *)(*(int *)(iVar7 + 0x74) + iVar11 * 0x10) == iVar8) {
                      if (-1 < iVar11) {
                        unaff_r9 = unaff_r7[0x10];
                        iVar8 = unaff_r7[0xb];
                        goto LAB_0c20e4d0;
                      }
                      break;
                    }
                    iVar11 = *(int *)(iVar9 + 8);
                  } while (iVar11 != -1);
                }
                iVar7 = FUN_0c1d2998(*unaff_r4,unaff_r7[0x10],iVar8);
                if (iVar7 < 0) goto LAB_0c20e478;
                iVar9 = unaff_r7[0x10];
                iVar11 = *(int *)(iVar9 + 0x74) + iVar7 * 0x10;
                *(byte *)(iVar11 + 0xc) = *(byte *)(iVar11 + 0xc) & 0x87 | 0x30;
                *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar9 + 0xbc);
                *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar9 + 0xc0);
                *(int *)(*(int *)(iVar9 + 0xcc) + *(int *)(iVar9 + 0xbc) * 8 + 4) = iVar7;
                *(int *)(iVar9 + 0xc0) = iVar7;
                iVar7 = *(int *)(iVar9 + 0x74) + iVar7 * 0x10;
                *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfc | 3;
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b5770();
                FUN_0c1b3f50();
                FUN_0c1b5770();
                iVar7 = unaff_r4[0x10];
                *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar7 + 0xbc);
                FUN_0c21a158(iVar7 + 0x100,unaff_r7 + 0x16,2);
                goto LAB_0c20d968;
              }
              iVar7 = unaff_r4[0x10];
              if (iVar8 != 0) {
                iVar11 = iVar7 + 0x100;
                if (*(int *)(iVar7 + 0x11c) == unaff_r4[1]) {
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                }
                else {
                  FUN_0c21a21c(iVar11,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                  FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
                  *(int *)(iVar7 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                FUN_0c21a21c(iVar11,0x54);
                if (0xd3 < iVar8) {
                  piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar8 * 4);
                  *piVar3 = *piVar3 + 1;
                }
                iVar7 = unaff_r4[0x10];
                unaff_r7[0x16] = iVar8;
                FUN_0c21a158(iVar7 + 0x100,unaff_r7[0x11],4);
                FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
                goto LAB_0c20d968;
              }
              iVar8 = iVar7 + 0x100;
              if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
                FUN_0c21a21c(iVar8,0xc0);
                unaff_r7[0x16] = unaff_r4[1];
                FUN_0c21a158(iVar8,unaff_r7 + 0x16,4);
                *(int *)(iVar7 + 0x11c) = unaff_r4[1];
              }
              *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
              FUN_0c21a21c(iVar8,0x55);
              FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
              if (iVar2 != 0) goto LAB_0c20dc66;
              goto LAB_0c20d978;
            }
          }
          else {
            piVar3 = unaff_r7 + iVar2 * 4 + 0x22;
            iVar7 = piVar3[-6];
            unaff_r7[0xf] = iVar2 << 4;
            if (iVar7 != 0) goto LAB_0c20dd0c;
            iVar7 = piVar3[-8];
            if (iVar7 != 0) {
LAB_0c20dcea:
              iVar9 = unaff_r7[0xf];
              *(undefined1 *)(*(int *)(iVar7 + 0x100) + *(int *)((int)unaff_r7 + iVar9 + 0x74)) = 10
              ;
              *(undefined4 *)((int)unaff_r7 + iVar9 + 0x70) = 1;
              goto LAB_0c20dd0c;
            }
            *unaff_r7 = (int)piVar3;
            unaff_r7[1] = uVar4;
            iVar7 = FUN_0c1da5b8();
            if (iVar7 == 0) {
              iVar7 = *(int *)(*unaff_r7 + -0x20);
              goto LAB_0c20dcea;
            }
          }
LAB_0c20e478:
          unaff_r9 = unaff_r7[0x10];
          iVar7 = unaff_r7[0xb];
          goto LAB_0c20db6c;
        }
        if (iVar8 == 0x3d) {
          if (iVar2 != 0) goto LAB_0c20e87e;
          iVar11 = 0;
        }
        else if (iVar8 == 0x7a) {
LAB_0c20e87e:
          unaff_r9 = unaff_r7[0x10];
          FUN_0c202220();
          goto LAB_0c20db7c;
        }
LAB_0c20dbfa:
        uVar10 = uVar4 - 2;
        if (1 < uVar10) {
          if (uVar4 == 0) {
            iVar7 = unaff_r4[4];
            goto LAB_0c20d790;
          }
          if (2 < uVar4 - 4) goto LAB_0c20dd8a;
          uVar10 = 6;
          uVar4 = uVar4 - 3 & 0xff;
          unaff_r7[0xb] = iVar8;
          goto LAB_0c20dcc6;
        }
        if (uVar12 == 0) {
          iVar7 = FUN_0c2076d4();
          if (iVar7 != 0) goto LAB_0c20db66;
          iVar7 = unaff_r4[0x10];
          if (iVar8 != 0) {
            iVar11 = iVar7 + 0x100;
            if (*(int *)(iVar7 + 0x11c) == unaff_r4[1]) {
              unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
            }
            else {
              unaff_r7[0xf] = iVar7;
              FUN_0c21a21c(iVar11,0xc0);
              unaff_r7[0x16] = unaff_r4[1];
              unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
              FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
              iVar7 = unaff_r7[0xf];
              *(int *)(iVar7 + 0x11c) = unaff_r4[1];
            }
            *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
            FUN_0c21a21c(iVar11,0x54);
            if (0xd3 < iVar8) {
              piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar8 * 4);
              *piVar3 = *piVar3 + 1;
            }
            iVar7 = unaff_r4[0x10];
            unaff_r7[0x16] = iVar8;
            FUN_0c21a158(iVar7 + 0x100,unaff_r7[0x11],4);
            FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar10 & 0xff) + 1 & 0xff);
            goto LAB_0c20d968;
          }
          iVar8 = iVar7 + 0x100;
          if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
            unaff_r7[0x11] = iVar7;
            FUN_0c21a21c(iVar8,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar8,unaff_r7 + 0x16,4);
            iVar7 = unaff_r7[0x11];
            *(int *)(iVar7 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c21a21c(iVar8,0x55);
          FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar10 & 0xff) + 1 & 0xff);
          if (iVar2 == 0) goto LAB_0c20d978;
LAB_0c20dc66:
          iVar8 = 0;
LAB_0c20dc6c:
          iVar2 = unaff_r4[0x10];
          iVar7 = iVar2 + 0x100;
          if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar7,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar7,unaff_r7 + 0x16,4);
            *(int *)(iVar2 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
          FUN_0c21a21c(iVar7,0x1b);
          iVar11 = iVar8;
joined_r0x0c20dc92:
          if ((0xd3 < iVar11) &&
             (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[0xe] + 0x10) + 0x38) + iVar11 * 4),
             iVar2 = *piVar3 + -1, *piVar3 = iVar2, iVar2 < 1)) {
            FUN_0c1b3ab0();
          }
LAB_0c20d978:
          unaff_r7[0x12] = 0;
          goto LAB_0c20d97c;
        }
        iVar7 = unaff_r7[0x10];
        iVar11 = *(int *)(*(int *)(iVar7 + 0xcc) + *(int *)(iVar7 + 0xbc) * 8 + 4);
        if (iVar11 != -1) {
          do {
            iVar9 = *(int *)(iVar7 + 0x74) + iVar11 * 0x10;
            if (*(int *)(iVar7 + 0xbc) != *(int *)(iVar9 + 4)) break;
            if (iVar8 == *(int *)(*(int *)(iVar7 + 0x74) + iVar11 * 0x10)) {
              if (-1 < iVar11) {
                uVar12 = ((uint)*(byte *)(iVar9 + 0xc) << 0x19) >> 0x1c;
                if ((uVar12 - 5 < 2) || (uVar12 == 9)) goto LAB_0c20e56e;
                if (uVar4 == 2) {
                  uVar4 = 7;
                }
                else {
                  uVar4 = 8;
                }
                if (uVar4 == uVar12) goto LAB_0c20e56e;
                *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0x87 | 0x48;
                goto LAB_0c20de04;
              }
              break;
            }
            iVar11 = *(int *)(iVar9 + 8);
          } while (iVar11 != -1);
        }
        iVar11 = unaff_r7[0x10];
        iVar7 = FUN_0c1d349c(*unaff_r4,iVar11,iVar8,uVar4 + 5 & 0xff);
        if (iVar7 < 0) goto LAB_0c20db66;
        iVar7 = *(int *)(iVar11 + 0x74) + iVar7 * 0x10;
        *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfc | 3;
LAB_0c20de04:
        iVar7 = unaff_r7[iVar2 * 4 + 0x1c];
        unaff_r7[0xf] = iVar2 << 4;
        if (iVar7 == 0) {
          iVar7 = unaff_r7[iVar2 * 4 + 0x1a];
          if (iVar7 == 0) {
            iVar7 = FUN_0c1da5b8();
            if (iVar7 != 0) goto LAB_0c20db66;
            iVar7 = unaff_r7[iVar2 * 4 + 0x1a];
          }
          iVar11 = unaff_r7[0xf];
          *(undefined1 *)(*(int *)(iVar7 + 0x100) + *(int *)((int)unaff_r7 + iVar11 + 0x74)) = 10;
          *(undefined4 *)((int)unaff_r7 + iVar11 + 0x70) = 1;
        }
        iVar7 = FUN_0c2076d4();
        if (iVar7 == 0) {
          *(undefined4 *)(unaff_r7[0x15] + 0xb8) = 1;
          iVar7 = unaff_r4[0x10];
          iVar11 = iVar7 + 0x100;
          if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
            unaff_r7[0x11] = iVar7;
            FUN_0c21a21c(iVar11,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
            iVar7 = unaff_r7[0x11];
            *(int *)(iVar7 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c21a21c(iVar11,0x50);
          iVar7 = unaff_r4[0x10];
          iVar11 = iVar7 + 0x100;
          if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
            unaff_r7[0x11] = iVar7;
            FUN_0c21a21c(iVar11,0xc0);
            unaff_r7[0x16] = unaff_r4[1];
            FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
            iVar7 = unaff_r7[0x11];
            *(int *)(iVar7 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c21a21c(iVar11,0xbb);
          if (uVar10 == 0) {
            if (0xd3 < iVar8) {
              piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar8 * 4);
              *piVar3 = *piVar3 + 1;
            }
            iVar7 = unaff_r4[0x10];
            unaff_r7[0x16] = iVar8;
            unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
            FUN_0c21a158(iVar7 + 0x100,unaff_r7 + 0x16,4);
          }
          else {
            iVar11 = FUN_0c1de4c0(unaff_r7[0xe],iVar8,0x2cb3b808);
            if (iVar11 == 0) goto LAB_0c20db66;
            if (0xd3 < iVar11) {
              piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar11 * 4);
              *piVar3 = *piVar3 + 1;
            }
            iVar7 = unaff_r4[0x10];
            unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
            unaff_r7[0x16] = iVar11;
            FUN_0c21a158(iVar7 + 0x100,unaff_r7 + 0x16,4);
            iVar9 = unaff_r7[0x10];
            iVar7 = FUN_0c1d2998(*unaff_r4,iVar9,iVar11);
            if (iVar7 < 0) {
              unaff_r9 = unaff_r7[0x10];
              iVar7 = iVar8;
              if (0xd3 < iVar11) {
                FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar11);
              }
              goto LAB_0c20db6c;
            }
            iVar6 = *(int *)(iVar9 + 0x74) + iVar7 * 0x10;
            bVar1 = *(byte *)(iVar6 + 0xc);
            unaff_r7[0x10] = iVar9;
            *(byte *)(iVar6 + 0xc) = bVar1 & 0x87 | 0x40;
            *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar9 + 0xbc);
            *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar9 + 0xc0);
            *(int *)(*(int *)(iVar9 + 0xcc) + *(int *)(iVar9 + 0xbc) * 8 + 4) = iVar7;
            *(int *)(iVar9 + 0xc0) = iVar7;
            iVar7 = *(int *)(iVar9 + 0x74) + iVar7 * 0x10;
            *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfc | 3;
            if (0xd3 < iVar11) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar11);
            }
          }
          iVar7 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar7 + 0xbc);
          FUN_0c21a158(iVar7 + 0x100,unaff_r7[0x11],2);
          goto LAB_0c20d968;
        }
      }
LAB_0c20db66:
      unaff_r9 = unaff_r7[0x10];
      iVar7 = iVar8;
      goto LAB_0c20db6c;
    }
    iVar2 = FUN_0c20305c();
    if (iVar2 != 0) {
LAB_0c20dd80:
      unaff_r9 = unaff_r7[0x10];
      iVar7 = unaff_r7[0x12];
      goto LAB_0c20db6c;
    }
LAB_0c20d97c:
    iVar7 = unaff_r4[4];
    if (iVar7 == 0x7d) goto code_r0x0c20d984;
    goto LAB_0c20d75c;
  }
LAB_0c20e7de:
  if (unaff_r7[8] != 0) {
    iVar11 = 0x2cb3cb5c;
  }
  iVar2 = unaff_r4[5];
  iVar7 = unaff_r4[6];
  if (unaff_r7[8] != 0) {
    iVar8 = 8;
  }
  else {
    iVar11 = 0x2cb3cb78;
    iVar8 = 7;
  }
  iVar9 = unaff_r4[1];
  unaff_r4[0xe] = iVar11;
  unaff_r7[0x10] = iVar8;
  unaff_r7[0x11] = iVar9;
  iVar8 = func_0x0c4c85b0(iVar11);
  iVar9 = unaff_r4[0xf];
  unaff_r4[0xf] = iVar8 + iVar11;
  iVar8 = unaff_r4[0xc];
  iVar11 = FUN_0c20305c();
  if (iVar11 == 0) {
    iVar11 = FUN_0c2076d4();
    iVar6 = unaff_r7[0x11];
    unaff_r4[2] = iVar2;
    unaff_r4[0xf] = iVar9;
    unaff_r4[5] = iVar6;
    unaff_r4[0xe] = iVar7;
    unaff_r4[0xc] = iVar8;
    iVar2 = FUN_0c20305c();
    if (iVar11 == 0 && iVar2 == 0) {
      iVar2 = unaff_r7[0x14];
      goto LAB_0c20d99c;
    }
  }
  else {
    iVar11 = unaff_r7[0x11];
    unaff_r4[0xf] = iVar9;
    unaff_r4[5] = iVar11;
    unaff_r4[2] = iVar2;
    unaff_r4[0xe] = iVar7;
    unaff_r4[0xc] = iVar8;
    FUN_0c20305c();
  }
LAB_0c20e832:
  iVar7 = unaff_r7[0x12];
LAB_0c20db6c:
  if (0xd3 < iVar7) {
LAB_0c20db74:
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar7);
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
  iVar7 = iVar8;
  goto LAB_0c20db6c;
code_r0x0c20d984:
  iVar2 = unaff_r7[0x14];
  unaff_r9 = unaff_r7[0x10];
  if (iVar2 == 0) goto LAB_0c20e7de;
LAB_0c20d99c:
  *(undefined4 *)(*(int *)(unaff_r9 + 0x100) + unaff_r7[3]) = *(undefined4 *)(iVar2 + 8);
  bVar1 = *(byte *)(unaff_r9 + 0x6e);
  if ((bVar1 & 2) != 0) {
LAB_0c20d9ec:
    iVar2 = FUN_0c20305c();
    if ((iVar2 != 0) || (iVar2 = FUN_0c2046cc(), iVar2 < 0)) goto LAB_0c20e832;
    if (unaff_r7[0x1a] == 0) {
      FUN_0c1b3f50();
    }
    else {
      FUN_0c1d0d48();
    }
    FUN_0c1b3f50();
    iVar2 = unaff_r4[0x10];
    piVar3 = unaff_r7 + 0x16;
    unaff_r7[0x16] = 0x78;
    FUN_0c21a158(iVar2 + 0x100,piVar3,4);
    iVar2 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
    FUN_0c21a158(iVar2 + 0x100,piVar3,2);
    FUN_0c1b3f50();
    if (unaff_r7[0x1e] != 0) {
      FUN_0c1b3f50();
      FUN_0c1d0d48();
      FUN_0c1b3f50();
      iVar2 = unaff_r4[0x10];
      *(undefined2 *)(unaff_r7 + 0x16) = 0;
      FUN_0c21a158(iVar2 + 0x100,piVar3,2);
      FUN_0c1b3f50();
    }
    uVar5 = 0;
    if (unaff_r7[0xd] == 0) {
      FUN_0c1b62cc();
      FUN_0c1b62cc();
      if (unaff_r7[6] == 0) {
        FUN_0c1b3f50();
        iVar2 = unaff_r4[0x10];
        unaff_r7[0x16] = (*(int *)(unaff_r9 + 0x118) + 1) - unaff_r7[2];
        FUN_0c21a158(iVar2 + 0x100,piVar3,4);
        if (unaff_r7[5] == 0) goto LAB_0c20db98;
code_r0x0c20dae2:
        iVar2 = FUN_0c202278(*unaff_r4);
        if (iVar2 == 0) goto LAB_0c20e832;
      }
      else {
LAB_0c20e6e2:
        iVar2 = FUN_0c2046cc();
        if (iVar2 < 0) goto LAB_0c20e832;
        FUN_0c1b3f50();
        FUN_0c1b5770();
        iVar2 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(unaff_r9 + 0xbc);
        FUN_0c21a158(iVar2 + 0x100,piVar3,2);
        if (unaff_r7[5] != 0) goto code_r0x0c20dae2;
      }
      if (0xd3 < unaff_r7[10]) goto LAB_0c20e6d4;
    }
    else {
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1b5770();
      iVar2 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(unaff_r9 + 0xbc);
      FUN_0c21a158(iVar2 + 0x100,piVar3,2);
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
            (*(int *)(unaff_r7[0xe] + 0x10) + 0x10,*(undefined4 *)(iVar2 + 0x18c));
  iVar11 = unaff_r4[0xe] - unaff_r7[4];
  iVar7 = unaff_r7[0xe];
  *(int *)(iVar2 + 400) = iVar11;
  iVar7 = (*(code *)**(undefined4 **)(iVar7 + 0x10))(*(undefined4 **)(iVar7 + 0x10) + 4,iVar11 + 1);
  if (iVar7 != 0) {
    func_0x0c4c8db0(iVar7,unaff_r7[4],iVar11);
    *(byte *)(iVar7 + iVar11) = bVar1 & 2;
    *(int *)(iVar2 + 0x18c) = iVar7;
    goto LAB_0c20d9ec;
  }
  FUN_0c1cfe3c(unaff_r7[0xe]);
  *(undefined4 *)(iVar2 + 0x18c) = 0;
  iVar7 = unaff_r7[0x12];
  goto LAB_0c20db6c;
}


