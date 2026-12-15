// FUN_0ca818f4 @ 0xca818f4  (thumb)

undefined4 FUN_0ca818f4(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_3c = 0;
  if (param_4 == 0) {
    uVar2 = 0xffffffec;
  }
  else {
    *(undefined4 *)(param_1 + 0x148) = 0;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined4 *)(param_1 + 0x188) = param_2;
    iVar10 = param_1 + 0x168;
    if (param_4 == 0xc) {
      uVar2 = param_3[1];
      uVar6 = param_3[2];
      *(undefined4 *)(param_1 + 0x168) = *param_3;
      *(undefined4 *)(param_1 + 0x16c) = uVar2;
      *(undefined4 *)(param_1 + 0x170) = uVar6;
      *(undefined1 *)(param_1 + 0x177) = 1;
    }
    else {
      uVar7 = param_4 << 3;
      uVar8 = param_4 << 0x1b | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      uVar7 = (param_4 >> 0x1d) << 0x18;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = uVar7;
      uStack_2c = uVar8;
      do {
        uVar9 = param_4;
        if (0xf < param_4) {
          uVar9 = 0x10;
        }
        if (param_4 < 4) {
          uVar5 = 0;
LAB_0ca81998:
          uVar3 = uVar9 - uVar5;
          uVar1 = uVar5 + 1;
          if ((3 < uVar3 - 1) && (uVar1 <= uVar9)) {
            iVar11 = uVar5 + 0x168;
            iVar4 = param_1 + iVar11;
            if (2 < iVar4 - ((int)param_3 + uVar1)) {
              *(uint *)(param_1 + iVar11) =
                   *(uint *)((int)param_3 + uVar5) ^ *(uint *)(param_1 + iVar11);
              uVar1 = uVar3 >> 2;
              if (((uVar1 != 1) &&
                  (*(uint *)(iVar4 + 4) = *(uint *)((int)param_3 + uVar5 + 4) ^ *(uint *)(iVar4 + 4)
                  , uVar1 != 2)) &&
                 (*(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) ^ *(uint *)((int)param_3 + uVar5 + 8),
                 uVar1 != 3)) {
                *(uint *)(iVar4 + 0xc) =
                     *(uint *)((int)param_3 + uVar5 + 0xc) ^ *(uint *)(iVar4 + 0xc);
              }
              iVar4 = uVar5 + (uVar3 & 0xfffffffc);
              if ((uVar3 & 3) != 0) {
                *(byte *)(iVar10 + iVar4) =
                     *(byte *)((int)param_3 + iVar4) ^ *(byte *)(iVar10 + iVar4);
                uVar5 = iVar4 + 1;
                if (uVar5 < uVar9) {
                  uVar1 = iVar4 + 2;
                  *(byte *)(iVar10 + uVar5) =
                       *(byte *)((int)param_3 + uVar5) ^ *(byte *)(iVar10 + uVar5);
                  if (uVar1 < uVar9) {
                    *(byte *)(iVar10 + uVar1) =
                         *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                  }
                }
              }
              goto LAB_0ca81aec;
            }
          }
          *(byte *)(iVar10 + uVar5) = *(byte *)((int)param_3 + uVar5) ^ *(byte *)(iVar10 + uVar5);
          if (uVar1 < uVar9) {
            *(byte *)(iVar10 + uVar1) = *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
            uVar1 = uVar5 + 2;
            if (uVar1 < uVar9) {
              *(byte *)(iVar10 + uVar1) =
                   *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
              uVar1 = uVar5 + 3;
              if (uVar1 < uVar9) {
                *(byte *)(iVar10 + uVar1) =
                     *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                uVar1 = uVar5 + 4;
                if (uVar1 < uVar9) {
                  *(byte *)(iVar10 + uVar1) =
                       *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                  uVar1 = uVar5 + 5;
                  if (uVar1 < uVar9) {
                    *(byte *)(iVar10 + uVar1) =
                         *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                    uVar1 = uVar5 + 6;
                    if (uVar1 < uVar9) {
                      *(byte *)(iVar10 + uVar1) =
                           *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                      uVar1 = uVar5 + 7;
                      if (uVar1 < uVar9) {
                        *(byte *)(iVar10 + uVar1) =
                             *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                        uVar1 = uVar5 + 8;
                        if (uVar1 < uVar9) {
                          *(byte *)(iVar10 + uVar1) =
                               *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                          uVar1 = uVar5 + 9;
                          if (uVar1 < uVar9) {
                            *(byte *)(iVar10 + uVar1) =
                                 *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                            uVar1 = uVar5 + 10;
                            if (uVar1 < uVar9) {
                              *(byte *)(iVar10 + uVar1) =
                                   *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                              uVar1 = uVar5 + 0xb;
                              if (uVar1 < uVar9) {
                                *(byte *)(iVar10 + uVar1) =
                                     *(byte *)((int)param_3 + uVar1) ^ *(byte *)(iVar10 + uVar1);
                                if (uVar5 + 0xc < uVar9) {
                                  *(byte *)(param_1 + 0x174) =
                                       *(byte *)(param_1 + 0x174) ^ *(byte *)(param_3 + 3);
                                  if (param_4 != 0xd) {
                                    *(byte *)(param_1 + 0x175) =
                                         *(byte *)(param_1 + 0x175) ^ *(byte *)((int)param_3 + 0xd);
                                    if (param_4 != 0xe) {
                                      *(byte *)(param_1 + 0x176) =
                                           *(byte *)(param_1 + 0x176) ^
                                           *(byte *)((int)param_3 + 0xe);
                                      if (0xf < param_4) {
                                        *(byte *)(param_1 + 0x177) =
                                             *(byte *)((int)param_3 + 0xf) ^
                                             *(byte *)(param_1 + 0x177);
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
                }
              }
            }
          }
        }
        else {
          uVar1 = 4;
          do {
            uVar5 = uVar1;
            *(uint *)(param_1 + 0x164 + uVar5) =
                 *(uint *)((int)param_3 + (uVar5 - 4)) ^ *(uint *)(param_1 + 0x164 + uVar5);
            uVar1 = uVar5 + 4;
          } while (uVar5 + 4 <= uVar9);
          if (((uVar9 & 3) != 0) && (uVar5 < uVar9)) goto LAB_0ca81998;
        }
LAB_0ca81aec:
        FUN_0ca80dfc(param_1,iVar10,iVar10);
        param_4 = param_4 - uVar9;
        param_3 = (undefined4 *)((int)param_3 + uVar9);
      } while (param_4 != 0);
      *(undefined4 *)(param_1 + 0x168) = *(undefined4 *)(param_1 + 0x168);
      *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
      *(uint *)(param_1 + 0x170) = *(uint *)(param_1 + 0x170) ^ uVar7;
      *(uint *)(param_1 + 0x174) = uVar8 ^ *(uint *)(param_1 + 0x174);
      FUN_0ca80dfc(param_1,iVar10,iVar10);
    }
    uVar2 = FUN_0ca77f9c(param_1,iVar10,0x10,param_1 + 0x158,&uStack_3c);
  }
  return uVar2;
}


