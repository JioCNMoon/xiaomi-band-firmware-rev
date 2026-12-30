// FUN_0c20e3ec @ 0xc20e3ec  (thumb)

undefined4 FUN_0c20e3ec(void)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int in_r3;
  int iVar4;
  int *unaff_r4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r5;
  int iVar9;
  int *unaff_r7;
  int unaff_r9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  
  if (unaff_r5 == 0) {
    FUN_0c1b4a74(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[0xd]);
    unaff_r7[6] = unaff_r7[0xd];
    unaff_r7[7] = unaff_r7[0xd];
    FUN_0c1d1f64();
    if (unaff_r4[4] != -0x32) goto LAB_0c20d62e;
LAB_0c20e0c2:
    iVar5 = FUN_0c20305c();
    if ((iVar5 == 0) && (iVar5 = FUN_0c208a38(), iVar5 == 0)) {
      uVar11 = 1;
      unaff_r7[8] = 1;
      goto LAB_0c20d654;
    }
  }
  else {
    unaff_r7[6] = in_r3;
    FUN_0c1d1f64();
    if (unaff_r4[4] == -0x32) goto LAB_0c20e0c2;
LAB_0c20d62e:
    iVar5 = unaff_r4[0x10];
    iVar9 = iVar5 + 0x100;
    if (*(int *)(iVar5 + 0x11c) != unaff_r4[1]) {
      FUN_0c21a21c(iVar9,0xc0);
      unaff_r7[0x1a] = unaff_r4[1];
      FUN_0c21a158(iVar9,unaff_r7 + 0x1a,4);
      *(int *)(iVar5 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
    FUN_0c21a21c(iVar9,6);
    uVar11 = 0;
LAB_0c20d654:
    if ((unaff_r7[0xd] == 0) || (iVar5 = FUN_0c2046cc(), -1 < iVar5)) {
      if (unaff_r4[4] == 0x7b) {
        iVar5 = FUN_0c20305c();
      }
      else {
        iVar5 = FUN_0c202220();
      }
      if (iVar5 == 0) {
        FUN_0c1d1f64();
        iVar5 = unaff_r4[0x10];
        iVar9 = iVar5 + 0x100;
        if (*(int *)(iVar5 + 0x11c) == unaff_r4[1]) {
          unaff_r7[0xc] = (int)(unaff_r7 + 0x1a);
        }
        else {
          FUN_0c21a21c(iVar9,0xc0);
          unaff_r7[0x1a] = unaff_r4[1];
          unaff_r7[0xc] = (int)(unaff_r7 + 0x1a);
          FUN_0c21a158(iVar9,unaff_r7 + 0x1a,4);
          *(int *)(iVar5 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
        FUN_0c21a21c(iVar9,2);
        iVar5 = unaff_r4[0x10];
        iVar9 = *(int *)(unaff_r9 + 0x104);
        unaff_r7[0x1a] = 0;
        unaff_r7[3] = iVar9;
        FUN_0c21a158(iVar5 + 0x100,unaff_r7[0xc],4);
        iVar5 = unaff_r7[0xd];
        if (iVar5 == 0) {
          if (unaff_r7[6] == 0) {
            iVar9 = 0x31;
            iVar5 = 0x31;
          }
          else {
            iVar9 = 0x16;
            iVar5 = 0x16;
          }
        }
        else {
          iVar9 = unaff_r7[10];
        }
        iVar6 = unaff_r4[0x10];
        iVar10 = iVar6 + 0x100;
        if (*(int *)(iVar6 + 0x11c) != unaff_r4[1]) {
          FUN_0c21a21c(iVar10,0xc0);
          unaff_r7[0x1a] = unaff_r4[1];
          FUN_0c21a158(iVar10,unaff_r7[0xc],4);
          *(int *)(iVar6 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
        FUN_0c21a21c(iVar10,0x56);
        if (0xd3 < iVar9) {
          piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar5 * 4);
          *piVar2 = *piVar2 + 1;
        }
        iVar9 = unaff_r4[0x10];
        unaff_r7[0x1a] = iVar5;
        FUN_0c21a158(iVar9 + 0x100,unaff_r7[0xc],4);
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,uVar11);
        iVar9 = unaff_r4[4];
        iVar5 = *(int *)(unaff_r9 + 0x118);
        unaff_r7[0x1a] = 0;
        unaff_r7[0x1b] = 0;
        unaff_r7[0x1e] = 0;
        unaff_r7[0x1f] = 0;
        unaff_r7[0x14] = 0;
        unaff_r7[2] = iVar5;
        unaff_r7[0x1c] = 0;
        unaff_r7[0x20] = 0;
        if (iVar9 != 0x7d) {
          unaff_r7[0x10] = unaff_r9;
LAB_0c20d75c:
          if (iVar9 != 0x3b) {
            if (iVar9 == -0x28) {
              iVar5 = FUN_0c20305c();
              if (iVar5 != 0) goto LAB_0c20dd80;
              iVar9 = unaff_r4[4];
              if ((iVar9 != 0x3b) && (iVar9 != 0x3d)) {
                iVar5 = unaff_r4[0x10];
                iVar9 = iVar5 + 0x100;
                if (*(int *)(iVar5 + 0x11c) != unaff_r4[1]) {
                  FUN_0c21a21c(iVar9,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  FUN_0c21a158(iVar9,unaff_r7 + 0x16,4);
                  *(int *)(iVar5 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
                FUN_0c21a21c(iVar9,0x1b);
                iVar10 = 0x10;
                iVar5 = 1;
                unaff_r7[0x11] = unaff_r4[6];
                goto LAB_0c20dbc8;
              }
              iVar5 = 0;
              iVar6 = 0x2e;
              iVar10 = 0;
              unaff_r7[0x11] = unaff_r4[6];
              unaff_r7[0x12] = 0x2e;
              uVar12 = 0;
LAB_0c20d790:
              if (iVar9 == 0x28) {
LAB_0c20dd8a:
                if (iVar6 == 0x3e) {
                  if (iVar5 == 0) goto LAB_0c20e038;
                  iVar10 = 0x10;
                  uVar3 = 0;
                  uVar8 = 6;
                  unaff_r7[0xb] = 0x3e;
                }
                else {
                  uVar3 = 0;
                  uVar8 = 6;
                  unaff_r7[0xb] = iVar6;
                }
                goto LAB_0c20dcc6;
              }
              if (iVar6 - 0x3dU < 2) {
LAB_0c20e86e:
                unaff_r9 = unaff_r7[0x10];
                FUN_0c202220();
                goto LAB_0c20db7c;
              }
              if (uVar12 != 0) {
                iVar9 = unaff_r7[0x10];
                iVar10 = *(int *)(*(int *)(iVar9 + 0xcc) + *(int *)(iVar9 + 0xbc) * 8 + 4);
                if (iVar10 != -1) {
                  do {
                    iVar7 = *(int *)(iVar9 + 0x74) + iVar10 * 0x10;
                    if (*(int *)(iVar9 + 0xbc) != *(int *)(iVar7 + 4)) break;
                    if (*(int *)(*(int *)(iVar9 + 0x74) + iVar10 * 0x10) == iVar6) {
                      if (-1 < iVar10) goto LAB_0c20e56e;
                      break;
                    }
                    iVar10 = *(int *)(iVar7 + 8);
                  } while (iVar10 != -1);
                }
                iVar10 = unaff_r7[0x10];
                iVar9 = FUN_0c1d349c(*unaff_r4,iVar10,iVar6,5);
                if (iVar9 < 0) goto LAB_0c20db66;
                iVar9 = *(int *)(iVar10 + 0x74) + iVar9 * 0x10;
                *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0xfc | 3;
                FUN_0c1b3f50();
                FUN_0c1b5770();
                FUN_0c1b3f50();
                FUN_0c1b5770();
                iVar9 = unaff_r4[0x10];
                *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar9 + 0xbc);
                FUN_0c21a158(iVar9 + 0x100,unaff_r7 + 0x16,2);
              }
              iVar9 = unaff_r7[iVar5 * 4 + 0x1a];
              unaff_r7[0xf] = iVar5 << 4;
              if ((iVar9 != 0) || (iVar9 = FUN_0c1da5b8(), iVar9 == 0)) {
                if (iVar6 == 0) {
                  piVar2 = unaff_r7 + 0x16;
                  uVar11 = *(undefined4 *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c);
                  unaff_r7[0x11] = (int)piVar2;
                  FUN_0c12a8bc(piVar2,0x10,0x2cb76660,uVar11);
                  iVar9 = FUN_0c1de4c0(unaff_r7[0xe],iVar5 + 0x76,piVar2);
                  if (iVar9 == 0) {
                    unaff_r9 = unaff_r7[0x10];
                    goto LAB_0c20db7c;
                  }
                  iVar10 = FUN_0c2046cc();
                  if (iVar10 < 0) {
                    unaff_r9 = unaff_r7[0x10];
                    if (iVar9 < 0xd4) goto LAB_0c20db7c;
                    goto LAB_0c20db74;
                  }
                  iVar7 = unaff_r4[0x10];
                  iVar10 = iVar7 + 0x100;
                  if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
                    unaff_r7[0xb] = iVar10;
                    FUN_0c21a21c(iVar10,0xc0);
                    unaff_r7[0x16] = unaff_r4[1];
                    FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
                    iVar10 = unaff_r7[0xb];
                    *(int *)(iVar7 + 0x11c) = unaff_r4[1];
                  }
                  *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                  FUN_0c21a21c(iVar10,0x70);
                  iVar7 = unaff_r4[0x10];
                  iVar10 = iVar7 + 0x100;
                  if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
                    unaff_r7[0xb] = iVar10;
                    FUN_0c21a21c(iVar10,0xc0);
                    unaff_r7[0x16] = unaff_r4[1];
                    FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
                    iVar10 = unaff_r7[0xb];
                    *(int *)(iVar7 + 0x11c) = unaff_r4[1];
                  }
                  *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                  FUN_0c21a21c(iVar10,0xbb);
                  unaff_r7[0xb] = iVar9;
                  if (0xd3 < iVar9) {
                    piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar9 * 4);
                    *piVar2 = *piVar2 + 1;
                  }
                  iVar7 = unaff_r7[0x11];
                  iVar10 = unaff_r4[0x10];
                  unaff_r7[0x16] = iVar9;
                  FUN_0c21a158(iVar10 + 0x100,iVar7,4);
                  iVar10 = unaff_r4[0x10];
                  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
                  FUN_0c21a158(iVar10 + 0x100,iVar7,2);
                }
                else {
                  iVar9 = 0;
                  unaff_r7[0xb] = 0;
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                }
                iVar7 = *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x68);
                unaff_r4[0x10] = iVar7;
                iVar10 = iVar7 + 0x100;
                if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
                  unaff_r7[1] = iVar10;
                  FUN_0c21a21c(iVar10,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  FUN_0c21a158(unaff_r7[1],unaff_r7[0x11],4);
                  iVar10 = unaff_r7[1];
                  *(int *)(iVar7 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
                FUN_0c21a21c(iVar10,0xb6);
                iVar7 = unaff_r7[0x11];
                iVar10 = unaff_r4[0x10];
                unaff_r7[0x16] = 8;
                FUN_0c21a158(iVar10 + 0x100,iVar7,4);
                iVar10 = unaff_r4[0x10];
                *(undefined2 *)(unaff_r7 + 0x16) = 0;
                FUN_0c21a158(iVar10 + 0x100,iVar7,2);
                if (iVar6 == 0) {
                  FUN_0c1b3f50();
                  if (unaff_r7[0xb] < 0xd4) {
                    iVar7 = unaff_r7[0x11];
                    iVar10 = unaff_r4[0x10];
                    unaff_r7[0x16] = iVar9;
                    FUN_0c21a158(iVar10 + 0x100,iVar7,4);
                    iVar9 = unaff_r4[0x10];
                    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar9 + 0xbc);
                    FUN_0c21a158(iVar9 + 0x100,iVar7,2);
                    *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
                         *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
                  }
                  else {
                    iVar7 = unaff_r7[0x11];
                    piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar9 * 4);
                    *piVar2 = *piVar2 + 1;
                    iVar10 = unaff_r4[0x10];
                    unaff_r7[0x16] = iVar9;
                    FUN_0c21a158(iVar10 + 0x100,iVar7,4);
                    iVar10 = unaff_r4[0x10];
                    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar10 + 0xbc);
                    FUN_0c21a158(iVar10 + 0x100,iVar7,2);
                    *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
                         *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
                    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar9);
                  }
                }
                else if (uVar12 != 0) {
                  FUN_0c1b3f50();
                  FUN_0c1b5770();
                  iVar9 = unaff_r4[0x10];
                  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar9 + 0xbc);
                  FUN_0c21a158(iVar9 + 0x100,unaff_r7[0x11],2);
                }
                if (unaff_r4[4] == 0x3d) {
                  iVar9 = FUN_0c20305c();
                  if ((iVar9 != 0) || (iVar9 = FUN_0c20ae9c(), iVar9 != 0)) goto LAB_0c20db66;
                }
                else {
                  iVar9 = unaff_r4[0x10];
                  iVar10 = iVar9 + 0x100;
                  if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                    FUN_0c21a21c(iVar10,0xc0);
                    unaff_r7[0x16] = unaff_r4[1];
                    FUN_0c21a158(iVar10,unaff_r7[0x11],4);
                    *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                  }
                  *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                  FUN_0c21a21c(iVar10,6);
                }
                if (uVar12 == 0) {
                  if (iVar6 == 0) {
                    FUN_0c1b70a0();
                    FUN_0c1b3f50();
                    FUN_0c1b3f50();
                  }
                  else {
                    FUN_0c1b7140();
                    FUN_0c1b3f50();
                    if (0xd3 < iVar6) {
                      piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
                      *piVar2 = *piVar2 + 1;
                    }
                    iVar9 = unaff_r4[0x10];
                    unaff_r7[0x16] = iVar6;
                    FUN_0c21a158(iVar9 + 0x100,unaff_r7[0x11],4);
                  }
                }
                else {
                  FUN_0c1b70a0();
                  FUN_0c1b3f50();
                }
                unaff_r4[0x10] = *(int *)(unaff_r4[0x10] + 4);
                iVar9 = unaff_r4[4];
                if (iVar9 == 0x3b) {
                  iVar9 = FUN_0c20305c();
                  if (iVar9 == 0) goto LAB_0c20d968;
                  goto LAB_0c20db66;
                }
                if ((((iVar9 != -0x56) && (iVar9 != 0x7d)) && (unaff_r4[0xc] == 0)) &&
                   (iVar9 = FUN_0c202220(), iVar9 != 0)) goto LAB_0c20db66;
                goto LAB_0c20d968;
              }
            }
            else {
              iVar5 = 0;
              iVar10 = 0;
              unaff_r7[0x11] = unaff_r4[6];
LAB_0c20dbc8:
              uVar3 = FUN_0c20b810();
              if ((int)uVar3 < 0) goto LAB_0c20dd80;
              iVar6 = unaff_r7[0x12];
              uVar12 = uVar3 & 0x10;
              uVar3 = uVar3 & 0xffffffef;
              if (iVar6 == 0x3e) {
                if (iVar5 != 0) {
                  iVar10 = 0x10;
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
                iVar6 = 0x3e;
                unaff_r7[0xb] = 0x3e;
                uVar8 = unaff_r7[8] + 7U & 0xff;
                uVar3 = 0;
                iVar5 = 0;
                iVar10 = 0;
LAB_0c20dcc6:
                if (uVar12 == 0) {
LAB_0c20dd0c:
                  iVar9 = FUN_0c2076d4();
                  if (iVar9 == 0) {
                    if (uVar8 - 7 < 2) {
                      unaff_r7[0x14] = unaff_r7[0x13];
LAB_0c20d968:
                      iVar10 = iVar6;
                      if (iVar5 != 0) goto LAB_0c20dc6c;
                      goto joined_r0x0c20dc92;
                    }
                    if (uVar12 != 0) {
                      *(undefined4 *)(unaff_r7[0x13] + 0xb8) = 1;
                      iVar9 = unaff_r7[0x10];
                      iVar10 = *(int *)(*(int *)(iVar9 + 0xcc) + *(int *)(iVar9 + 0xbc) * 8 + 4);
                      if (iVar10 != -1) {
                        do {
                          iVar7 = *(int *)(iVar9 + 0x74) + iVar10 * 0x10;
                          if (*(int *)(iVar9 + 0xbc) != *(int *)(iVar7 + 4)) break;
                          if (*(int *)(*(int *)(iVar9 + 0x74) + iVar10 * 0x10) == iVar6) {
                            if (-1 < iVar10) {
                              unaff_r9 = unaff_r7[0x10];
                              iVar6 = unaff_r7[0xb];
                              goto LAB_0c20e4d0;
                            }
                            break;
                          }
                          iVar10 = *(int *)(iVar7 + 8);
                        } while (iVar10 != -1);
                      }
                      iVar9 = FUN_0c1d2998(*unaff_r4,unaff_r7[0x10],iVar6);
                      if (iVar9 < 0) goto LAB_0c20e478;
                      iVar7 = unaff_r7[0x10];
                      iVar10 = *(int *)(iVar7 + 0x74) + iVar9 * 0x10;
                      *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0x87 | 0x30;
                      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar7 + 0xbc);
                      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar7 + 0xc0);
                      *(int *)(*(int *)(iVar7 + 0xcc) + *(int *)(iVar7 + 0xbc) * 8 + 4) = iVar9;
                      *(int *)(iVar7 + 0xc0) = iVar9;
                      iVar9 = *(int *)(iVar7 + 0x74) + iVar9 * 0x10;
                      *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0xfc | 3;
                      FUN_0c1b3f50();
                      FUN_0c1b3f50();
                      FUN_0c1b5770();
                      FUN_0c1b3f50();
                      FUN_0c1b5770();
                      iVar9 = unaff_r4[0x10];
                      *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar9 + 0xbc);
                      FUN_0c21a158(iVar9 + 0x100,unaff_r7 + 0x16,2);
                      goto LAB_0c20d968;
                    }
                    iVar9 = unaff_r4[0x10];
                    if (iVar6 != 0) {
                      iVar10 = iVar9 + 0x100;
                      if (*(int *)(iVar9 + 0x11c) == unaff_r4[1]) {
                        unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                      }
                      else {
                        FUN_0c21a21c(iVar10,0xc0);
                        unaff_r7[0x16] = unaff_r4[1];
                        unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                        FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
                        *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                      }
                      *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                      FUN_0c21a21c(iVar10,0x54);
                      if (0xd3 < iVar6) {
                        piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
                        *piVar2 = *piVar2 + 1;
                      }
                      iVar9 = unaff_r4[0x10];
                      unaff_r7[0x16] = iVar6;
                      FUN_0c21a158(iVar9 + 0x100,unaff_r7[0x11],4);
                      FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
                      goto LAB_0c20d968;
                    }
                    iVar6 = iVar9 + 0x100;
                    if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                      FUN_0c21a21c(iVar6,0xc0);
                      unaff_r7[0x16] = unaff_r4[1];
                      FUN_0c21a158(iVar6,unaff_r7 + 0x16,4);
                      *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                    }
                    *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                    FUN_0c21a21c(iVar6,0x55);
                    FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
                    if (iVar5 != 0) goto LAB_0c20dc66;
                    goto LAB_0c20d978;
                  }
                }
                else {
                  piVar2 = unaff_r7 + iVar5 * 4 + 0x22;
                  iVar9 = piVar2[-6];
                  unaff_r7[0xf] = iVar5 << 4;
                  if (iVar9 != 0) goto LAB_0c20dd0c;
                  iVar9 = piVar2[-8];
                  if (iVar9 != 0) {
LAB_0c20dcea:
                    iVar7 = unaff_r7[0xf];
                    *(undefined1 *)
                     (*(int *)(iVar9 + 0x100) + *(int *)((int)unaff_r7 + iVar7 + 0x74)) = 10;
                    *(undefined4 *)((int)unaff_r7 + iVar7 + 0x70) = 1;
                    goto LAB_0c20dd0c;
                  }
                  *unaff_r7 = (int)piVar2;
                  unaff_r7[1] = uVar3;
                  iVar9 = FUN_0c1da5b8();
                  if (iVar9 == 0) {
                    iVar9 = *(int *)(*unaff_r7 + -0x20);
                    goto LAB_0c20dcea;
                  }
                }
LAB_0c20e478:
                unaff_r9 = unaff_r7[0x10];
                iVar9 = unaff_r7[0xb];
                goto LAB_0c20db6c;
              }
              if (iVar6 == 0x3d) {
                if (iVar5 != 0) goto LAB_0c20e87e;
                iVar10 = 0;
              }
              else if (iVar6 == 0x7a) {
LAB_0c20e87e:
                unaff_r9 = unaff_r7[0x10];
                FUN_0c202220();
                goto LAB_0c20db7c;
              }
LAB_0c20dbfa:
              uVar8 = uVar3 - 2;
              if (1 < uVar8) {
                if (uVar3 == 0) {
                  iVar9 = unaff_r4[4];
                  goto LAB_0c20d790;
                }
                if (2 < uVar3 - 4) goto LAB_0c20dd8a;
                uVar8 = 6;
                uVar3 = uVar3 - 3 & 0xff;
                unaff_r7[0xb] = iVar6;
                goto LAB_0c20dcc6;
              }
              if (uVar12 == 0) {
                iVar9 = FUN_0c2076d4();
                if (iVar9 != 0) goto LAB_0c20db66;
                iVar9 = unaff_r4[0x10];
                if (iVar6 != 0) {
                  iVar10 = iVar9 + 0x100;
                  if (*(int *)(iVar9 + 0x11c) == unaff_r4[1]) {
                    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                  }
                  else {
                    unaff_r7[0xf] = iVar9;
                    FUN_0c21a21c(iVar10,0xc0);
                    unaff_r7[0x16] = unaff_r4[1];
                    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                    FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
                    iVar9 = unaff_r7[0xf];
                    *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                  }
                  *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                  FUN_0c21a21c(iVar10,0x54);
                  if (0xd3 < iVar6) {
                    piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
                    *piVar2 = *piVar2 + 1;
                  }
                  iVar9 = unaff_r4[0x10];
                  unaff_r7[0x16] = iVar6;
                  FUN_0c21a158(iVar9 + 0x100,unaff_r7[0x11],4);
                  FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar8 & 0xff) + 1 & 0xff);
                  goto LAB_0c20d968;
                }
                iVar6 = iVar9 + 0x100;
                if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                  unaff_r7[0x11] = iVar9;
                  FUN_0c21a21c(iVar6,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  FUN_0c21a158(iVar6,unaff_r7 + 0x16,4);
                  iVar9 = unaff_r7[0x11];
                  *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                FUN_0c21a21c(iVar6,0x55);
                FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar8 & 0xff) + 1 & 0xff);
                if (iVar5 == 0) goto LAB_0c20d978;
LAB_0c20dc66:
                iVar6 = 0;
LAB_0c20dc6c:
                iVar5 = unaff_r4[0x10];
                iVar9 = iVar5 + 0x100;
                if (*(int *)(iVar5 + 0x11c) != unaff_r4[1]) {
                  FUN_0c21a21c(iVar9,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  FUN_0c21a158(iVar9,unaff_r7 + 0x16,4);
                  *(int *)(iVar5 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar5 + 0x118) = *(undefined4 *)(iVar5 + 0x104);
                FUN_0c21a21c(iVar9,0x1b);
                iVar10 = iVar6;
joined_r0x0c20dc92:
                if ((0xd3 < iVar10) &&
                   (piVar2 = *(int **)(*(int *)(*(int *)(unaff_r7[0xe] + 0x10) + 0x38) + iVar10 * 4)
                   , iVar5 = *piVar2 + -1, *piVar2 = iVar5, iVar5 < 1)) {
                  FUN_0c1b3ab0();
                }
LAB_0c20d978:
                unaff_r7[0x12] = 0;
                goto LAB_0c20d97c;
              }
              iVar9 = unaff_r7[0x10];
              iVar10 = *(int *)(*(int *)(iVar9 + 0xcc) + *(int *)(iVar9 + 0xbc) * 8 + 4);
              if (iVar10 != -1) {
                do {
                  iVar7 = *(int *)(iVar9 + 0x74) + iVar10 * 0x10;
                  if (*(int *)(iVar9 + 0xbc) != *(int *)(iVar7 + 4)) break;
                  if (iVar6 == *(int *)(*(int *)(iVar9 + 0x74) + iVar10 * 0x10)) {
                    if (-1 < iVar10) {
                      uVar12 = ((uint)*(byte *)(iVar7 + 0xc) << 0x19) >> 0x1c;
                      if ((uVar12 - 5 < 2) || (uVar12 == 9)) goto LAB_0c20e56e;
                      if (uVar3 == 2) {
                        uVar3 = 7;
                      }
                      else {
                        uVar3 = 8;
                      }
                      if (uVar3 == uVar12) goto LAB_0c20e56e;
                      *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0x87 | 0x48;
                      goto LAB_0c20de04;
                    }
                    break;
                  }
                  iVar10 = *(int *)(iVar7 + 8);
                } while (iVar10 != -1);
              }
              iVar10 = unaff_r7[0x10];
              iVar9 = FUN_0c1d349c(*unaff_r4,iVar10,iVar6,uVar3 + 5 & 0xff);
              if (iVar9 < 0) goto LAB_0c20db66;
              iVar9 = *(int *)(iVar10 + 0x74) + iVar9 * 0x10;
              *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0xfc | 3;
LAB_0c20de04:
              iVar9 = unaff_r7[iVar5 * 4 + 0x1c];
              unaff_r7[0xf] = iVar5 << 4;
              if (iVar9 == 0) {
                iVar9 = unaff_r7[iVar5 * 4 + 0x1a];
                if (iVar9 == 0) {
                  iVar9 = FUN_0c1da5b8();
                  if (iVar9 != 0) goto LAB_0c20db66;
                  iVar9 = unaff_r7[iVar5 * 4 + 0x1a];
                }
                iVar10 = unaff_r7[0xf];
                *(undefined1 *)(*(int *)(iVar9 + 0x100) + *(int *)((int)unaff_r7 + iVar10 + 0x74)) =
                     10;
                *(undefined4 *)((int)unaff_r7 + iVar10 + 0x70) = 1;
              }
              iVar9 = FUN_0c2076d4();
              if (iVar9 == 0) {
                *(undefined4 *)(unaff_r7[0x15] + 0xb8) = 1;
                iVar9 = unaff_r4[0x10];
                iVar10 = iVar9 + 0x100;
                if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                  unaff_r7[0x11] = iVar9;
                  FUN_0c21a21c(iVar10,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
                  iVar9 = unaff_r7[0x11];
                  *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                FUN_0c21a21c(iVar10,0x50);
                iVar9 = unaff_r4[0x10];
                iVar10 = iVar9 + 0x100;
                if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                  unaff_r7[0x11] = iVar9;
                  FUN_0c21a21c(iVar10,0xc0);
                  unaff_r7[0x16] = unaff_r4[1];
                  FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
                  iVar9 = unaff_r7[0x11];
                  *(int *)(iVar9 + 0x11c) = unaff_r4[1];
                }
                *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
                FUN_0c21a21c(iVar10,0xbb);
                if (uVar8 == 0) {
                  if (0xd3 < iVar6) {
                    piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
                    *piVar2 = *piVar2 + 1;
                  }
                  iVar9 = unaff_r4[0x10];
                  unaff_r7[0x16] = iVar6;
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                  FUN_0c21a158(iVar9 + 0x100,unaff_r7 + 0x16,4);
                }
                else {
                  iVar10 = FUN_0c1de4c0(unaff_r7[0xe],iVar6,0x2cb3b808);
                  if (iVar10 == 0) goto LAB_0c20db66;
                  if (0xd3 < iVar10) {
                    piVar2 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar10 * 4);
                    *piVar2 = *piVar2 + 1;
                  }
                  iVar9 = unaff_r4[0x10];
                  unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
                  unaff_r7[0x16] = iVar10;
                  FUN_0c21a158(iVar9 + 0x100,unaff_r7 + 0x16,4);
                  iVar7 = unaff_r7[0x10];
                  iVar9 = FUN_0c1d2998(*unaff_r4,iVar7,iVar10);
                  if (iVar9 < 0) {
                    unaff_r9 = unaff_r7[0x10];
                    iVar9 = iVar6;
                    if (0xd3 < iVar10) {
                      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar10);
                    }
                    goto LAB_0c20db6c;
                  }
                  iVar4 = *(int *)(iVar7 + 0x74) + iVar9 * 0x10;
                  bVar1 = *(byte *)(iVar4 + 0xc);
                  unaff_r7[0x10] = iVar7;
                  *(byte *)(iVar4 + 0xc) = bVar1 & 0x87 | 0x40;
                  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar7 + 0xbc);
                  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar7 + 0xc0);
                  *(int *)(*(int *)(iVar7 + 0xcc) + *(int *)(iVar7 + 0xbc) * 8 + 4) = iVar9;
                  *(int *)(iVar7 + 0xc0) = iVar9;
                  iVar9 = *(int *)(iVar7 + 0x74) + iVar9 * 0x10;
                  *(byte *)(iVar9 + 0xc) = *(byte *)(iVar9 + 0xc) & 0xfc | 3;
                  if (0xd3 < iVar10) {
                    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar10);
                  }
                }
                iVar9 = unaff_r4[0x10];
                *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar9 + 0xbc);
                FUN_0c21a158(iVar9 + 0x100,unaff_r7[0x11],2);
                goto LAB_0c20d968;
              }
            }
LAB_0c20db66:
            unaff_r9 = unaff_r7[0x10];
            iVar9 = iVar6;
            goto LAB_0c20db6c;
          }
          iVar5 = FUN_0c20305c();
          if (iVar5 != 0) {
LAB_0c20dd80:
            unaff_r9 = unaff_r7[0x10];
            iVar9 = unaff_r7[0x12];
            goto LAB_0c20db6c;
          }
LAB_0c20d97c:
          iVar9 = unaff_r4[4];
          if (iVar9 == 0x7d) goto code_r0x0c20d984;
          goto LAB_0c20d75c;
        }
        goto LAB_0c20e7de;
      }
    }
  }
  goto LAB_0c20db7c;
LAB_0c20e56e:
  unaff_r9 = unaff_r7[0x10];
LAB_0c20e4d0:
  FUN_0c202220();
  iVar9 = iVar6;
  goto LAB_0c20db6c;
code_r0x0c20d984:
  iVar5 = unaff_r7[0x14];
  unaff_r9 = unaff_r7[0x10];
  if (iVar5 == 0) {
LAB_0c20e7de:
    if (unaff_r7[8] != 0) {
      iVar10 = 0x2cb3cb5c;
    }
    iVar5 = unaff_r4[5];
    iVar9 = unaff_r4[6];
    if (unaff_r7[8] != 0) {
      iVar6 = 8;
    }
    else {
      iVar10 = 0x2cb3cb78;
      iVar6 = 7;
    }
    iVar7 = unaff_r4[1];
    unaff_r4[0xe] = iVar10;
    unaff_r7[0x10] = iVar6;
    unaff_r7[0x11] = iVar7;
    iVar6 = func_0x0c4c85b0(iVar10);
    iVar7 = unaff_r4[0xf];
    unaff_r4[0xf] = iVar6 + iVar10;
    iVar6 = unaff_r4[0xc];
    iVar10 = FUN_0c20305c();
    if (iVar10 == 0) {
      iVar10 = FUN_0c2076d4();
      iVar4 = unaff_r7[0x11];
      unaff_r4[2] = iVar5;
      unaff_r4[0xf] = iVar7;
      unaff_r4[5] = iVar4;
      unaff_r4[0xe] = iVar9;
      unaff_r4[0xc] = iVar6;
      iVar5 = FUN_0c20305c();
      if (iVar10 == 0 && iVar5 == 0) {
        iVar5 = unaff_r7[0x14];
        goto LAB_0c20d99c;
      }
    }
    else {
      iVar10 = unaff_r7[0x11];
      unaff_r4[0xf] = iVar7;
      unaff_r4[5] = iVar10;
      unaff_r4[2] = iVar5;
      unaff_r4[0xe] = iVar9;
      unaff_r4[0xc] = iVar6;
      FUN_0c20305c();
    }
LAB_0c20e832:
    iVar9 = unaff_r7[0x12];
  }
  else {
LAB_0c20d99c:
    *(undefined4 *)(*(int *)(unaff_r9 + 0x100) + unaff_r7[3]) = *(undefined4 *)(iVar5 + 8);
    bVar1 = *(byte *)(unaff_r9 + 0x6e);
    if ((bVar1 & 2) != 0) {
LAB_0c20d9ec:
      iVar5 = FUN_0c20305c();
      if ((iVar5 != 0) || (iVar5 = FUN_0c2046cc(), iVar5 < 0)) goto LAB_0c20e832;
      if (unaff_r7[0x1a] == 0) {
        FUN_0c1b3f50();
      }
      else {
        FUN_0c1d0d48();
      }
      FUN_0c1b3f50();
      iVar5 = unaff_r4[0x10];
      piVar2 = unaff_r7 + 0x16;
      unaff_r7[0x16] = 0x78;
      FUN_0c21a158(iVar5 + 0x100,piVar2,4);
      iVar5 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar5 + 0xbc);
      FUN_0c21a158(iVar5 + 0x100,piVar2,2);
      FUN_0c1b3f50();
      if (unaff_r7[0x1e] != 0) {
        FUN_0c1b3f50();
        FUN_0c1d0d48();
        FUN_0c1b3f50();
        iVar5 = unaff_r4[0x10];
        *(undefined2 *)(unaff_r7 + 0x16) = 0;
        FUN_0c21a158(iVar5 + 0x100,piVar2,2);
        FUN_0c1b3f50();
      }
      uVar11 = 0;
      if (unaff_r7[0xd] == 0) {
        FUN_0c1b62cc();
        FUN_0c1b62cc();
        if (unaff_r7[6] == 0) {
          FUN_0c1b3f50();
          iVar5 = unaff_r4[0x10];
          unaff_r7[0x16] = (*(int *)(unaff_r9 + 0x118) + 1) - unaff_r7[2];
          FUN_0c21a158(iVar5 + 0x100,piVar2,4);
          if (unaff_r7[5] == 0) goto LAB_0c20db98;
code_r0x0c20dae2:
          iVar5 = FUN_0c202278(*unaff_r4);
          if (iVar5 == 0) goto LAB_0c20e832;
        }
        else {
LAB_0c20e6e2:
          iVar5 = FUN_0c2046cc();
          if (iVar5 < 0) goto LAB_0c20e832;
          FUN_0c1b3f50();
          FUN_0c1b5770();
          iVar5 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(unaff_r9 + 0xbc);
          FUN_0c21a158(iVar5 + 0x100,piVar2,2);
          if (unaff_r7[5] != 0) goto code_r0x0c20dae2;
        }
        if (0xd3 < unaff_r7[10]) goto LAB_0c20e6d4;
      }
      else {
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1b5770();
        iVar5 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(unaff_r9 + 0xbc);
        FUN_0c21a158(iVar5 + 0x100,piVar2,2);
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
              (*(int *)(unaff_r7[0xe] + 0x10) + 0x10,*(undefined4 *)(iVar5 + 0x18c));
    iVar10 = unaff_r4[0xe] - unaff_r7[4];
    iVar9 = unaff_r7[0xe];
    *(int *)(iVar5 + 400) = iVar10;
    iVar9 = (*(code *)**(undefined4 **)(iVar9 + 0x10))
                      (*(undefined4 **)(iVar9 + 0x10) + 4,iVar10 + 1);
    if (iVar9 != 0) {
      func_0x0c4c8db0(iVar9,unaff_r7[4],iVar10);
      *(byte *)(iVar9 + iVar10) = bVar1 & 2;
      *(int *)(iVar5 + 0x18c) = iVar9;
      goto LAB_0c20d9ec;
    }
    FUN_0c1cfe3c(unaff_r7[0xe]);
    *(undefined4 *)(iVar5 + 0x18c) = 0;
    iVar9 = unaff_r7[0x12];
  }
LAB_0c20db6c:
  if (0xd3 < iVar9) {
LAB_0c20db74:
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar9);
  }
LAB_0c20db7c:
  if (0xd3 < unaff_r7[10]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[0xd]);
  }
  if (0xd3 < unaff_r7[7]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[6]);
  }
  uVar11 = 0xffffffff;
LAB_0c20db98:
  *(char *)(unaff_r9 + 0x6e) = (char)unaff_r7[9];
  return uVar11;
}


