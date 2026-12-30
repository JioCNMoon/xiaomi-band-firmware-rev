// FUN_0c24f3b0 @ 0xc24f3b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24f3b0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *unaff_r4;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
LAB_0c24f3b4:
  if (unaff_r9 < unaff_r10) goto LAB_0c24f3d2;
  while (puVar12 = unaff_r4, param_1 == 0) {
    do {
      unaff_r9 = unaff_r9 + 1;
      unaff_r4 = puVar12 + 2;
      if (unaff_r8 <= unaff_r9) {
        iVar13 = *(int *)(unaff_r7 + 0xc);
        uVar7 = *(undefined4 *)(unaff_r7 + 4);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
        uVar10 = *(undefined4 *)(iVar13 + 0xc2c);
        iVar15 = FUN_0c240e68(unaff_r7 + 0x50);
        if (iVar15 == 0) {
          uVar2 = 0x2cb31d9c;
        }
        else {
          uVar2 = FUN_0c240e68(unaff_r7 + 0x50);
        }
        *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
        uVar2 = FUN_0c240e68(unaff_r7 + 0x30);
        uVar3 = FUN_0c240e68(unaff_r7 + 0x40);
        uVar11 = *(undefined4 *)(unaff_r7 + 8);
        iVar15 = FUN_0c254e04(0x2cb43b78,uVar6,uVar10,*(undefined4 *)(unaff_r7 + 0x14),uVar2,uVar3,
                              uVar11);
        *(int *)(unaff_r7 + 0x14) = iVar15;
        if (iVar15 == 0) {
          param_1 = 0x1b;
          iVar15 = 0;
          iVar5 = 0;
          iVar4 = 0;
          unaff_r11 = 0;
          goto LAB_0c24ebe2;
        }
        uVar6 = func_0x0c4c85b0(unaff_r7 + 0x100);
        FUN_0c2612b8(unaff_r7 + 0x100,unaff_r7 + 0x100,uVar6);
        iVar4 = FUN_0c254e04(0x2cb43b8c,unaff_r7 + 0x100);
        if (iVar4 == 0) {
          param_1 = 0x1b;
          iVar15 = 0;
          iVar5 = 0;
          unaff_r11 = 0;
          goto LAB_0c24ebe2;
        }
        iVar5 = FUN_0c254e04(0x2cb43b98,unaff_r7 + 0x254,unaff_r7 + 0x188,unaff_r7 + 0x1cc,iVar4,
                             uVar3,uVar11);
        if (iVar5 == 0) {
          param_1 = 0x1b;
          iVar15 = 0;
          unaff_r11 = 0;
          goto LAB_0c24ebe2;
        }
        uVar6 = func_0x0c4c85b0(iVar15);
        iVar15 = FUN_0c25fa38(unaff_r7 + 0x74,iVar15,uVar6);
        if (iVar15 == 0) {
          iVar15 = unaff_r7 + 0x210;
          FUN_0c241a8c(unaff_r7 + 0x74,0x20,iVar15,0x41);
          uVar6 = func_0x0c4c85b0(unaff_r7 + 0x100);
          FUN_0c261288(unaff_r7 + 0x100,unaff_r7 + 0x100,uVar6);
          *(int *)(unaff_r7 + 0xc) = iVar15;
          unaff_r11 = FUN_0c254e04(0x2cb43ba4,unaff_r7 + 0x100,unaff_r7 + 0x60,iVar5,iVar15);
          if (unaff_r11 != 0) {
            iVar8 = *(int *)(iVar13 + 0xcd0);
            if (iVar8 == 0) {
              iVar8 = 0x2cb31d9c;
            }
            iVar15 = FUN_0c254e04(0x2cb43bc0,unaff_r7 + 0x100,iVar8,0x2cb31d9c,iVar15);
            if (iVar15 == 0) {
              param_1 = 0x1b;
            }
            else {
              uVar6 = func_0x0c4c85b0();
              uVar10 = func_0x0c4c85b0(unaff_r7 + 0x254);
              param_1 = FUN_0c248ce8(0x2ccf659c,iVar15,uVar6,unaff_r7 + 0x254,uVar10,unaff_r7 + 0x94
                                    );
              if (param_1 == 0) {
                uVar6 = func_0x0c4c85b0(unaff_r7 + 0x188);
                param_1 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x94,0x20,unaff_r7 + 0x188,uVar6,
                                       unaff_r7 + 0xb4);
                if (param_1 == 0) {
                  uVar6 = func_0x0c4c85b0(unaff_r7 + 0x1cc);
                  param_1 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0xb4,0x20,unaff_r7 + 0x1cc,uVar6,
                                         unaff_r7 + 0x94);
                  if (param_1 == 0) {
                    uVar6 = func_0x0c4c85b0(iVar4);
                    param_1 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x94,0x20,iVar4,uVar6,
                                           unaff_r7 + 0xb4);
                    if (param_1 == 0) {
                      uVar6 = func_0x0c4c85b0(unaff_r11);
                      param_1 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0xb4,0x20,unaff_r11,uVar6,
                                             unaff_r7 + 0x94);
                      if (param_1 == 0) {
                        FUN_0c241a8c(unaff_r7 + 0x94,0x20,*(undefined4 *)(unaff_r7 + 0xc),0x41);
                        uVar6 = FUN_0c240e68(unaff_r7 + 0x40);
                        iVar8 = 0x2cb31d9c;
                        if (*(int *)(unaff_r7 + 0x10) != 0) {
                          iVar8 = *(int *)(unaff_r7 + 0x10);
                        }
                        iVar8 = FUN_0c254e04(0x2cb43bc8,unaff_r7 + 0x100,uVar7,iVar5,uVar6,
                                             *(undefined4 *)(unaff_r7 + 0xc),iVar8);
                        if (iVar8 != 0) {
                          (*pcRam200c9aec)(*(undefined4 *)(iVar13 + 0xcb0));
                          *(int *)(iVar13 + 0xcb0) = iVar8;
                          *(byte *)(iVar13 + 0x90c) = *(byte *)(iVar13 + 0x90c) | 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c24ebe2;
          }
        }
        iVar15 = 0;
        param_1 = 0x1b;
        goto LAB_0c24ebe2;
      }
      pbVar14 = (byte *)*puVar12;
      iVar15 = puVar12[1];
      puVar12 = unaff_r4;
    } while (iVar15 == 0);
    do {
      puVar12 = _FUN_0c24f3b0;
      uVar9 = (uint)*pbVar14;
      if ((uVar9 - 0x30 < 10) || ((uVar9 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_0c24f31a:
        param_1 = FUN_0c240ccc(unaff_r7 + 0x50,pbVar14,1);
      }
      else if (uVar9 < 0x2f) {
        if (0x2c < uVar9) goto LAB_0c24f31a;
        if (uVar9 != 0x25) goto LAB_0c24f334;
        if (((pbVar14[1] - 0x30 < 10) || ((pbVar14[1] & 0xffffffdf) - 0x41 < 6)) &&
           ((pbVar14[2] - 0x30 < 10 || ((pbVar14[2] & 0xffffffdf) - 0x41 < 6)))) {
          *(undefined1 *)(unaff_r7 + 0x29e) = 0;
          iVar15 = iVar15 + -2;
          *(undefined2 *)(unaff_r7 + 0x29c) = uRam2ccf5e6c;
          uVar1 = FUN_0c261198(pbVar14[1]);
          *(undefined1 *)(unaff_r7 + 0x29d) = uVar1;
          pbVar14 = pbVar14 + 2;
          uVar1 = FUN_0c261198(*pbVar14);
          *(undefined1 *)(unaff_r7 + 0x29e) = uVar1;
          param_1 = FUN_0c240ccc(unaff_r7 + 0x50,unaff_r7 + 0x29c,3);
        }
        else {
          param_1 = FUN_0c240ccc(unaff_r7 + 0x50,0x2cb43b74,3);
        }
      }
      else {
        if (((uVar9 == 0x5f) || (uVar9 == 0x7e)) || (uVar9 == 0x3d)) goto LAB_0c24f31a;
LAB_0c24f334:
        *(undefined2 *)(unaff_r7 + 0x20) = uRam2ccf5e6c;
        *(undefined1 *)(unaff_r7 + 0x22) = 0;
        uVar6 = puVar12[1];
        uVar7 = puVar12[2];
        uVar10 = puVar12[3];
        *(undefined4 *)(unaff_r7 + 0x29c) = *puVar12;
        *(undefined4 *)(unaff_r7 + 0x2a0) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x2a4) = uVar7;
        *(undefined4 *)(unaff_r7 + 0x2a8) = uVar10;
        *(char *)(unaff_r7 + 0x2ac) = (char)puVar12[4];
        *(undefined1 *)(unaff_r7 + 0x21) = *(undefined1 *)(unaff_r7 + 0x29c + (uint)(*pbVar14 >> 4))
        ;
        *(undefined1 *)(unaff_r7 + 0x22) = *(undefined1 *)(unaff_r7 + 0x29c + (*pbVar14 & 0xf));
        param_1 = FUN_0c240ccc(unaff_r7 + 0x50,unaff_r7 + 0x20,3);
      }
      iVar15 = iVar15 + -1;
      pbVar14 = pbVar14 + 1;
      if (iVar15 == 0) goto LAB_0c24f3b4;
    } while (param_1 == 0);
    if (unaff_r10 <= unaff_r9) break;
LAB_0c24f3d2:
    param_1 = FUN_0c240ccc(unaff_r7 + 0x50,0x2cc1e7fc,1);
  }
  iVar15 = 0;
  iVar5 = iVar15;
  iVar4 = iVar15;
  unaff_r11 = iVar15;
LAB_0c24ebe2:
  FUN_0c240c54(unaff_r7 + 0x50);
  FUN_0c240c54(unaff_r7 + 0x30);
  FUN_0c240c54(unaff_r7 + 0x40);
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 0x14));
  (*pcRam200c9aec)(iVar4);
  (*pcRam200c9aec)(iVar5);
  (*pcRam200c9aec)(unaff_r11);
  (*pcRam200c9aec)(iVar15);
  (*pcRam200c9aec)(*(undefined4 *)(unaff_r7 + 0x10));
  return param_1;
}


