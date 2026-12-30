// FUN_0c20d7a4 @ 0xc20d7a4  (thumb)

undefined4 FUN_0c20d7a4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *unaff_r4;
  int iVar10;
  uint uVar11;
  int unaff_r6;
  int iVar12;
  int *unaff_r7;
  int unaff_r8;
  int iVar13;
  int unaff_r9;
  uint unaff_r11;
  char in_ZR;
  
code_r0x0c20d7a4:
  if (in_ZR != '\0') {
LAB_0c20d7a8:
    iVar6 = unaff_r7[unaff_r9 * 4 + 0x1a];
    unaff_r7[0xf] = unaff_r9 << 4;
    if ((iVar6 == 0) && (iVar6 = FUN_0c1da5b8(), iVar6 != 0)) goto LAB_0c20db66;
    if (unaff_r6 != 0) {
      iVar6 = 0;
      unaff_r7[0xb] = 0;
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
LAB_0c20d894:
      iVar10 = *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x68);
      unaff_r4[0x10] = iVar10;
      iVar2 = iVar10 + 0x100;
      if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar2;
        FUN_0c21a21c(iVar2,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(unaff_r7[1],unaff_r7[0x11],4);
        iVar2 = unaff_r7[1];
        *(int *)(iVar10 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
      FUN_0c21a21c(iVar2,0xb6);
      iVar10 = unaff_r7[0x11];
      iVar2 = unaff_r4[0x10];
      unaff_r7[0x16] = 8;
      FUN_0c21a158(iVar2 + 0x100,iVar10,4);
      iVar2 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)unaff_r8;
      FUN_0c21a158(iVar2 + 0x100,iVar10,2);
      if (unaff_r6 == 0) {
        FUN_0c1b3f50();
        if (unaff_r7[0xb] < 0xd4) {
          iVar10 = unaff_r7[0x11];
          iVar2 = unaff_r4[0x10];
          unaff_r7[0x16] = iVar6;
          FUN_0c21a158(iVar2 + 0x100,iVar10,4);
          iVar6 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar6 + 0xbc);
          FUN_0c21a158(iVar6 + 0x100,iVar10,2);
          *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
               *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
        }
        else {
          iVar10 = unaff_r7[0x11];
          piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
          *piVar4 = *piVar4 + 1;
          iVar2 = unaff_r4[0x10];
          unaff_r7[0x16] = iVar6;
          FUN_0c21a158(iVar2 + 0x100,iVar10,4);
          iVar2 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
          FUN_0c21a158(iVar2 + 0x100,iVar10,2);
          *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
               *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
          FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar6);
        }
      }
      else if (unaff_r11 != 0) {
        FUN_0c1b3f50();
        FUN_0c1b5770();
        iVar6 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar6 + 0xbc);
        FUN_0c21a158(iVar6 + 0x100,unaff_r7[0x11],2);
      }
      if (unaff_r4[4] == 0x3d) {
        iVar6 = FUN_0c20305c();
        if ((iVar6 != 0) || (iVar6 = FUN_0c20ae9c(), iVar6 != 0)) goto LAB_0c20db66;
        if (unaff_r11 == 0) goto LAB_0c20d92a;
LAB_0c20e1de:
        FUN_0c1b70a0();
        FUN_0c1b3f50();
      }
      else {
        iVar6 = unaff_r4[0x10];
        iVar2 = iVar6 + 0x100;
        if (*(int *)(iVar6 + 0x11c) != unaff_r4[1]) {
          FUN_0c21a21c(iVar2,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(iVar2,unaff_r7[0x11],4);
          *(int *)(iVar6 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
        FUN_0c21a21c(iVar2,6);
        if (unaff_r11 != 0) goto LAB_0c20e1de;
LAB_0c20d92a:
        if (unaff_r6 == 0) {
          FUN_0c1b70a0();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
        }
        else {
          FUN_0c1b7140();
          FUN_0c1b3f50();
          if (0xd3 < unaff_r6) {
            piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
            *piVar4 = *piVar4 + 1;
          }
          iVar6 = unaff_r4[0x10];
          unaff_r7[0x16] = unaff_r6;
          FUN_0c21a158(iVar6 + 0x100,unaff_r7[0x11],4);
        }
      }
      unaff_r4[0x10] = *(int *)(unaff_r4[0x10] + 4);
      iVar6 = unaff_r4[4];
      if (iVar6 == 0x3b) {
        iVar6 = FUN_0c20305c();
      }
      else {
        if (((iVar6 == -0x56) || (iVar6 == 0x7d)) || (unaff_r4[0xc] != 0)) goto LAB_0c20d968;
        iVar6 = FUN_0c202220();
      }
      if (iVar6 == 0) {
LAB_0c20d968:
        if (unaff_r9 != 0) goto LAB_0c20dc6c;
joined_r0x0c20d974:
        if ((0xd3 < unaff_r6) &&
           (piVar4 = *(int **)(*(int *)(*(int *)(unaff_r7[0xe] + 0x10) + 0x38) + unaff_r6 * 4),
           iVar6 = *piVar4 + -1, *piVar4 = iVar6, iVar6 < 1)) {
          FUN_0c1b3ab0();
        }
LAB_0c20d978:
        unaff_r7[0x12] = unaff_r8;
        do {
          iVar6 = unaff_r4[4];
          if (iVar6 == 0x7d) {
            iVar6 = unaff_r7[0x14];
            iVar2 = unaff_r7[0x10];
            if (iVar6 == 0) {
              if (unaff_r7[8] != 0) {
                unaff_r6 = 0x2cb3cb5c;
              }
              iVar6 = unaff_r4[5];
              iVar10 = unaff_r4[6];
              if (unaff_r7[8] != 0) {
                iVar12 = 8;
              }
              else {
                unaff_r6 = 0x2cb3cb78;
                iVar12 = 7;
              }
              iVar8 = unaff_r4[1];
              unaff_r4[0xe] = unaff_r6;
              unaff_r7[0x10] = iVar12;
              unaff_r7[0x11] = iVar8;
              iVar12 = func_0x0c4c85b0(unaff_r6);
              iVar8 = unaff_r4[0xf];
              unaff_r4[0xf] = iVar12 + unaff_r6;
              iVar13 = unaff_r4[0xc];
              iVar12 = FUN_0c20305c();
              if (iVar12 == 0) {
                iVar12 = FUN_0c2076d4();
                iVar9 = unaff_r7[0x11];
                unaff_r4[2] = iVar6;
                unaff_r4[0xf] = iVar8;
                unaff_r4[5] = iVar9;
                unaff_r4[0xe] = iVar10;
                unaff_r4[0xc] = iVar13;
                iVar6 = FUN_0c20305c();
                if (iVar12 == 0 && iVar6 == 0) {
                  iVar6 = unaff_r7[0x14];
                  goto LAB_0c20d99c;
                }
              }
              else {
                iVar12 = unaff_r7[0x11];
                unaff_r4[0xf] = iVar8;
                unaff_r4[5] = iVar12;
                unaff_r4[2] = iVar6;
                unaff_r4[0xe] = iVar10;
                unaff_r4[0xc] = iVar13;
                FUN_0c20305c();
              }
            }
            else {
LAB_0c20d99c:
              *(undefined4 *)(*(int *)(iVar2 + 0x100) + unaff_r7[3]) = *(undefined4 *)(iVar6 + 8);
              bVar1 = *(byte *)(iVar2 + 0x6e);
              if ((bVar1 & 2) == 0) {
                (**(code **)(*(int *)(unaff_r7[0xe] + 0x10) + 4))
                          (*(int *)(unaff_r7[0xe] + 0x10) + 0x10,*(undefined4 *)(iVar6 + 0x18c));
                iVar12 = unaff_r4[0xe] - unaff_r7[4];
                iVar10 = unaff_r7[0xe];
                *(int *)(iVar6 + 400) = iVar12;
                iVar10 = (*(code *)**(undefined4 **)(iVar10 + 0x10))
                                   (*(undefined4 **)(iVar10 + 0x10) + 4,iVar12 + 1);
                if (iVar10 == 0) {
                  FUN_0c1cfe3c(unaff_r7[0xe]);
                  *(undefined4 *)(iVar6 + 0x18c) = 0;
                  unaff_r6 = unaff_r7[0x12];
                  goto joined_r0x0c20db70;
                }
                func_0x0c4c8db0(iVar10,unaff_r7[4],iVar12);
                *(byte *)(iVar10 + iVar12) = bVar1 & 2;
                *(int *)(iVar6 + 0x18c) = iVar10;
              }
              iVar6 = FUN_0c20305c();
              if ((iVar6 == 0) && (iVar6 = FUN_0c2046cc(), -1 < iVar6)) {
                if (unaff_r7[0x1a] == 0) {
                  FUN_0c1b3f50();
                }
                else {
                  FUN_0c1d0d48();
                }
                FUN_0c1b3f50();
                iVar6 = unaff_r4[0x10];
                piVar4 = unaff_r7 + 0x16;
                unaff_r7[0x16] = 0x78;
                FUN_0c21a158(iVar6 + 0x100,piVar4,4);
                iVar6 = unaff_r4[0x10];
                *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar6 + 0xbc);
                FUN_0c21a158(iVar6 + 0x100,piVar4,2);
                FUN_0c1b3f50();
                if (unaff_r7[0x1e] != 0) {
                  FUN_0c1b3f50();
                  FUN_0c1d0d48();
                  FUN_0c1b3f50();
                  iVar6 = unaff_r4[0x10];
                  *(undefined2 *)(unaff_r7 + 0x16) = 0;
                  FUN_0c21a158(iVar6 + 0x100,piVar4,2);
                  FUN_0c1b3f50();
                }
                uVar7 = 0;
                if (unaff_r7[0xd] == 0) {
                  FUN_0c1b62cc();
                  FUN_0c1b62cc();
                  if (unaff_r7[6] == 0) {
                    FUN_0c1b3f50();
                    iVar6 = unaff_r4[0x10];
                    unaff_r7[0x16] = (*(int *)(iVar2 + 0x118) + 1) - unaff_r7[2];
                    FUN_0c21a158(iVar6 + 0x100,piVar4,4);
                    if (unaff_r7[5] == 0) goto LAB_0c20db98;
code_r0x0c20dae2:
                    iVar6 = FUN_0c202278(*unaff_r4);
                    if (iVar6 == 0) goto LAB_0c20e832;
                  }
                  else {
LAB_0c20e6e2:
                    iVar6 = FUN_0c2046cc();
                    if (iVar6 < 0) goto LAB_0c20e832;
                    FUN_0c1b3f50();
                    FUN_0c1b5770();
                    iVar6 = unaff_r4[0x10];
                    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
                    FUN_0c21a158(iVar6 + 0x100,piVar4,2);
                    if (unaff_r7[5] != 0) goto code_r0x0c20dae2;
                  }
                  if (0xd3 < unaff_r7[10]) goto LAB_0c20e6d4;
                }
                else {
                  FUN_0c1b3f50();
                  FUN_0c1b3f50();
                  FUN_0c1b5770();
                  iVar6 = unaff_r4[0x10];
                  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
                  FUN_0c21a158(iVar6 + 0x100,piVar4,2);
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
            unaff_r6 = unaff_r7[0x12];
            goto joined_r0x0c20db70;
          }
          if (iVar6 != 0x3b) goto code_r0x0c20d762;
          iVar6 = FUN_0c20305c();
          if (iVar6 != 0) goto LAB_0c20dd80;
        } while( true );
      }
      goto LAB_0c20db66;
    }
    piVar4 = unaff_r7 + 0x16;
    uVar7 = *(undefined4 *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c);
    unaff_r7[0x11] = (int)piVar4;
    FUN_0c12a8bc(piVar4,0x10,0x2cb76660,uVar7);
    iVar6 = FUN_0c1de4c0(unaff_r7[0xe],unaff_r9 + 0x76,piVar4);
    if (iVar6 != 0) {
      iVar2 = FUN_0c2046cc();
      if (-1 < iVar2) {
        iVar10 = unaff_r4[0x10];
        iVar2 = iVar10 + 0x100;
        if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0xb] = iVar2;
          FUN_0c21a21c(iVar2,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
          iVar2 = unaff_r7[0xb];
          *(int *)(iVar10 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
        FUN_0c21a21c(iVar2,0x70);
        iVar10 = unaff_r4[0x10];
        iVar2 = iVar10 + 0x100;
        if (*(int *)(iVar10 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0xb] = iVar2;
          FUN_0c21a21c(iVar2,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
          iVar2 = unaff_r7[0xb];
          *(int *)(iVar10 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar10 + 0x118) = *(undefined4 *)(iVar10 + 0x104);
        FUN_0c21a21c(iVar2,0xbb);
        unaff_r7[0xb] = iVar6;
        if (0xd3 < iVar6) {
          piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
          *piVar4 = *piVar4 + 1;
        }
        iVar10 = unaff_r7[0x11];
        iVar2 = unaff_r4[0x10];
        unaff_r7[0x16] = iVar6;
        FUN_0c21a158(iVar2 + 0x100,iVar10,4);
        iVar2 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar2 + 0xbc);
        FUN_0c21a158(iVar2 + 0x100,iVar10,2);
        goto LAB_0c20d894;
      }
      iVar2 = unaff_r7[0x10];
      unaff_r6 = iVar6;
      goto joined_r0x0c20db70;
    }
    iVar2 = unaff_r7[0x10];
    goto LAB_0c20db7c;
  }
  iVar6 = unaff_r7[0x10];
  iVar2 = *(int *)(*(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xbc) * 8 + 4);
  if (iVar2 != -1) {
    do {
      iVar10 = *(int *)(iVar6 + 0x74) + iVar2 * 0x10;
      if (*(int *)(iVar6 + 0xbc) != *(int *)(iVar10 + 4)) break;
      if (*(int *)(*(int *)(iVar6 + 0x74) + iVar2 * 0x10) == unaff_r6) {
        if (-1 < iVar2) goto LAB_0c20e56e;
        break;
      }
      iVar2 = *(int *)(iVar10 + 8);
    } while (iVar2 != -1);
  }
  iVar2 = unaff_r7[0x10];
  iVar6 = FUN_0c1d349c(*unaff_r4,iVar2,unaff_r6,5);
  if (-1 < iVar6) {
    iVar6 = *(int *)(iVar2 + 0x74) + iVar6 * 0x10;
    *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 3;
    FUN_0c1b3f50();
    FUN_0c1b5770();
    FUN_0c1b3f50();
    FUN_0c1b5770();
    iVar6 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar6 + 0xbc);
    FUN_0c21a158(iVar6 + 0x100,unaff_r7 + 0x16,2);
    goto LAB_0c20d7a8;
  }
LAB_0c20db66:
  iVar2 = unaff_r7[0x10];
joined_r0x0c20db70:
  if (0xd3 < unaff_r6) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r6);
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
  *(char *)(iVar2 + 0x6e) = (char)unaff_r7[9];
  return uVar7;
code_r0x0c20d762:
  if (iVar6 == -0x28) {
    iVar6 = FUN_0c20305c();
    if (iVar6 != 0) goto LAB_0c20dd80;
    iVar2 = unaff_r4[4];
    if ((iVar2 != 0x3b) && (iVar2 != 0x3d)) {
      iVar6 = unaff_r4[0x10];
      iVar2 = iVar6 + 0x100;
      if (*(int *)(iVar6 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar2,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(iVar2,unaff_r7 + 0x16,4);
        *(int *)(iVar6 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
      FUN_0c21a21c(iVar2,0x1b);
      iVar6 = 0x10;
      unaff_r9 = 1;
      unaff_r7[0x11] = unaff_r4[6];
      goto LAB_0c20dbc8;
    }
    unaff_r9 = 0;
    unaff_r6 = 0x2e;
    iVar6 = 0;
    unaff_r7[0x11] = unaff_r4[6];
    unaff_r7[0x12] = 0x2e;
    unaff_r11 = 0;
LAB_0c20d790:
    if (iVar2 != 0x28) {
      if (1 < unaff_r6 - 0x3dU) {
        in_ZR = unaff_r11 == 0;
        goto code_r0x0c20d7a4;
      }
LAB_0c20e86e:
      iVar2 = unaff_r7[0x10];
      FUN_0c202220();
      goto LAB_0c20db7c;
    }
LAB_0c20dd8a:
    if (unaff_r6 == 0x3e) {
      if (unaff_r9 == 0) {
LAB_0c20e038:
        if (unaff_r7[0x14] != 0) {
          iVar2 = unaff_r7[0x10];
          FUN_0c202220();
          goto LAB_0c20db7c;
        }
        unaff_r6 = 0x3e;
        unaff_r7[0xb] = 0x3e;
        uVar11 = unaff_r7[8] + 7U & 0xff;
        uVar5 = 0;
        unaff_r9 = 0;
        iVar6 = 0;
      }
      else {
        iVar6 = 0x10;
        uVar5 = 0;
        uVar11 = 6;
        unaff_r7[0xb] = 0x3e;
      }
    }
    else {
      uVar5 = 0;
      uVar11 = 6;
      unaff_r7[0xb] = unaff_r6;
    }
  }
  else {
    unaff_r9 = 0;
    iVar6 = 0;
    unaff_r7[0x11] = unaff_r4[6];
LAB_0c20dbc8:
    uVar5 = FUN_0c20b810();
    if ((int)uVar5 < 0) {
LAB_0c20dd80:
      iVar2 = unaff_r7[0x10];
      unaff_r6 = unaff_r7[0x12];
      goto joined_r0x0c20db70;
    }
    unaff_r6 = unaff_r7[0x12];
    unaff_r11 = uVar5 & 0x10;
    uVar5 = uVar5 & 0xffffffef;
    if (unaff_r6 == 0x3e) {
      if (unaff_r9 != 0) {
        iVar6 = 0x10;
        goto LAB_0c20dbfa;
      }
      if (uVar5 != 0) goto LAB_0c20e87e;
      if (unaff_r4[4] != 0x28) goto LAB_0c20e86e;
      goto LAB_0c20e038;
    }
    if (unaff_r6 == 0x3d) {
      if (unaff_r9 != 0) goto LAB_0c20e87e;
      iVar6 = 0;
    }
    else if (unaff_r6 == 0x7a) {
LAB_0c20e87e:
      iVar2 = unaff_r7[0x10];
      FUN_0c202220();
      goto LAB_0c20db7c;
    }
LAB_0c20dbfa:
    uVar11 = uVar5 - 2;
    if (uVar11 < 2) {
      if (unaff_r11 != 0) {
        iVar6 = unaff_r7[0x10];
        iVar2 = *(int *)(*(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xbc) * 8 + 4);
        if (iVar2 == -1) goto LAB_0c20db4e;
        goto LAB_0c20db40;
      }
      iVar2 = FUN_0c2076d4();
      if (iVar2 != 0) goto LAB_0c20db66;
      iVar2 = unaff_r4[0x10];
      if (unaff_r6 != 0) {
        iVar6 = iVar2 + 0x100;
        if (*(int *)(iVar2 + 0x11c) == unaff_r4[1]) {
          unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
        }
        else {
          unaff_r7[0xf] = iVar2;
          FUN_0c21a21c(iVar6,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
          FUN_0c21a158(iVar6,unaff_r7 + 0x16,4);
          iVar2 = unaff_r7[0xf];
          *(int *)(iVar2 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
        FUN_0c21a21c(iVar6,0x54);
        if (0xd3 < unaff_r6) {
          piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
          *piVar4 = *piVar4 + 1;
        }
        iVar6 = unaff_r4[0x10];
        unaff_r7[0x16] = unaff_r6;
        FUN_0c21a158(iVar6 + 0x100,unaff_r7[0x11],4);
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar11 & 0xff) + 1 & 0xff);
        goto LAB_0c20d968;
      }
      iVar10 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
        unaff_r7[0x11] = iVar2;
        FUN_0c21a21c(iVar10,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
        iVar2 = unaff_r7[0x11];
        *(int *)(iVar2 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar10,0x55);
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar11 & 0xff) + 1 & 0xff);
      unaff_r6 = iVar6;
      goto joined_r0x0c20dc62;
    }
    if (uVar5 == 0) {
      iVar2 = unaff_r4[4];
      goto LAB_0c20d790;
    }
    if (2 < uVar5 - 4) goto LAB_0c20dd8a;
    uVar11 = 6;
    uVar5 = uVar5 - 3 & 0xff;
    unaff_r7[0xb] = unaff_r6;
  }
  if (unaff_r11 != 0) {
    piVar4 = unaff_r7 + unaff_r9 * 4 + 0x22;
    iVar2 = piVar4[-6];
    unaff_r7[0xf] = unaff_r9 << 4;
    if (iVar2 == 0) {
      iVar2 = piVar4[-8];
      if (iVar2 == 0) {
        *unaff_r7 = (int)piVar4;
        unaff_r7[1] = uVar5;
        iVar2 = FUN_0c1da5b8();
        if (iVar2 != 0) goto LAB_0c20e478;
        iVar2 = *(int *)(*unaff_r7 + -0x20);
      }
      iVar10 = unaff_r7[0xf];
      *(undefined1 *)(*(int *)(iVar2 + 0x100) + *(int *)((int)unaff_r7 + iVar10 + 0x74)) = 10;
      *(undefined4 *)((int)unaff_r7 + iVar10 + 0x70) = 1;
    }
  }
  iVar2 = FUN_0c2076d4();
  if (iVar2 != 0) goto LAB_0c20e478;
  if (uVar11 - 7 < 2) {
    unaff_r7[0x14] = unaff_r7[0x13];
    goto LAB_0c20d968;
  }
  if (unaff_r11 != 0) {
    *(undefined4 *)(unaff_r7[0x13] + 0xb8) = 1;
    iVar6 = unaff_r7[0x10];
    iVar2 = *(int *)(*(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xbc) * 8 + 4);
    if (iVar2 == -1) goto LAB_0c20e120;
    goto LAB_0c20e114;
  }
  iVar2 = unaff_r4[0x10];
  if (unaff_r6 != 0) {
    iVar6 = iVar2 + 0x100;
    if (*(int *)(iVar2 + 0x11c) == unaff_r4[1]) {
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    }
    else {
      FUN_0c21a21c(iVar6,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
      FUN_0c21a158(iVar6,unaff_r7 + 0x16,4);
      *(int *)(iVar2 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
    FUN_0c21a21c(iVar6,0x54);
    if (0xd3 < unaff_r6) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar6 = unaff_r4[0x10];
    unaff_r7[0x16] = unaff_r6;
    FUN_0c21a158(iVar6 + 0x100,unaff_r7[0x11],4);
    FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
    goto LAB_0c20d968;
  }
  iVar10 = iVar2 + 0x100;
  if (*(int *)(iVar2 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar10,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar10,unaff_r7 + 0x16,4);
    *(int *)(iVar2 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
  FUN_0c21a21c(iVar10,0x55);
  FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
  unaff_r6 = iVar6;
joined_r0x0c20dc62:
  if (unaff_r9 != 0) goto LAB_0c20dc66;
  goto LAB_0c20d978;
  while( true ) {
    if (unaff_r6 == *(int *)(*(int *)(iVar6 + 0x74) + iVar2 * 0x10)) {
      if (-1 < iVar2) {
        uVar3 = ((uint)*(byte *)(iVar10 + 0xc) << 0x19) >> 0x1c;
        if ((uVar3 - 5 < 2) || (uVar3 == 9)) goto LAB_0c20e56e;
        if (uVar5 == 2) {
          uVar5 = 7;
        }
        else {
          uVar5 = 8;
        }
        if (uVar5 == uVar3) goto LAB_0c20e56e;
        *(byte *)(iVar10 + 0xc) = *(byte *)(iVar10 + 0xc) & 0x87 | 0x48;
        goto LAB_0c20de04;
      }
      break;
    }
    iVar2 = *(int *)(iVar10 + 8);
    if (iVar2 == -1) break;
LAB_0c20db40:
    iVar10 = *(int *)(iVar6 + 0x74) + iVar2 * 0x10;
    if (*(int *)(iVar6 + 0xbc) != *(int *)(iVar10 + 4)) break;
  }
LAB_0c20db4e:
  iVar2 = unaff_r7[0x10];
  iVar6 = FUN_0c1d349c(*unaff_r4,iVar2,unaff_r6,uVar5 + 5 & 0xff);
  if (iVar6 < 0) goto LAB_0c20db66;
  iVar6 = *(int *)(iVar2 + 0x74) + iVar6 * 0x10;
  *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 3;
LAB_0c20de04:
  iVar6 = unaff_r7[unaff_r9 * 4 + 0x1c];
  unaff_r7[0xf] = unaff_r9 << 4;
  if (iVar6 == 0) {
    iVar6 = unaff_r7[unaff_r9 * 4 + 0x1a];
    if (iVar6 == 0) {
      iVar6 = FUN_0c1da5b8();
      if (iVar6 != 0) goto LAB_0c20db66;
      iVar6 = unaff_r7[unaff_r9 * 4 + 0x1a];
    }
    iVar2 = unaff_r7[0xf];
    *(undefined1 *)(*(int *)(iVar6 + 0x100) + *(int *)((int)unaff_r7 + iVar2 + 0x74)) = 10;
    *(undefined4 *)((int)unaff_r7 + iVar2 + 0x70) = 1;
  }
  iVar6 = FUN_0c2076d4();
  if (iVar6 != 0) goto LAB_0c20db66;
  *(undefined4 *)(unaff_r7[0x15] + 0xb8) = 1;
  iVar6 = unaff_r4[0x10];
  iVar2 = iVar6 + 0x100;
  if (*(int *)(iVar6 + 0x11c) != unaff_r4[1]) {
    unaff_r7[0x11] = iVar6;
    FUN_0c21a21c(iVar2,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar2,unaff_r7 + 0x16,4);
    iVar6 = unaff_r7[0x11];
    *(int *)(iVar6 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
  FUN_0c21a21c(iVar2,0x50);
  iVar6 = unaff_r4[0x10];
  iVar2 = iVar6 + 0x100;
  if (*(int *)(iVar6 + 0x11c) != unaff_r4[1]) {
    unaff_r7[0x11] = iVar6;
    FUN_0c21a21c(iVar2,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar2,unaff_r7 + 0x16,4);
    iVar6 = unaff_r7[0x11];
    *(int *)(iVar6 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
  FUN_0c21a21c(iVar2,0xbb);
  if (uVar11 == 0) {
    if (0xd3 < unaff_r6) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar6 = unaff_r4[0x10];
    unaff_r7[0x16] = unaff_r6;
    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    FUN_0c21a158(iVar6 + 0x100,unaff_r7 + 0x16,4);
  }
  else {
    iVar6 = FUN_0c1de4c0(unaff_r7[0xe],unaff_r6,0x2cb3b808);
    if (iVar6 == 0) goto LAB_0c20db66;
    if (0xd3 < iVar6) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar6 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar2 = unaff_r4[0x10];
    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    unaff_r7[0x16] = iVar6;
    FUN_0c21a158(iVar2 + 0x100,unaff_r7 + 0x16,4);
    iVar10 = unaff_r7[0x10];
    iVar2 = FUN_0c1d2998(*unaff_r4,iVar10,iVar6);
    if (iVar2 < 0) {
      iVar2 = unaff_r7[0x10];
      if (0xd3 < iVar6) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar6);
      }
      goto joined_r0x0c20db70;
    }
    iVar12 = *(int *)(iVar10 + 0x74) + iVar2 * 0x10;
    bVar1 = *(byte *)(iVar12 + 0xc);
    unaff_r7[0x10] = iVar10;
    *(byte *)(iVar12 + 0xc) = bVar1 & 0x87 | 0x40;
    *(undefined4 *)(iVar12 + 4) = *(undefined4 *)(iVar10 + 0xbc);
    *(undefined4 *)(iVar12 + 8) = *(undefined4 *)(iVar10 + 0xc0);
    *(int *)(*(int *)(iVar10 + 0xcc) + *(int *)(iVar10 + 0xbc) * 8 + 4) = iVar2;
    *(int *)(iVar10 + 0xc0) = iVar2;
    iVar2 = *(int *)(iVar10 + 0x74) + iVar2 * 0x10;
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xfc | 3;
    if (0xd3 < iVar6) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar6);
    }
  }
  iVar6 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar6 + 0xbc);
  FUN_0c21a158(iVar6 + 0x100,unaff_r7[0x11],2);
  goto LAB_0c20d968;
LAB_0c20e56e:
  iVar2 = unaff_r7[0x10];
LAB_0c20e4d0:
  FUN_0c202220();
  goto joined_r0x0c20db70;
  while( true ) {
    if (*(int *)(*(int *)(iVar6 + 0x74) + iVar2 * 0x10) == unaff_r6) {
      if (-1 < iVar2) {
        iVar2 = unaff_r7[0x10];
        unaff_r6 = unaff_r7[0xb];
        goto LAB_0c20e4d0;
      }
      break;
    }
    iVar2 = *(int *)(iVar10 + 8);
    if (iVar2 == -1) break;
LAB_0c20e114:
    iVar10 = *(int *)(iVar6 + 0x74) + iVar2 * 0x10;
    if (*(int *)(iVar6 + 0xbc) != *(int *)(iVar10 + 4)) break;
  }
LAB_0c20e120:
  iVar6 = FUN_0c1d2998(*unaff_r4,unaff_r7[0x10],unaff_r6);
  if (iVar6 < 0) {
LAB_0c20e478:
    iVar2 = unaff_r7[0x10];
    unaff_r6 = unaff_r7[0xb];
    goto joined_r0x0c20db70;
  }
  iVar10 = unaff_r7[0x10];
  iVar2 = *(int *)(iVar10 + 0x74) + iVar6 * 0x10;
  *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0x87 | 0x30;
  *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar10 + 0xbc);
  *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar10 + 0xc0);
  *(int *)(*(int *)(iVar10 + 0xcc) + *(int *)(iVar10 + 0xbc) * 8 + 4) = iVar6;
  *(int *)(iVar10 + 0xc0) = iVar6;
  iVar6 = *(int *)(iVar10 + 0x74) + iVar6 * 0x10;
  *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0xfc | 3;
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar6 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar6 + 0xbc);
  FUN_0c21a158(iVar6 + 0x100,unaff_r7 + 0x16,2);
  goto LAB_0c20d968;
LAB_0c20dc66:
  unaff_r6 = 0;
LAB_0c20dc6c:
  iVar6 = unaff_r4[0x10];
  iVar2 = iVar6 + 0x100;
  if (*(int *)(iVar6 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar2,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar2,unaff_r7 + 0x16,4);
    *(int *)(iVar6 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar6 + 0x118) = *(undefined4 *)(iVar6 + 0x104);
  FUN_0c21a21c(iVar2,0x1b);
  goto joined_r0x0c20d974;
}


