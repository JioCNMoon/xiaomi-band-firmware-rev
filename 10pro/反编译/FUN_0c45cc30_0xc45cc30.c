// FUN_0c45cc30 @ 0xc45cc30  (thumb)

void FUN_0c45cc30(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r5;
  int unaff_r7;
  ushort uVar8;
  int unaff_r8;
  int unaff_r11;
  undefined4 in_r12;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 == 5) {
LAB_0c45d400:
      FUN_0c130d20(3,0x2cb9b418,0x2cb9886c,0x2cd20b40);
    }
    else {
      if (unaff_r8 == *(int *)(param_1 + 0x174)) {
        iVar5 = 5;
        goto LAB_0c45d416;
      }
      if (param_4 == 6) goto LAB_0c45d400;
      if (unaff_r8 == *(int *)(param_1 + 0x1bc)) {
        iVar5 = 6;
        goto LAB_0c45d416;
      }
      if (param_4 == 7) goto LAB_0c45d400;
      if (unaff_r8 == *(int *)(param_1 + 0x204)) {
        iVar5 = 7;
        goto LAB_0c45d416;
      }
      if (param_4 == 8) goto LAB_0c45d400;
      if (unaff_r8 == *(int *)(param_1 + 0x24c)) {
        iVar5 = 8;
        goto LAB_0c45d416;
      }
      if (param_4 == 9) goto LAB_0c45d400;
      if (unaff_r8 == *(int *)(param_1 + 0x294)) {
        iVar5 = 9;
        goto LAB_0c45d416;
      }
      if (param_4 == 10) goto LAB_0c45d400;
      FUN_0c130d20(3,0x2cb9b478,0x2cb9886c,0x2cd20b40);
    }
    FUN_0c130d20(3,0x2cb9b444,0x2cb9886c,0x2cd20a8c);
  }
  else {
    iVar5 = 4;
LAB_0c45d416:
    *(int *)(unaff_r7 + 0xc) = iVar5 * 0x48;
    iVar5 = unaff_r5 + 2;
    uVar8 = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(int *)(unaff_r7 + 8) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x14) = in_r12;
    do {
      FUN_0c459cac(0);
      if (*(int *)(unaff_r11 + 4) != 0) {
        uVar7 = 0;
        do {
          iVar2 = FUN_0c459e1c(0);
          if (iVar2 == 0) break;
          iVar3 = FUN_0c459760(iVar5,0x10,iVar2 + 0x30);
          uVar7 = uVar7 + 1 & 0xff;
          if (iVar3 != 0) {
            bVar1 = *(byte *)(iVar2 + 6);
            uVar7 = (uint)bVar1;
            if (uVar7 != 0) {
              if (unaff_r8 == *(int *)(iVar2 + 8)) break;
              if (uVar7 != 1) {
                if (unaff_r8 == *(int *)(iVar2 + 0xc)) break;
                if (uVar7 != 2) {
                  if (unaff_r8 == *(int *)(iVar2 + 0x10)) break;
                  if (uVar7 != 3) {
                    if (unaff_r8 == *(int *)(iVar2 + 0x14)) break;
                    if (uVar7 != 4) {
                      if (*(int *)(iVar2 + 0x18) == unaff_r8) break;
                      if (uVar7 != 5) {
                        if (unaff_r8 == *(int *)(iVar2 + 0x1c)) break;
                        if (uVar7 != 6) {
                          if (unaff_r8 == *(int *)(iVar2 + 0x20)) break;
                          if (uVar7 != 7) {
                            if (unaff_r8 == *(int *)(iVar2 + 0x24)) break;
                            if (uVar7 != 8) {
                              if (unaff_r8 == *(int *)(iVar2 + 0x28)) break;
                              if (uVar7 != 9) {
                                if (unaff_r8 == *(int *)(iVar2 + 0x2c)) break;
                                if (uVar7 != 10) {
                                  FUN_0c130d20(3,0x2cb9a9ec,0x2cb9886c,0x2cd20a6c);
                                  break;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            iVar6 = *(int *)(unaff_r7 + 0xc);
            *(int *)(iVar2 + (uVar7 + 2) * 4) = unaff_r8;
            *(byte *)(iVar2 + 6) = bVar1 + 1;
            iVar6 = unaff_r11 + iVar6;
            uVar7 = *(int *)(iVar6 + 0x10) + 1;
            if (*(uint *)(unaff_r11 + 4) < uVar7) {
              unaff_r4 = *(int *)(unaff_r7 + 8);
              FUN_0c130d20(3,0x2cb9b4d4,0x2cb9886c,0x2cd20a8c);
              uVar4 = 2;
              goto LAB_0c45c950;
            }
            *(uint *)(iVar6 + 0x10) = uVar7;
            FUN_0c130d20(3,0x2cb9b4ec,0x2cb9886c,0x2cd20a8c);
            *(int *)(unaff_r7 + 0x10) = iVar3;
            break;
          }
        } while (uVar7 < *(uint *)(unaff_r11 + 4));
      }
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
    } while ((uint)uVar8 < *(uint *)(unaff_r7 + 0x14));
    unaff_r4 = *(int *)(unaff_r7 + 8);
    if (*(int *)(unaff_r7 + 0x10) != 0) {
      FUN_0c4598c4();
      FUN_0c4597b0();
      uVar4 = 0;
      goto LAB_0c45c950;
    }
  }
  uVar4 = 4;
LAB_0c45c950:
  FUN_0c45c238(*(undefined1 *)(unaff_r4 + 1),uVar4,*(undefined4 *)(unaff_r4 + 0x1c));
  uRam20110a00 = 2;
  iVar5 = FUN_0c981584(0x150001,0x20110a00,1);
  if (iVar5 < 0) {
    FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c);
  }
  FUN_0c460e0c();
  return;
}


