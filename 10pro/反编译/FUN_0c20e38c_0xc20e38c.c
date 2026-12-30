// FUN_0c20e38c @ 0xc20e38c  (thumb)

undefined4 FUN_0c20e38c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *unaff_r4;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar12;
  int iVar13;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
LAB_0c20dbfa:
  uVar8 = param_3 - 2;
  if (1 < uVar8) {
    if (param_3 != 0) {
      if (2 < param_3 - 4) goto LAB_0c20dd8a;
      uVar9 = 6;
      uVar8 = param_3 - 3 & 0xff;
      unaff_r7[0xb] = unaff_r6;
      goto LAB_0c20dcc6;
    }
    iVar2 = unaff_r4[4];
    goto LAB_0c20d790;
  }
  if (unaff_r11 == 0) {
    iVar2 = FUN_0c2076d4();
    if (iVar2 == 0) {
      iVar2 = unaff_r4[0x10];
      if (unaff_r6 == 0) {
        iVar11 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0x11] = iVar2;
          FUN_0c21a21c(iVar11,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
          iVar2 = unaff_r7[0x11];
          *(int *)(iVar2 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar11,0x55);
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar8 & 0xff) + 1 & 0xff);
        if (unaff_r9 == 0) goto LAB_0c20d978;
        goto LAB_0c20dc66;
      }
      iVar11 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) == unaff_r4[1]) {
        unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
      }
      else {
        unaff_r7[0xf] = iVar2;
        FUN_0c21a21c(iVar11,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
        FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
        iVar2 = unaff_r7[0xf];
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar11,0x54);
      if (0xd3 < unaff_r6) {
        piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
        *piVar3 = *piVar3 + 1;
      }
      iVar2 = unaff_r4[0x10];
      unaff_r7[0x16] = unaff_r6;
      FUN_0c21a158(iVar2 + 0x100,unaff_r7[0x11],4);
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar8 & 0xff) + 1 & 0xff);
      goto LAB_0c20d968;
    }
  }
  else {
    iVar2 = unaff_r7[0x10];
    iVar11 = *(int *)(*(int *)(iVar2 + 0xcc) + *(int *)(iVar2 + 0xbc) * 8 + 4);
    if (iVar11 != -1) {
      do {
        iVar13 = *(int *)(iVar2 + 0x74) + iVar11 * 0x10;
        if (*(int *)(iVar2 + 0xbc) != *(int *)(iVar13 + 4)) break;
        if (unaff_r6 == *(int *)(*(int *)(iVar2 + 0x74) + iVar11 * 0x10)) {
          if (-1 < iVar11) {
            uVar9 = ((uint)*(byte *)(iVar13 + 0xc) << 0x19) >> 0x1c;
            if ((uVar9 - 5 < 2) || (uVar9 == 9)) goto LAB_0c20e56e;
            if (param_3 == 2) {
              uVar4 = 7;
            }
            else {
              uVar4 = 8;
            }
            if (uVar4 == uVar9) goto LAB_0c20e56e;
            *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & 0x87 | 0x48;
            goto LAB_0c20de04;
          }
          break;
        }
        iVar11 = *(int *)(iVar13 + 8);
      } while (iVar11 != -1);
    }
    iVar11 = unaff_r7[0x10];
    iVar2 = FUN_0c1d349c(*unaff_r4,iVar11,unaff_r6,param_3 + 5 & 0xff);
    if (-1 < iVar2) {
      iVar2 = *(int *)(iVar11 + 0x74) + iVar2 * 0x10;
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xfc | 3;
LAB_0c20de04:
      iVar2 = unaff_r7[unaff_r9 * 4 + 0x1c];
      unaff_r7[0xf] = unaff_r9 << 4;
      if (iVar2 == 0) {
        iVar2 = unaff_r7[unaff_r9 * 4 + 0x1a];
        if (iVar2 == 0) {
          iVar2 = FUN_0c1da5b8();
          if (iVar2 != 0) goto LAB_0c20db66;
          iVar2 = unaff_r7[unaff_r9 * 4 + 0x1a];
        }
        iVar11 = unaff_r7[0xf];
        *(undefined1 *)(*(int *)(iVar2 + 0x100) + *(int *)((int)unaff_r7 + iVar11 + 0x74)) = 10;
        *(undefined4 *)((int)unaff_r7 + iVar11 + 0x70) = 1;
      }
      iVar2 = FUN_0c2076d4();
      if (iVar2 == 0) {
        *(undefined4 *)(unaff_r7[0x15] + 0xb8) = 1;
        iVar2 = unaff_r4[0x10];
        iVar11 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0x11] = iVar2;
          FUN_0c21a21c(iVar11,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
          iVar2 = unaff_r7[0x11];
          *(int *)(iVar2 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar11,0x50);
        iVar2 = unaff_r4[0x10];
        iVar11 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0x11] = iVar2;
          FUN_0c21a21c(iVar11,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
          iVar2 = unaff_r7[0x11];
          *(int *)(iVar2 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar11,0xbb);
        if (uVar8 == 0) {
          if (0xd3 < unaff_r6) {
            piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
            *piVar3 = *piVar3 + 1;
          }
          iVar2 = unaff_r4[0x10];
          unaff_r7[0x16] = unaff_r6;
          unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
          FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0x16,4);
        }
        else {
          iVar2 = FUN_0c1de4c0(unaff_r7[0xe],unaff_r6,0x2cb3b808);
          if (iVar2 == 0) goto LAB_0c20db66;
          if (0xd3 < iVar2) {
            piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar2 * 4);
            *piVar3 = *piVar3 + 1;
          }
          iVar11 = unaff_r4[0x10];
          unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
          unaff_r7[0x16] = iVar2;
          FUN_0c21a158(iVar11 + 0x100,unaff_r7 + 0x16,4);
          iVar13 = unaff_r7[0x10];
          iVar11 = FUN_0c1d2998(*unaff_r4,iVar13,iVar2);
          if (iVar11 < 0) {
            iVar13 = unaff_r7[0x10];
            iVar11 = unaff_r6;
            if (0xd3 < iVar2) {
              FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar2);
            }
            goto LAB_0c20db6c;
          }
          iVar10 = *(int *)(iVar13 + 0x74) + iVar11 * 0x10;
          bVar1 = *(byte *)(iVar10 + 0xc);
          unaff_r7[0x10] = iVar13;
          *(byte *)(iVar10 + 0xc) = bVar1 & 0x87 | 0x40;
          *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar13 + 0xbc);
          *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar13 + 0xc0);
          *(int *)(*(int *)(iVar13 + 0xcc) + *(int *)(iVar13 + 0xbc) * 8 + 4) = iVar11;
          *(int *)(iVar13 + 0xc0) = iVar11;
          iVar11 = *(int *)(iVar13 + 0x74) + iVar11 * 0x10;
          *(byte *)(iVar11 + 0xc) = *(byte *)(iVar11 + 0xc) & 0xfc | 3;
          if (0xd3 < iVar2) {
            FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar2);
          }
        }
        iVar2 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
        FUN_0c21a158(iVar2 + 0x100,unaff_r7[0x11],2);
LAB_0c20d968:
        unaff_r10 = unaff_r6;
        if (unaff_r9 != 0) goto LAB_0c20dc6c;
joined_r0x0c20d974:
        if ((0xd3 < unaff_r10) &&
           (piVar3 = *(int **)(*(int *)(*(int *)(unaff_r7[0xe] + 0x10) + 0x38) + unaff_r10 * 4),
           iVar2 = *piVar3 + -1, *piVar3 = iVar2, iVar2 < 1)) {
          FUN_0c1b3ab0();
        }
LAB_0c20d978:
        unaff_r7[0x12] = unaff_r8;
        do {
          iVar2 = unaff_r4[4];
          if (iVar2 == 0x7d) {
            iVar2 = unaff_r7[0x14];
            iVar13 = unaff_r7[0x10];
            if (iVar2 == 0) {
              if (unaff_r7[8] != 0) {
                unaff_r10 = 0x2cb3cb5c;
              }
              iVar2 = unaff_r4[5];
              iVar11 = unaff_r4[6];
              if (unaff_r7[8] != 0) {
                iVar10 = 8;
              }
              else {
                unaff_r10 = 0x2cb3cb78;
                iVar10 = 7;
              }
              iVar5 = unaff_r4[1];
              unaff_r4[0xe] = unaff_r10;
              unaff_r7[0x10] = iVar10;
              unaff_r7[0x11] = iVar5;
              iVar10 = func_0x0c4c85b0(unaff_r10);
              iVar5 = unaff_r4[0xf];
              unaff_r4[0xf] = iVar10 + unaff_r10;
              iVar12 = unaff_r4[0xc];
              iVar10 = FUN_0c20305c();
              if (iVar10 == 0) {
                iVar10 = FUN_0c2076d4();
                iVar6 = unaff_r7[0x11];
                unaff_r4[2] = iVar2;
                unaff_r4[0xf] = iVar5;
                unaff_r4[5] = iVar6;
                unaff_r4[0xe] = iVar11;
                unaff_r4[0xc] = iVar12;
                iVar2 = FUN_0c20305c();
                if (iVar10 == 0 && iVar2 == 0) {
                  iVar2 = unaff_r7[0x14];
                  goto LAB_0c20d99c;
                }
              }
              else {
                iVar10 = unaff_r7[0x11];
                unaff_r4[0xf] = iVar5;
                unaff_r4[5] = iVar10;
                unaff_r4[2] = iVar2;
                unaff_r4[0xe] = iVar11;
                unaff_r4[0xc] = iVar12;
                FUN_0c20305c();
              }
            }
            else {
LAB_0c20d99c:
              *(undefined4 *)(*(int *)(iVar13 + 0x100) + unaff_r7[3]) = *(undefined4 *)(iVar2 + 8);
              bVar1 = *(byte *)(iVar13 + 0x6e);
              if ((bVar1 & 2) == 0) {
                (**(code **)(*(int *)(unaff_r7[0xe] + 0x10) + 4))
                          (*(int *)(unaff_r7[0xe] + 0x10) + 0x10,*(undefined4 *)(iVar2 + 0x18c));
                iVar10 = unaff_r4[0xe] - unaff_r7[4];
                iVar11 = unaff_r7[0xe];
                *(int *)(iVar2 + 400) = iVar10;
                iVar11 = (*(code *)**(undefined4 **)(iVar11 + 0x10))
                                   (*(undefined4 **)(iVar11 + 0x10) + 4,iVar10 + 1);
                if (iVar11 == 0) {
                  FUN_0c1cfe3c(unaff_r7[0xe]);
                  *(undefined4 *)(iVar2 + 0x18c) = 0;
                  iVar11 = unaff_r7[0x12];
                  goto LAB_0c20db6c;
                }
                func_0x0c4c8db0(iVar11,unaff_r7[4],iVar10);
                *(byte *)(iVar11 + iVar10) = bVar1 & 2;
                *(int *)(iVar2 + 0x18c) = iVar11;
              }
              iVar2 = FUN_0c20305c();
              if ((iVar2 == 0) && (iVar2 = FUN_0c2046cc(), -1 < iVar2)) {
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
                uVar7 = 0;
                if (unaff_r7[0xd] == 0) {
                  FUN_0c1b62cc();
                  FUN_0c1b62cc();
                  if (unaff_r7[6] == 0) {
                    FUN_0c1b3f50();
                    iVar2 = unaff_r4[0x10];
                    unaff_r7[0x16] = (*(int *)(iVar13 + 0x118) + 1) - unaff_r7[2];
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
                    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar13 + 0xbc);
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
                  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar13 + 0xbc);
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
            }
LAB_0c20e832:
            iVar11 = unaff_r7[0x12];
            goto LAB_0c20db6c;
          }
          if (iVar2 != 0x3b) goto code_r0x0c20d762;
          iVar2 = FUN_0c20305c();
          if (iVar2 != 0) goto LAB_0c20dd80;
        } while( true );
      }
    }
  }
LAB_0c20db66:
  iVar13 = unaff_r7[0x10];
  iVar11 = unaff_r6;
  goto LAB_0c20db6c;
code_r0x0c20d762:
  if (iVar2 == -0x28) {
    iVar2 = FUN_0c20305c();
    if (iVar2 != 0) goto LAB_0c20dd80;
    iVar2 = unaff_r4[4];
    if ((iVar2 != 0x3b) && (iVar2 != 0x3d)) {
      iVar2 = unaff_r4[0x10];
      iVar11 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar11,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar11,0x1b);
      unaff_r10 = 0x10;
      unaff_r9 = 1;
      unaff_r7[0x11] = unaff_r4[6];
      goto LAB_0c20dbc8;
    }
    unaff_r9 = 0;
    unaff_r6 = 0x2e;
    unaff_r10 = 0;
    unaff_r7[0x11] = unaff_r4[6];
    unaff_r7[0x12] = 0x2e;
    unaff_r11 = 0;
LAB_0c20d790:
    if (iVar2 != 0x28) {
      if (1 < unaff_r6 - 0x3dU) {
        if (unaff_r11 == 0) goto LAB_0c20d7a8;
        iVar2 = unaff_r7[0x10];
        iVar11 = *(int *)(*(int *)(iVar2 + 0xcc) + *(int *)(iVar2 + 0xbc) * 8 + 4);
        if (iVar11 == -1) goto LAB_0c20e2da;
        goto LAB_0c20e2ce;
      }
      goto LAB_0c20e86e;
    }
LAB_0c20dd8a:
    if (unaff_r6 != 0x3e) {
      uVar8 = 0;
      uVar9 = 6;
      unaff_r7[0xb] = unaff_r6;
      goto LAB_0c20dcc6;
    }
    if (unaff_r9 != 0) {
      unaff_r10 = 0x10;
      uVar8 = 0;
      uVar9 = 6;
      unaff_r7[0xb] = 0x3e;
      goto LAB_0c20dcc6;
    }
  }
  else {
    unaff_r9 = 0;
    unaff_r10 = 0;
    unaff_r7[0x11] = unaff_r4[6];
LAB_0c20dbc8:
    param_3 = FUN_0c20b810();
    if ((int)param_3 < 0) {
LAB_0c20dd80:
      iVar13 = unaff_r7[0x10];
      iVar11 = unaff_r7[0x12];
      goto LAB_0c20db6c;
    }
    unaff_r6 = unaff_r7[0x12];
    unaff_r11 = param_3 & 0x10;
    param_3 = param_3 & 0xffffffef;
    if (unaff_r6 != 0x3e) {
      if (unaff_r6 == 0x3d) {
        if (unaff_r9 == 0) {
          unaff_r10 = 0;
          goto LAB_0c20dbfa;
        }
      }
      else if (unaff_r6 != 0x7a) goto LAB_0c20dbfa;
      goto LAB_0c20e87e;
    }
    if (unaff_r9 != 0) {
      unaff_r10 = 0x10;
      goto LAB_0c20dbfa;
    }
    if (param_3 != 0) {
LAB_0c20e87e:
      iVar13 = unaff_r7[0x10];
      FUN_0c202220();
      goto LAB_0c20db7c;
    }
    if (unaff_r4[4] != 0x28) {
LAB_0c20e86e:
      iVar13 = unaff_r7[0x10];
      FUN_0c202220();
      goto LAB_0c20db7c;
    }
  }
  if (unaff_r7[0x14] != 0) {
    iVar13 = unaff_r7[0x10];
    FUN_0c202220();
    goto LAB_0c20db7c;
  }
  unaff_r6 = 0x3e;
  unaff_r7[0xb] = 0x3e;
  uVar9 = unaff_r7[8] + 7U & 0xff;
  uVar8 = 0;
  unaff_r9 = 0;
  unaff_r10 = 0;
LAB_0c20dcc6:
  if (unaff_r11 != 0) {
    piVar3 = unaff_r7 + unaff_r9 * 4 + 0x22;
    iVar2 = piVar3[-6];
    unaff_r7[0xf] = unaff_r9 << 4;
    if (iVar2 == 0) {
      iVar2 = piVar3[-8];
      if (iVar2 == 0) {
        *unaff_r7 = (int)piVar3;
        unaff_r7[1] = uVar8;
        iVar2 = FUN_0c1da5b8();
        if (iVar2 != 0) goto LAB_0c20e478;
        iVar2 = *(int *)(*unaff_r7 + -0x20);
      }
      iVar11 = unaff_r7[0xf];
      *(undefined1 *)(*(int *)(iVar2 + 0x100) + *(int *)((int)unaff_r7 + iVar11 + 0x74)) = 10;
      *(undefined4 *)((int)unaff_r7 + iVar11 + 0x70) = 1;
    }
  }
  iVar2 = FUN_0c2076d4();
  if (iVar2 != 0) goto LAB_0c20e478;
  if (uVar9 - 7 < 2) {
    unaff_r7[0x14] = unaff_r7[0x13];
    goto LAB_0c20d968;
  }
  if (unaff_r11 != 0) {
    *(undefined4 *)(unaff_r7[0x13] + 0xb8) = 1;
    iVar2 = unaff_r7[0x10];
    iVar11 = *(int *)(*(int *)(iVar2 + 0xcc) + *(int *)(iVar2 + 0xbc) * 8 + 4);
    if (iVar11 == -1) goto LAB_0c20e120;
    goto LAB_0c20e114;
  }
  iVar2 = unaff_r4[0x10];
  if (unaff_r6 != 0) {
    iVar11 = iVar2 + 0x100;
    if (*(int *)(iVar2 + 0x11c) == unaff_r4[1]) {
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    }
    else {
      FUN_0c21a21c(iVar11,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
      FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
      *(int *)(iVar2 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
    FUN_0c21a21c(iVar11,0x54);
    if (0xd3 < unaff_r6) {
      piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
      *piVar3 = *piVar3 + 1;
    }
    iVar2 = unaff_r4[0x10];
    unaff_r7[0x16] = unaff_r6;
    FUN_0c21a158(iVar2 + 0x100,unaff_r7[0x11],4);
    FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
    goto LAB_0c20d968;
  }
  iVar11 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar11,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
    *(int *)(iVar2 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar11,0x55);
  FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
  if (unaff_r9 != 0) goto LAB_0c20dc66;
  goto LAB_0c20d978;
  while( true ) {
    if (*(int *)(*(int *)(iVar2 + 0x74) + iVar11 * 0x10) == unaff_r6) {
      if (-1 < iVar11) goto LAB_0c20e56e;
      break;
    }
    iVar11 = *(int *)(iVar13 + 8);
    if (iVar11 == -1) break;
LAB_0c20e2ce:
    iVar13 = *(int *)(iVar2 + 0x74) + iVar11 * 0x10;
    if (*(int *)(iVar2 + 0xbc) != *(int *)(iVar13 + 4)) break;
  }
LAB_0c20e2da:
  iVar11 = unaff_r7[0x10];
  iVar2 = FUN_0c1d349c(*unaff_r4,iVar11,unaff_r6,5);
  if (iVar2 < 0) goto LAB_0c20db66;
  iVar2 = *(int *)(iVar11 + 0x74) + iVar2 * 0x10;
  *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xfc | 3;
  FUN_0c1b3f50();
  FUN_0c1b5770();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar2 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
  FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0x16,2);
LAB_0c20d7a8:
  iVar2 = unaff_r7[unaff_r9 * 4 + 0x1a];
  unaff_r7[0xf] = unaff_r9 << 4;
  if ((iVar2 == 0) && (iVar2 = FUN_0c1da5b8(), iVar2 != 0)) goto LAB_0c20db66;
  if (unaff_r6 == 0) {
    piVar3 = unaff_r7 + 0x16;
    uVar7 = *(undefined4 *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c);
    unaff_r7[0x11] = (int)piVar3;
    FUN_0c12a8bc(piVar3,0x10,0x2cb76660,uVar7);
    iVar11 = FUN_0c1de4c0(unaff_r7[0xe],unaff_r9 + 0x76,piVar3);
    if (iVar11 == 0) {
      iVar13 = unaff_r7[0x10];
      goto LAB_0c20db7c;
    }
    iVar2 = FUN_0c2046cc();
    if (iVar2 < 0) {
      iVar13 = unaff_r7[0x10];
      if (iVar11 < 0xd4) goto LAB_0c20db7c;
      goto LAB_0c20db74;
    }
    iVar13 = unaff_r4[0x10];
    iVar2 = iVar13 + 0x100;
    if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
      unaff_r7[0xb] = iVar2;
      FUN_0c21a21c(iVar2,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
      iVar2 = unaff_r7[0xb];
      *(int *)(iVar13 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
    FUN_0c21a21c(iVar2,0x70);
    iVar13 = unaff_r4[0x10];
    iVar2 = iVar13 + 0x100;
    if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
      unaff_r7[0xb] = iVar2;
      FUN_0c21a21c(iVar2,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
      iVar2 = unaff_r7[0xb];
      *(int *)(iVar13 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
    FUN_0c21a21c(iVar2,0xbb);
    unaff_r7[0xb] = iVar11;
    if (0xd3 < iVar11) {
      piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar11 * 4);
      *piVar3 = *piVar3 + 1;
    }
    iVar13 = unaff_r7[0x11];
    iVar2 = unaff_r4[0x10];
    unaff_r7[0x16] = iVar11;
    FUN_0c21a158(iVar2 + 0x100,iVar13,4);
    iVar2 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
    FUN_0c21a158(iVar2 + 0x100,iVar13,2);
  }
  else {
    iVar11 = 0;
    unaff_r7[0xb] = 0;
    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
  }
  iVar13 = *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x68);
  unaff_r4[0x10] = iVar13;
  iVar2 = iVar13 + 0x100;
  if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
    unaff_r7[1] = iVar2;
    FUN_0c21a21c(iVar2,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(unaff_r7[1],unaff_r7[0x11],4);
    iVar2 = unaff_r7[1];
    *(int *)(iVar13 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
  FUN_0c21a21c(iVar2,0xb6);
  iVar13 = unaff_r7[0x11];
  iVar2 = unaff_r4[0x10];
  unaff_r7[0x16] = 8;
  FUN_0c21a158(iVar2 + 0x100,iVar13,4);
  iVar2 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)unaff_r8;
  FUN_0c21a158(iVar2 + 0x100,iVar13,2);
  if (unaff_r6 == 0) {
    FUN_0c1b3f50();
    if (unaff_r7[0xb] < 0xd4) {
      iVar13 = unaff_r7[0x11];
      iVar2 = unaff_r4[0x10];
      unaff_r7[0x16] = iVar11;
      FUN_0c21a158(iVar2 + 0x100,iVar13,4);
      iVar2 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
      FUN_0c21a158(iVar2 + 0x100,iVar13,2);
      *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
           *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
    }
    else {
      iVar13 = unaff_r7[0x11];
      piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar11 * 4);
      *piVar3 = *piVar3 + 1;
      iVar2 = unaff_r4[0x10];
      unaff_r7[0x16] = iVar11;
      FUN_0c21a158(iVar2 + 0x100,iVar13,4);
      iVar2 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
      FUN_0c21a158(iVar2 + 0x100,iVar13,2);
      *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
           *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar11);
    }
  }
  else if (unaff_r11 != 0) {
    FUN_0c1b3f50();
    FUN_0c1b5770();
    iVar2 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
    FUN_0c21a158(iVar2 + 0x100,unaff_r7[0x11],2);
  }
  if (unaff_r4[4] == 0x3d) {
    iVar2 = FUN_0c20305c();
    if ((iVar2 != 0) || (iVar2 = FUN_0c20ae9c(), iVar2 != 0)) goto LAB_0c20db66;
  }
  else {
    iVar2 = unaff_r4[0x10];
    iVar11 = iVar2 + 0x100;
    if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
      FUN_0c21a21c(iVar11,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      FUN_0c21a158(iVar11,unaff_r7[0x11],4);
      *(int *)(iVar2 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
    FUN_0c21a21c(iVar11,6);
  }
  if (unaff_r11 == 0) {
    if (unaff_r6 == 0) {
      FUN_0c1b70a0();
      FUN_0c1b3f50();
      FUN_0c1b3f50();
    }
    else {
      FUN_0c1b7140();
      FUN_0c1b3f50();
      if (0xd3 < unaff_r6) {
        piVar3 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
        *piVar3 = *piVar3 + 1;
      }
      iVar2 = unaff_r4[0x10];
      unaff_r7[0x16] = unaff_r6;
      FUN_0c21a158(iVar2 + 0x100,unaff_r7[0x11],4);
    }
  }
  else {
    FUN_0c1b70a0();
    FUN_0c1b3f50();
  }
  unaff_r4[0x10] = *(int *)(unaff_r4[0x10] + 4);
  iVar2 = unaff_r4[4];
  if (iVar2 == 0x3b) {
    iVar2 = FUN_0c20305c();
  }
  else {
    if (((iVar2 == -0x56) || (iVar2 == 0x7d)) || (unaff_r4[0xc] != 0)) goto LAB_0c20d968;
    iVar2 = FUN_0c202220();
  }
  if (iVar2 != 0) goto LAB_0c20db66;
  goto LAB_0c20d968;
  while( true ) {
    if (*(int *)(*(int *)(iVar2 + 0x74) + iVar11 * 0x10) == unaff_r6) {
      if (-1 < iVar11) {
        iVar13 = unaff_r7[0x10];
        unaff_r6 = unaff_r7[0xb];
        goto LAB_0c20e4d0;
      }
      break;
    }
    iVar11 = *(int *)(iVar13 + 8);
    if (iVar11 == -1) break;
LAB_0c20e114:
    iVar13 = *(int *)(iVar2 + 0x74) + iVar11 * 0x10;
    if (*(int *)(iVar2 + 0xbc) != *(int *)(iVar13 + 4)) break;
  }
LAB_0c20e120:
  iVar2 = FUN_0c1d2998(*unaff_r4,unaff_r7[0x10],unaff_r6);
  if (iVar2 < 0) {
LAB_0c20e478:
    iVar13 = unaff_r7[0x10];
    iVar11 = unaff_r7[0xb];
    goto LAB_0c20db6c;
  }
  iVar13 = unaff_r7[0x10];
  iVar11 = *(int *)(iVar13 + 0x74) + iVar2 * 0x10;
  *(byte *)(iVar11 + 0xc) = *(byte *)(iVar11 + 0xc) & 0x87 | 0x30;
  *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar13 + 0xbc);
  *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar13 + 0xc0);
  *(int *)(*(int *)(iVar13 + 0xcc) + *(int *)(iVar13 + 0xbc) * 8 + 4) = iVar2;
  *(int *)(iVar13 + 0xc0) = iVar2;
  iVar2 = *(int *)(iVar13 + 0x74) + iVar2 * 0x10;
  *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xfc | 3;
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar2 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
  FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0x16,2);
  goto LAB_0c20d968;
LAB_0c20dc66:
  unaff_r6 = 0;
LAB_0c20dc6c:
  iVar2 = unaff_r4[0x10];
  iVar11 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar11,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar11,unaff_r7 + 0x16,4);
    *(int *)(iVar2 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar11,0x1b);
  unaff_r10 = unaff_r6;
  goto joined_r0x0c20d974;
LAB_0c20e56e:
  iVar13 = unaff_r7[0x10];
LAB_0c20e4d0:
  FUN_0c202220();
  iVar11 = unaff_r6;
LAB_0c20db6c:
  if (0xd3 < iVar11) {
LAB_0c20db74:
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar11);
  }
LAB_0c20db7c:
  if (0xd3 < unaff_r7[10]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[0xd]);
  }
  if (0xd3 < unaff_r7[7]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[6]);
  }
  uVar7 = 0xffffffff;
LAB_0c20db98:
  *(char *)(iVar13 + 0x6e) = (char)unaff_r7[9];
  return uVar7;
}


