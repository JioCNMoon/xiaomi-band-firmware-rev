// FUN_0c20e268 @ 0xc20e268  (thumb)

undefined4 FUN_0c20e268(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_r4;
  undefined4 uVar9;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar12;
  int unaff_r9;
  int iVar13;
  int unaff_r10;
  uint unaff_r11;
  
code_r0x0c20e268:
  unaff_r7[0x16] = unaff_r10;
  FUN_0c21a158(param_1,param_2,param_3);
  iVar3 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
  FUN_0c21a158(iVar3 + 0x100,unaff_r5,2);
  *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
       *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
  FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r10);
LAB_0c20d8f8:
  if (unaff_r4[4] == 0x3d) {
    iVar3 = FUN_0c20305c();
    if ((iVar3 == 0) && (iVar3 = FUN_0c20ae9c(), iVar3 == 0)) goto joined_r0x0c20e1da;
  }
  else {
    iVar3 = unaff_r4[0x10];
    iVar13 = iVar3 + 0x100;
    if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
      FUN_0c21a21c(iVar13,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      FUN_0c21a158(iVar13,unaff_r7[0x11],4);
      *(int *)(iVar3 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
    FUN_0c21a21c(iVar13,6);
joined_r0x0c20e1da:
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
          piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
          *piVar4 = *piVar4 + 1;
        }
        iVar3 = unaff_r4[0x10];
        unaff_r7[0x16] = unaff_r6;
        FUN_0c21a158(iVar3 + 0x100,unaff_r7[0x11],4);
      }
    }
    else {
      FUN_0c1b70a0();
      FUN_0c1b3f50();
    }
    unaff_r4[0x10] = *(int *)(unaff_r4[0x10] + 4);
    iVar3 = unaff_r4[4];
    if (iVar3 == 0x3b) {
      iVar3 = FUN_0c20305c();
    }
    else {
      if (((iVar3 == -0x56) || (iVar3 == 0x7d)) || (unaff_r4[0xc] != 0)) goto LAB_0c20d968;
      iVar3 = FUN_0c202220();
    }
    if (iVar3 == 0) {
LAB_0c20d968:
      if (unaff_r9 != 0) goto LAB_0c20dc6c;
joined_r0x0c20d974:
      if ((0xd3 < unaff_r6) &&
         (piVar4 = *(int **)(*(int *)(*(int *)(unaff_r7[0xe] + 0x10) + 0x38) + unaff_r6 * 4),
         iVar3 = *piVar4 + -1, *piVar4 = iVar3, iVar3 < 1)) {
        FUN_0c1b3ab0();
      }
LAB_0c20d978:
      unaff_r7[0x12] = unaff_r8;
      do {
        iVar3 = unaff_r4[4];
        if (iVar3 == 0x7d) {
          iVar3 = unaff_r7[0x14];
          iVar13 = unaff_r7[0x10];
          if (iVar3 == 0) {
            if (unaff_r7[8] != 0) {
              unaff_r6 = 0x2cb3cb5c;
            }
            iVar3 = unaff_r4[5];
            iVar6 = unaff_r4[6];
            if (unaff_r7[8] != 0) {
              iVar11 = 8;
            }
            else {
              unaff_r6 = 0x2cb3cb78;
              iVar11 = 7;
            }
            iVar7 = unaff_r4[1];
            unaff_r4[0xe] = unaff_r6;
            unaff_r7[0x10] = iVar11;
            unaff_r7[0x11] = iVar7;
            iVar11 = func_0x0c4c85b0(unaff_r6);
            iVar7 = unaff_r4[0xf];
            unaff_r4[0xf] = iVar11 + unaff_r6;
            iVar12 = unaff_r4[0xc];
            iVar11 = FUN_0c20305c();
            if (iVar11 == 0) {
              iVar11 = FUN_0c2076d4();
              iVar8 = unaff_r7[0x11];
              unaff_r4[2] = iVar3;
              unaff_r4[0xf] = iVar7;
              unaff_r4[5] = iVar8;
              unaff_r4[0xe] = iVar6;
              unaff_r4[0xc] = iVar12;
              iVar3 = FUN_0c20305c();
              if (iVar11 == 0 && iVar3 == 0) {
                iVar3 = unaff_r7[0x14];
                goto LAB_0c20d99c;
              }
            }
            else {
              iVar11 = unaff_r7[0x11];
              unaff_r4[0xf] = iVar7;
              unaff_r4[5] = iVar11;
              unaff_r4[2] = iVar3;
              unaff_r4[0xe] = iVar6;
              unaff_r4[0xc] = iVar12;
              FUN_0c20305c();
            }
          }
          else {
LAB_0c20d99c:
            *(undefined4 *)(*(int *)(iVar13 + 0x100) + unaff_r7[3]) = *(undefined4 *)(iVar3 + 8);
            bVar1 = *(byte *)(iVar13 + 0x6e);
            if ((bVar1 & 2) == 0) {
              (**(code **)(*(int *)(unaff_r7[0xe] + 0x10) + 4))
                        (*(int *)(unaff_r7[0xe] + 0x10) + 0x10,*(undefined4 *)(iVar3 + 0x18c));
              iVar11 = unaff_r4[0xe] - unaff_r7[4];
              iVar6 = unaff_r7[0xe];
              *(int *)(iVar3 + 400) = iVar11;
              iVar6 = (*(code *)**(undefined4 **)(iVar6 + 0x10))
                                (*(undefined4 **)(iVar6 + 0x10) + 4,iVar11 + 1);
              if (iVar6 == 0) {
                FUN_0c1cfe3c(unaff_r7[0xe]);
                *(undefined4 *)(iVar3 + 0x18c) = 0;
                unaff_r10 = unaff_r7[0x12];
                goto LAB_0c20db6c;
              }
              func_0x0c4c8db0(iVar6,unaff_r7[4],iVar11);
              *(byte *)(iVar6 + iVar11) = bVar1 & 2;
              *(int *)(iVar3 + 0x18c) = iVar6;
            }
            iVar3 = FUN_0c20305c();
            if ((iVar3 == 0) && (iVar3 = FUN_0c2046cc(), -1 < iVar3)) {
              if (unaff_r7[0x1a] == 0) {
                FUN_0c1b3f50();
              }
              else {
                FUN_0c1d0d48();
              }
              FUN_0c1b3f50();
              iVar3 = unaff_r4[0x10];
              piVar4 = unaff_r7 + 0x16;
              unaff_r7[0x16] = 0x78;
              FUN_0c21a158(iVar3 + 0x100,piVar4,4);
              iVar3 = unaff_r4[0x10];
              *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
              FUN_0c21a158(iVar3 + 0x100,piVar4,2);
              FUN_0c1b3f50();
              if (unaff_r7[0x1e] != 0) {
                FUN_0c1b3f50();
                FUN_0c1d0d48();
                FUN_0c1b3f50();
                iVar3 = unaff_r4[0x10];
                *(undefined2 *)(unaff_r7 + 0x16) = 0;
                FUN_0c21a158(iVar3 + 0x100,piVar4,2);
                FUN_0c1b3f50();
              }
              uVar9 = 0;
              if (unaff_r7[0xd] == 0) {
                FUN_0c1b62cc();
                FUN_0c1b62cc();
                if (unaff_r7[6] == 0) {
                  FUN_0c1b3f50();
                  iVar3 = unaff_r4[0x10];
                  unaff_r7[0x16] = (*(int *)(iVar13 + 0x118) + 1) - unaff_r7[2];
                  FUN_0c21a158(iVar3 + 0x100,piVar4,4);
                  if (unaff_r7[5] == 0) goto LAB_0c20db98;
code_r0x0c20dae2:
                  iVar3 = FUN_0c202278(*unaff_r4);
                  if (iVar3 == 0) goto LAB_0c20e832;
                }
                else {
LAB_0c20e6e2:
                  iVar3 = FUN_0c2046cc();
                  if (iVar3 < 0) goto LAB_0c20e832;
                  FUN_0c1b3f50();
                  FUN_0c1b5770();
                  iVar3 = unaff_r4[0x10];
                  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar13 + 0xbc);
                  FUN_0c21a158(iVar3 + 0x100,piVar4,2);
                  if (unaff_r7[5] != 0) goto code_r0x0c20dae2;
                }
                if (0xd3 < unaff_r7[10]) goto LAB_0c20e6d4;
              }
              else {
                FUN_0c1b3f50();
                FUN_0c1b3f50();
                FUN_0c1b5770();
                iVar3 = unaff_r4[0x10];
                *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar13 + 0xbc);
                FUN_0c21a158(iVar3 + 0x100,piVar4,2);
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
          unaff_r10 = unaff_r7[0x12];
          goto LAB_0c20db6c;
        }
        if (iVar3 != 0x3b) goto code_r0x0c20d762;
        iVar3 = FUN_0c20305c();
        if (iVar3 != 0) goto LAB_0c20dd80;
      } while( true );
    }
  }
  goto LAB_0c20db66;
code_r0x0c20d762:
  if (iVar3 == -0x28) {
    iVar3 = FUN_0c20305c();
    if (iVar3 != 0) goto LAB_0c20dd80;
    iVar13 = unaff_r4[4];
    if ((iVar13 != 0x3b) && (iVar13 != 0x3d)) {
      iVar3 = unaff_r4[0x10];
      iVar13 = iVar3 + 0x100;
      if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
        FUN_0c21a21c(iVar13,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(iVar13,unaff_r7 + 0x16,4);
        *(int *)(iVar3 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
      FUN_0c21a21c(iVar13,0x1b);
      iVar3 = 0x10;
      unaff_r9 = 1;
      unaff_r7[0x11] = unaff_r4[6];
      goto LAB_0c20dbc8;
    }
    unaff_r9 = 0;
    unaff_r6 = 0x2e;
    iVar3 = 0;
    unaff_r7[0x11] = unaff_r4[6];
    unaff_r7[0x12] = 0x2e;
    unaff_r11 = 0;
LAB_0c20d790:
    if (iVar13 != 0x28) {
      if (1 < unaff_r6 - 0x3dU) {
        if (unaff_r11 == 0) goto LAB_0c20d7a8;
        iVar3 = unaff_r7[0x10];
        iVar13 = *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4);
        if (iVar13 == -1) goto LAB_0c20e2da;
        goto LAB_0c20e2ce;
      }
LAB_0c20e86e:
      iVar13 = unaff_r7[0x10];
      FUN_0c202220();
      goto LAB_0c20db7c;
    }
LAB_0c20dd8a:
    if (unaff_r6 == 0x3e) {
      if (unaff_r9 == 0) {
LAB_0c20e038:
        if (unaff_r7[0x14] != 0) {
          iVar13 = unaff_r7[0x10];
          FUN_0c202220();
          goto LAB_0c20db7c;
        }
        unaff_r6 = 0x3e;
        unaff_r7[0xb] = 0x3e;
        uVar10 = unaff_r7[8] + 7U & 0xff;
        uVar5 = 0;
        unaff_r9 = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = 0x10;
        uVar5 = 0;
        uVar10 = 6;
        unaff_r7[0xb] = 0x3e;
      }
    }
    else {
      uVar5 = 0;
      uVar10 = 6;
      unaff_r7[0xb] = unaff_r6;
    }
  }
  else {
    unaff_r9 = 0;
    iVar3 = 0;
    unaff_r7[0x11] = unaff_r4[6];
LAB_0c20dbc8:
    uVar5 = FUN_0c20b810();
    if ((int)uVar5 < 0) {
LAB_0c20dd80:
      iVar13 = unaff_r7[0x10];
      unaff_r10 = unaff_r7[0x12];
      goto LAB_0c20db6c;
    }
    unaff_r6 = unaff_r7[0x12];
    unaff_r11 = uVar5 & 0x10;
    uVar5 = uVar5 & 0xffffffef;
    if (unaff_r6 == 0x3e) {
      if (unaff_r9 != 0) {
        iVar3 = 0x10;
        goto LAB_0c20dbfa;
      }
      if (uVar5 != 0) goto LAB_0c20e87e;
      if (unaff_r4[4] != 0x28) goto LAB_0c20e86e;
      goto LAB_0c20e038;
    }
    if (unaff_r6 == 0x3d) {
      if (unaff_r9 != 0) goto LAB_0c20e87e;
      iVar3 = 0;
    }
    else if (unaff_r6 == 0x7a) {
LAB_0c20e87e:
      iVar13 = unaff_r7[0x10];
      FUN_0c202220();
      goto LAB_0c20db7c;
    }
LAB_0c20dbfa:
    uVar10 = uVar5 - 2;
    if (uVar10 < 2) {
      if (unaff_r11 != 0) {
        iVar3 = unaff_r7[0x10];
        iVar13 = *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4);
        if (iVar13 == -1) goto LAB_0c20db4e;
        goto LAB_0c20db40;
      }
      iVar13 = FUN_0c2076d4();
      if (iVar13 != 0) goto LAB_0c20db66;
      iVar13 = unaff_r4[0x10];
      if (unaff_r6 != 0) {
        iVar3 = iVar13 + 0x100;
        if (*(int *)(iVar13 + 0x11c) == unaff_r4[1]) {
          unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
        }
        else {
          unaff_r7[0xf] = iVar13;
          FUN_0c21a21c(iVar3,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
          FUN_0c21a158(iVar3,unaff_r7 + 0x16,4);
          iVar13 = unaff_r7[0xf];
          *(int *)(iVar13 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
        FUN_0c21a21c(iVar3,0x54);
        if (0xd3 < unaff_r6) {
          piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
          *piVar4 = *piVar4 + 1;
        }
        iVar3 = unaff_r4[0x10];
        unaff_r7[0x16] = unaff_r6;
        FUN_0c21a158(iVar3 + 0x100,unaff_r7[0x11],4);
        FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar10 & 0xff) + 1 & 0xff);
        goto LAB_0c20d968;
      }
      iVar6 = iVar13 + 0x100;
      if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
        unaff_r7[0x11] = iVar13;
        FUN_0c21a21c(iVar6,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(iVar6,unaff_r7 + 0x16,4);
        iVar13 = unaff_r7[0x11];
        *(int *)(iVar13 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
      FUN_0c21a21c(iVar6,0x55);
      FUN_0c21a21c(unaff_r4[0x10] + 0x100,(uVar10 & 0xff) + 1 & 0xff);
      unaff_r6 = iVar3;
      goto joined_r0x0c20dc62;
    }
    if (uVar5 == 0) {
      iVar13 = unaff_r4[4];
      goto LAB_0c20d790;
    }
    if (2 < uVar5 - 4) goto LAB_0c20dd8a;
    uVar10 = 6;
    uVar5 = uVar5 - 3 & 0xff;
    unaff_r7[0xb] = unaff_r6;
  }
  if (unaff_r11 != 0) {
    piVar4 = unaff_r7 + unaff_r9 * 4 + 0x22;
    iVar13 = piVar4[-6];
    unaff_r7[0xf] = unaff_r9 << 4;
    if (iVar13 == 0) {
      iVar13 = piVar4[-8];
      if (iVar13 == 0) {
        *unaff_r7 = (int)piVar4;
        unaff_r7[1] = uVar5;
        iVar13 = FUN_0c1da5b8();
        if (iVar13 != 0) goto LAB_0c20e478;
        iVar13 = *(int *)(*unaff_r7 + -0x20);
      }
      iVar6 = unaff_r7[0xf];
      *(undefined1 *)(*(int *)(iVar13 + 0x100) + *(int *)((int)unaff_r7 + iVar6 + 0x74)) = 10;
      *(undefined4 *)((int)unaff_r7 + iVar6 + 0x70) = 1;
    }
  }
  iVar13 = FUN_0c2076d4();
  if (iVar13 != 0) goto LAB_0c20e478;
  if (uVar10 - 7 < 2) {
    unaff_r7[0x14] = unaff_r7[0x13];
    goto LAB_0c20d968;
  }
  if (unaff_r11 != 0) {
    *(undefined4 *)(unaff_r7[0x13] + 0xb8) = 1;
    iVar3 = unaff_r7[0x10];
    iVar13 = *(int *)(*(int *)(iVar3 + 0xcc) + *(int *)(iVar3 + 0xbc) * 8 + 4);
    if (iVar13 == -1) goto LAB_0c20e120;
    goto LAB_0c20e114;
  }
  iVar13 = unaff_r4[0x10];
  if (unaff_r6 != 0) {
    iVar3 = iVar13 + 0x100;
    if (*(int *)(iVar13 + 0x11c) == unaff_r4[1]) {
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    }
    else {
      FUN_0c21a21c(iVar3,0xc0);
      unaff_r7[0x16] = unaff_r4[1];
      unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
      FUN_0c21a158(iVar3,unaff_r7 + 0x16,4);
      *(int *)(iVar13 + 0x11c) = unaff_r4[1];
    }
    *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
    FUN_0c21a21c(iVar3,0x54);
    if (0xd3 < unaff_r6) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar3 = unaff_r4[0x10];
    unaff_r7[0x16] = unaff_r6;
    FUN_0c21a158(iVar3 + 0x100,unaff_r7[0x11],4);
    FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
    goto LAB_0c20d968;
  }
  iVar6 = iVar13 + 0x100;
  if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar6,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar6,unaff_r7 + 0x16,4);
    *(int *)(iVar13 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
  FUN_0c21a21c(iVar6,0x55);
  FUN_0c21a21c(unaff_r4[0x10] + 0x100,0);
  unaff_r6 = iVar3;
joined_r0x0c20dc62:
  if (unaff_r9 != 0) goto LAB_0c20dc66;
  goto LAB_0c20d978;
  while( true ) {
    if (unaff_r6 == *(int *)(*(int *)(iVar3 + 0x74) + iVar13 * 0x10)) {
      if (-1 < iVar13) {
        uVar2 = ((uint)*(byte *)(iVar6 + 0xc) << 0x19) >> 0x1c;
        if ((uVar2 - 5 < 2) || (uVar2 == 9)) goto LAB_0c20e56e;
        if (uVar5 == 2) {
          uVar5 = 7;
        }
        else {
          uVar5 = 8;
        }
        if (uVar5 == uVar2) goto LAB_0c20e56e;
        *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) & 0x87 | 0x48;
        goto LAB_0c20de04;
      }
      break;
    }
    iVar13 = *(int *)(iVar6 + 8);
    if (iVar13 == -1) break;
LAB_0c20db40:
    iVar6 = *(int *)(iVar3 + 0x74) + iVar13 * 0x10;
    if (*(int *)(iVar3 + 0xbc) != *(int *)(iVar6 + 4)) break;
  }
LAB_0c20db4e:
  iVar13 = unaff_r7[0x10];
  iVar3 = FUN_0c1d349c(*unaff_r4,iVar13,unaff_r6,uVar5 + 5 & 0xff);
  if (iVar3 < 0) goto LAB_0c20db66;
  iVar3 = *(int *)(iVar13 + 0x74) + iVar3 * 0x10;
  *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0xfc | 3;
LAB_0c20de04:
  iVar3 = unaff_r7[unaff_r9 * 4 + 0x1c];
  unaff_r7[0xf] = unaff_r9 << 4;
  if (iVar3 == 0) {
    iVar3 = unaff_r7[unaff_r9 * 4 + 0x1a];
    if (iVar3 == 0) {
      iVar3 = FUN_0c1da5b8();
      if (iVar3 != 0) goto LAB_0c20db66;
      iVar3 = unaff_r7[unaff_r9 * 4 + 0x1a];
    }
    iVar13 = unaff_r7[0xf];
    *(undefined1 *)(*(int *)(iVar3 + 0x100) + *(int *)((int)unaff_r7 + iVar13 + 0x74)) = 10;
    *(undefined4 *)((int)unaff_r7 + iVar13 + 0x70) = 1;
  }
  iVar3 = FUN_0c2076d4();
  if (iVar3 != 0) goto LAB_0c20db66;
  *(undefined4 *)(unaff_r7[0x15] + 0xb8) = 1;
  iVar3 = unaff_r4[0x10];
  iVar13 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
    unaff_r7[0x11] = iVar3;
    FUN_0c21a21c(iVar13,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar13,unaff_r7 + 0x16,4);
    iVar3 = unaff_r7[0x11];
    *(int *)(iVar3 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar13,0x50);
  iVar3 = unaff_r4[0x10];
  iVar13 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
    unaff_r7[0x11] = iVar3;
    FUN_0c21a21c(iVar13,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar13,unaff_r7 + 0x16,4);
    iVar3 = unaff_r7[0x11];
    *(int *)(iVar3 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar13,0xbb);
  if (uVar10 == 0) {
    if (0xd3 < unaff_r6) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r6 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar3 = unaff_r4[0x10];
    unaff_r7[0x16] = unaff_r6;
    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0x16,4);
  }
  else {
    iVar3 = FUN_0c1de4c0(unaff_r7[0xe],unaff_r6,0x2cb3b808);
    if (iVar3 == 0) goto LAB_0c20db66;
    if (0xd3 < iVar3) {
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + iVar3 * 4);
      *piVar4 = *piVar4 + 1;
    }
    iVar13 = unaff_r4[0x10];
    unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
    unaff_r7[0x16] = iVar3;
    FUN_0c21a158(iVar13 + 0x100,unaff_r7 + 0x16,4);
    iVar6 = unaff_r7[0x10];
    iVar13 = FUN_0c1d2998(*unaff_r4,iVar6,iVar3);
    if (iVar13 < 0) {
      iVar13 = unaff_r7[0x10];
      unaff_r10 = unaff_r6;
      if (0xd3 < iVar3) {
        FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar3);
      }
      goto LAB_0c20db6c;
    }
    iVar11 = *(int *)(iVar6 + 0x74) + iVar13 * 0x10;
    bVar1 = *(byte *)(iVar11 + 0xc);
    unaff_r7[0x10] = iVar6;
    *(byte *)(iVar11 + 0xc) = bVar1 & 0x87 | 0x40;
    *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar6 + 0xbc);
    *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar6 + 0xc0);
    *(int *)(*(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xbc) * 8 + 4) = iVar13;
    *(int *)(iVar6 + 0xc0) = iVar13;
    iVar13 = *(int *)(iVar6 + 0x74) + iVar13 * 0x10;
    *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & 0xfc | 3;
    if (0xd3 < iVar3) {
      FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),iVar3);
    }
  }
  iVar3 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
  FUN_0c21a158(iVar3 + 0x100,unaff_r7[0x11],2);
  goto LAB_0c20d968;
LAB_0c20e56e:
  iVar13 = unaff_r7[0x10];
LAB_0c20e4d0:
  FUN_0c202220();
  unaff_r10 = unaff_r6;
  goto LAB_0c20db6c;
  while( true ) {
    if (*(int *)(*(int *)(iVar3 + 0x74) + iVar13 * 0x10) == unaff_r6) {
      if (-1 < iVar13) {
        iVar13 = unaff_r7[0x10];
        unaff_r6 = unaff_r7[0xb];
        goto LAB_0c20e4d0;
      }
      break;
    }
    iVar13 = *(int *)(iVar6 + 8);
    if (iVar13 == -1) break;
LAB_0c20e114:
    iVar6 = *(int *)(iVar3 + 0x74) + iVar13 * 0x10;
    if (*(int *)(iVar3 + 0xbc) != *(int *)(iVar6 + 4)) break;
  }
LAB_0c20e120:
  iVar3 = FUN_0c1d2998(*unaff_r4,unaff_r7[0x10],unaff_r6);
  if (iVar3 < 0) {
LAB_0c20e478:
    iVar13 = unaff_r7[0x10];
    unaff_r10 = unaff_r7[0xb];
    goto LAB_0c20db6c;
  }
  iVar6 = unaff_r7[0x10];
  iVar13 = *(int *)(iVar6 + 0x74) + iVar3 * 0x10;
  *(byte *)(iVar13 + 0xc) = *(byte *)(iVar13 + 0xc) & 0x87 | 0x30;
  *(undefined4 *)(iVar13 + 4) = *(undefined4 *)(iVar6 + 0xbc);
  *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(iVar6 + 0xc0);
  *(int *)(*(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xbc) * 8 + 4) = iVar3;
  *(int *)(iVar6 + 0xc0) = iVar3;
  iVar3 = *(int *)(iVar6 + 0x74) + iVar3 * 0x10;
  *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0xfc | 3;
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  FUN_0c1b3f50();
  FUN_0c1b5770();
  iVar3 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
  FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0x16,2);
  goto LAB_0c20d968;
LAB_0c20dc66:
  unaff_r6 = 0;
LAB_0c20dc6c:
  iVar3 = unaff_r4[0x10];
  iVar13 = iVar3 + 0x100;
  if (*(int *)(iVar3 + 0x11c) != unaff_r4[1]) {
    FUN_0c21a21c(iVar13,0xc0);
    unaff_r7[0x16] = unaff_r4[1];
    FUN_0c21a158(iVar13,unaff_r7 + 0x16,4);
    *(int *)(iVar3 + 0x11c) = unaff_r4[1];
  }
  *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
  FUN_0c21a21c(iVar13,0x1b);
  goto joined_r0x0c20d974;
  while( true ) {
    if (*(int *)(*(int *)(iVar3 + 0x74) + iVar13 * 0x10) == unaff_r6) {
      if (-1 < iVar13) goto LAB_0c20e56e;
      break;
    }
    iVar13 = *(int *)(iVar6 + 8);
    if (iVar13 == -1) break;
LAB_0c20e2ce:
    iVar6 = *(int *)(iVar3 + 0x74) + iVar13 * 0x10;
    if (*(int *)(iVar3 + 0xbc) != *(int *)(iVar6 + 4)) break;
  }
LAB_0c20e2da:
  iVar13 = unaff_r7[0x10];
  iVar3 = FUN_0c1d349c(*unaff_r4,iVar13,unaff_r6,5);
  if (-1 < iVar3) {
    iVar3 = *(int *)(iVar13 + 0x74) + iVar3 * 0x10;
    *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0xfc | 3;
    FUN_0c1b3f50();
    FUN_0c1b5770();
    FUN_0c1b3f50();
    FUN_0c1b5770();
    iVar3 = unaff_r4[0x10];
    *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
    FUN_0c21a158(iVar3 + 0x100,unaff_r7 + 0x16,2);
LAB_0c20d7a8:
    iVar3 = unaff_r7[unaff_r9 * 4 + 0x1a];
    unaff_r7[0xf] = unaff_r9 << 4;
    if ((iVar3 != 0) || (iVar3 = FUN_0c1da5b8(), iVar3 == 0)) {
      if (unaff_r6 == 0) {
        piVar4 = unaff_r7 + 0x16;
        uVar9 = *(undefined4 *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c);
        unaff_r7[0x11] = (int)piVar4;
        FUN_0c12a8bc(piVar4,0x10,0x2cb76660,uVar9);
        unaff_r10 = FUN_0c1de4c0(unaff_r7[0xe],unaff_r9 + 0x76,piVar4);
        if (unaff_r10 == 0) {
          iVar13 = unaff_r7[0x10];
          goto LAB_0c20db7c;
        }
        iVar3 = FUN_0c2046cc();
        if (iVar3 < 0) {
          iVar13 = unaff_r7[0x10];
          if (unaff_r10 < 0xd4) goto LAB_0c20db7c;
          goto LAB_0c20db74;
        }
        iVar13 = unaff_r4[0x10];
        iVar3 = iVar13 + 0x100;
        if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0xb] = iVar3;
          FUN_0c21a21c(iVar3,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
          iVar3 = unaff_r7[0xb];
          *(int *)(iVar13 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
        FUN_0c21a21c(iVar3,0x70);
        iVar13 = unaff_r4[0x10];
        iVar3 = iVar13 + 0x100;
        if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
          unaff_r7[0xb] = iVar3;
          FUN_0c21a21c(iVar3,0xc0);
          unaff_r7[0x16] = unaff_r4[1];
          FUN_0c21a158(unaff_r7[0xb],unaff_r7[0x11],4);
          iVar3 = unaff_r7[0xb];
          *(int *)(iVar13 + 0x11c) = unaff_r4[1];
        }
        *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
        FUN_0c21a21c(iVar3,0xbb);
        unaff_r7[0xb] = unaff_r10;
        if (0xd3 < unaff_r10) {
          piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r10 * 4);
          *piVar4 = *piVar4 + 1;
        }
        iVar13 = unaff_r7[0x11];
        iVar3 = unaff_r4[0x10];
        unaff_r7[0x16] = unaff_r10;
        FUN_0c21a158(iVar3 + 0x100,iVar13,4);
        iVar3 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
        FUN_0c21a158(iVar3 + 0x100,iVar13,2);
      }
      else {
        unaff_r10 = 0;
        unaff_r7[0xb] = 0;
        unaff_r7[0x11] = (int)(unaff_r7 + 0x16);
      }
      iVar13 = *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x68);
      unaff_r4[0x10] = iVar13;
      iVar3 = iVar13 + 0x100;
      if (*(int *)(iVar13 + 0x11c) != unaff_r4[1]) {
        unaff_r7[1] = iVar3;
        FUN_0c21a21c(iVar3,0xc0);
        unaff_r7[0x16] = unaff_r4[1];
        FUN_0c21a158(unaff_r7[1],unaff_r7[0x11],4);
        iVar3 = unaff_r7[1];
        *(int *)(iVar13 + 0x11c) = unaff_r4[1];
      }
      *(undefined4 *)(iVar13 + 0x118) = *(undefined4 *)(iVar13 + 0x104);
      FUN_0c21a21c(iVar3,0xb6);
      iVar13 = unaff_r7[0x11];
      iVar3 = unaff_r4[0x10];
      unaff_r7[0x16] = 8;
      FUN_0c21a158(iVar3 + 0x100,iVar13,4);
      iVar3 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 0x16) = (short)unaff_r8;
      FUN_0c21a158(iVar3 + 0x100,iVar13,2);
      if (unaff_r6 != 0) {
        if (unaff_r11 != 0) {
          FUN_0c1b3f50();
          FUN_0c1b5770();
          iVar3 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
          FUN_0c21a158(iVar3 + 0x100,unaff_r7[0x11],2);
        }
        goto LAB_0c20d8f8;
      }
      FUN_0c1b3f50();
      if (unaff_r7[0xb] < 0xd4) {
        iVar13 = unaff_r7[0x11];
        iVar3 = unaff_r4[0x10];
        unaff_r7[0x16] = unaff_r10;
        FUN_0c21a158(iVar3 + 0x100,iVar13,4);
        iVar3 = unaff_r4[0x10];
        *(short *)(unaff_r7 + 0x16) = (short)*(undefined4 *)(iVar3 + 0xbc);
        FUN_0c21a158(iVar3 + 0x100,iVar13,2);
        *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) =
             *(int *)((int)unaff_r7 + unaff_r7[0xf] + 0x6c) + 1;
        goto LAB_0c20d8f8;
      }
      param_2 = unaff_r7[0x11];
      param_3 = 4;
      piVar4 = *(int **)(*(int *)(*(int *)(*unaff_r4 + 0x10) + 0x38) + unaff_r10 * 4);
      *piVar4 = *piVar4 + 1;
      param_1 = unaff_r4[0x10] + 0x100;
      unaff_r5 = param_2;
      goto code_r0x0c20e268;
    }
  }
LAB_0c20db66:
  iVar13 = unaff_r7[0x10];
  unaff_r10 = unaff_r6;
LAB_0c20db6c:
  if (0xd3 < unaff_r10) {
LAB_0c20db74:
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r10);
  }
LAB_0c20db7c:
  if (0xd3 < unaff_r7[10]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[0xd]);
  }
  if (0xd3 < unaff_r7[7]) {
    FUN_0c1b64b4(*(undefined4 *)(unaff_r7[0xe] + 0x10),unaff_r7[6]);
  }
  uVar9 = 0xffffffff;
LAB_0c20db98:
  *(char *)(iVar13 + 0x6e) = (char)unaff_r7[9];
  return uVar9;
}


