// FUN_0c2df04e @ 0xc2df04e  (thumb)

undefined4 FUN_0c2df04e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int iVar5;
  int unaff_r7;
  int unaff_r8;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r10;
  uint unaff_r11;
  
  do {
    iVar1 = FUN_0c2dc80c(param_1,*param_4,param_4[1],param_4[2]);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *(int *)(unaff_r6 + 0x1fc);
    if (*(int *)(unaff_r6 + 0x200) != iVar1) {
      uVar8 = 0;
      *(int *)(unaff_r7 + 0x20) = unaff_r4;
      *(int *)(unaff_r7 + 0x24) = unaff_r5;
      *(uint *)(unaff_r7 + 0x1c) = unaff_r11;
      do {
        iVar1 = *(int *)(iVar1 + uVar8 * 4);
        iVar4 = *(int *)(*(int *)(unaff_r10 + 0x1fc) + uVar8 * 4);
        if (*(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) !=
            *(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc)) {
          return 0;
        }
        func_0x0c4c8db0(unaff_r7 + 0x5c,iVar4 + 0xd8,0x11c);
        func_0x0c4c8db0();
        iVar2 = FUN_0c2dc80c(iVar1 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                             *(undefined4 *)(unaff_r7 + 0x60),*(undefined4 *)(unaff_r7 + 100));
        if (iVar2 == 0) {
          return 0;
        }
        iVar2 = *(int *)(iVar1 + 0x1fc);
        if (*(int *)(iVar1 + 0x200) != iVar2) {
          *(uint *)(unaff_r7 + 0x10) = uVar8;
          uVar8 = 0;
          *(int *)(unaff_r7 + 0x14) = unaff_r6;
          *(int *)(unaff_r7 + 0x18) = unaff_r10;
          do {
            iVar2 = *(int *)(iVar2 + uVar8 * 4);
            iVar5 = *(int *)(*(int *)(iVar4 + 0x1fc) + uVar8 * 4);
            if (*(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc) !=
                *(int *)(iVar5 + 0x200) - *(int *)(iVar5 + 0x1fc)) {
              return 0;
            }
            func_0x0c4c8db0(unaff_r7 + 0x5c,iVar5 + 0xd8,0x11c);
            func_0x0c4c8db0();
            iVar3 = FUN_0c2dc80c(iVar2 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                                 *(undefined4 *)(unaff_r7 + 0x60),*(undefined4 *)(unaff_r7 + 100));
            if (iVar3 == 0) {
              return 0;
            }
            iVar3 = *(int *)(iVar2 + 0x1fc);
            if (*(int *)(iVar2 + 0x200) != iVar3) {
              *(int *)(unaff_r7 + 8) = iVar1;
              *(int *)(unaff_r7 + 0xc) = iVar4;
              uVar6 = 0;
              *(int *)(unaff_r7 + 4) = unaff_r8;
              do {
                iVar1 = *(int *)(iVar3 + uVar6 * 4);
                iVar4 = *(int *)(*(int *)(iVar5 + 0x1fc) + uVar6 * 4);
                if (*(int *)(iVar1 + 0x200) - *(int *)(iVar1 + 0x1fc) !=
                    *(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc)) {
                  return 0;
                }
                func_0x0c4c8db0(unaff_r7 + 0x5c,iVar4 + 0xd8,0x11c);
                func_0x0c4c8db0();
                iVar3 = FUN_0c2dc80c(iVar1 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                                     *(undefined4 *)(unaff_r7 + 0x60),
                                     *(undefined4 *)(unaff_r7 + 100));
                if (iVar3 == 0) {
                  return 0;
                }
                iVar3 = *(int *)(iVar1 + 0x1fc);
                if (*(int *)(iVar1 + 0x200) != iVar3) {
                  uVar9 = 0;
                  do {
                    iVar3 = FUN_0c2dedec(*(undefined4 *)(iVar3 + uVar9 * 4),
                                         *(undefined4 *)(*(int *)(iVar4 + 0x1fc) + uVar9 * 4));
                    uVar9 = uVar9 + 1;
                    if (iVar3 == 0) {
                      return 0;
                    }
                    iVar3 = *(int *)(iVar1 + 0x1fc);
                  } while (uVar9 < (uint)(*(int *)(iVar1 + 0x200) - iVar3 >> 2));
                }
                iVar3 = *(int *)(iVar2 + 0x1fc);
                uVar6 = uVar6 + 1;
              } while (uVar6 < (uint)(*(int *)(iVar2 + 0x200) - iVar3 >> 2));
              iVar1 = *(int *)(unaff_r7 + 8);
              iVar4 = *(int *)(unaff_r7 + 0xc);
              unaff_r8 = *(int *)(unaff_r7 + 4);
            }
            uVar8 = uVar8 + 1;
            iVar2 = *(int *)(iVar1 + 0x1fc);
          } while (uVar8 < (uint)(*(int *)(iVar1 + 0x200) - iVar2 >> 2));
          unaff_r6 = *(int *)(unaff_r7 + 0x14);
          unaff_r10 = *(int *)(unaff_r7 + 0x18);
          uVar8 = *(uint *)(unaff_r7 + 0x10);
        }
        uVar8 = uVar8 + 1;
        iVar1 = *(int *)(unaff_r6 + 0x1fc);
      } while (uVar8 < (uint)(*(int *)(unaff_r6 + 0x200) - iVar1 >> 2));
      unaff_r4 = *(int *)(unaff_r7 + 0x20);
      unaff_r5 = *(int *)(unaff_r7 + 0x24);
      unaff_r11 = *(uint *)(unaff_r7 + 0x1c);
    }
    unaff_r11 = unaff_r11 + 1;
    iVar1 = *(int *)(unaff_r4 + 0x1fc);
    if ((uint)(*(int *)(unaff_r4 + 0x200) - iVar1 >> 2) <= unaff_r11) {
      iVar4 = *(int *)(unaff_r7 + 0x2c);
      iVar2 = *(int *)(unaff_r7 + 0x30);
      uVar8 = *(uint *)(unaff_r7 + 0x28);
      do {
        uVar8 = uVar8 + 1;
        iVar1 = *(int *)(iVar4 + 0x1fc);
        if ((uint)(*(int *)(iVar4 + 0x200) - iVar1 >> 2) <= uVar8) {
          iVar5 = *(int *)(unaff_r7 + 0x38);
          iVar3 = *(int *)(unaff_r7 + 0x3c);
          uVar6 = *(uint *)(unaff_r7 + 0x34);
          do {
            uVar6 = uVar6 + 1;
            iVar1 = *(int *)(iVar5 + 0x1fc);
            if ((uint)(*(int *)(iVar5 + 0x200) - iVar1 >> 2) <= uVar6) {
              iVar2 = *(int *)(unaff_r7 + 0x44);
              iVar4 = *(int *)(unaff_r7 + 0x48);
              uVar8 = *(uint *)(unaff_r7 + 0x40);
              do {
                uVar8 = uVar8 + 1;
                iVar1 = *(int *)(iVar4 + 0x1fc);
                if ((uint)(*(int *)(iVar4 + 0x200) - iVar1 >> 2) <= uVar8) {
                  uVar8 = *(uint *)(unaff_r7 + 0x54);
                  iVar5 = *(int *)(unaff_r7 + 0x4c);
                  uVar7 = *(undefined4 *)(unaff_r7 + 0x50);
                  do {
                    uVar8 = uVar8 + 1;
                    if ((uint)(*(int *)(iVar5 + 0x200) - *(int *)(iVar5 + 0x1fc) >> 2) <= uVar8) {
                      return uVar7;
                    }
                    iVar4 = *(int *)(*(int *)(iVar5 + 0x1fc) + uVar8 * 4);
                    iVar2 = *(int *)(*(int *)(unaff_r8 + 0x1fc) + uVar8 * 4);
                    if (*(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc) !=
                        *(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc)) {
                      return 0;
                    }
                    func_0x0c4c8db0(unaff_r7 + 0x5c,iVar2 + 0xd8,0x11c);
                    func_0x0c4c8db0();
                    iVar1 = FUN_0c2dc80c(iVar4 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                                         *(undefined4 *)(unaff_r7 + 0x60),
                                         *(undefined4 *)(unaff_r7 + 100));
                    if (iVar1 == 0) {
                      return 0;
                    }
                    iVar1 = *(int *)(iVar4 + 0x1fc);
                  } while (*(int *)(iVar4 + 0x200) == iVar1);
                  *(undefined4 *)(unaff_r7 + 0x50) = uVar7;
                  *(uint *)(unaff_r7 + 0x54) = uVar8;
                  *(int *)(unaff_r7 + 0x4c) = iVar5;
                  uVar8 = 0;
                }
                iVar5 = *(int *)(iVar1 + uVar8 * 4);
                iVar3 = *(int *)(*(int *)(iVar2 + 0x1fc) + uVar8 * 4);
                if (*(int *)(iVar5 + 0x200) - *(int *)(iVar5 + 0x1fc) !=
                    *(int *)(iVar3 + 0x200) - *(int *)(iVar3 + 0x1fc)) {
                  return 0;
                }
                func_0x0c4c8db0(unaff_r7 + 0x5c,iVar3 + 0xd8,0x11c);
                func_0x0c4c8db0();
                iVar1 = FUN_0c2dc80c(iVar5 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                                     *(undefined4 *)(unaff_r7 + 0x60),
                                     *(undefined4 *)(unaff_r7 + 100));
                if (iVar1 == 0) {
                  return 0;
                }
                iVar1 = *(int *)(iVar5 + 0x1fc);
              } while (*(int *)(iVar5 + 0x200) == iVar1);
              *(int *)(unaff_r7 + 0x44) = iVar2;
              *(int *)(unaff_r7 + 0x48) = iVar4;
              uVar6 = 0;
              *(uint *)(unaff_r7 + 0x40) = uVar8;
            }
            iVar4 = *(int *)(iVar1 + uVar6 * 4);
            iVar2 = *(int *)(*(int *)(iVar3 + 0x1fc) + uVar6 * 4);
            if (*(int *)(iVar4 + 0x200) - *(int *)(iVar4 + 0x1fc) !=
                *(int *)(iVar2 + 0x200) - *(int *)(iVar2 + 0x1fc)) {
              return 0;
            }
            func_0x0c4c8db0(unaff_r7 + 0x5c,iVar2 + 0xd8,0x11c);
            func_0x0c4c8db0();
            iVar1 = FUN_0c2dc80c(iVar4 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                                 *(undefined4 *)(unaff_r7 + 0x60),*(undefined4 *)(unaff_r7 + 100));
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = *(int *)(iVar4 + 0x1fc);
          } while (*(int *)(iVar4 + 0x200) == iVar1);
          *(int *)(unaff_r7 + 0x38) = iVar5;
          *(int *)(unaff_r7 + 0x3c) = iVar3;
          uVar8 = 0;
          *(uint *)(unaff_r7 + 0x34) = uVar6;
        }
        unaff_r4 = *(int *)(iVar1 + uVar8 * 4);
        unaff_r5 = *(int *)(*(int *)(iVar2 + 0x1fc) + uVar8 * 4);
        if (*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) !=
            *(int *)(unaff_r5 + 0x200) - *(int *)(unaff_r5 + 0x1fc)) {
          return 0;
        }
        func_0x0c4c8db0(unaff_r7 + 0x5c,unaff_r5 + 0xd8,0x11c);
        func_0x0c4c8db0();
        iVar1 = FUN_0c2dc80c(unaff_r4 + 0xd8,*(undefined4 *)(unaff_r7 + 0x5c),
                             *(undefined4 *)(unaff_r7 + 0x60),*(undefined4 *)(unaff_r7 + 100));
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = *(int *)(unaff_r4 + 0x1fc);
      } while (*(int *)(unaff_r4 + 0x200) == iVar1);
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      *(int *)(unaff_r7 + 0x30) = iVar2;
      unaff_r11 = 0;
      *(uint *)(unaff_r7 + 0x28) = uVar8;
    }
    unaff_r6 = *(int *)(iVar1 + unaff_r11 * 4);
    unaff_r10 = *(int *)(*(int *)(unaff_r5 + 0x1fc) + unaff_r11 * 4);
    if (*(int *)(unaff_r6 + 0x200) - *(int *)(unaff_r6 + 0x1fc) !=
        *(int *)(unaff_r10 + 0x200) - *(int *)(unaff_r10 + 0x1fc)) {
      return 0;
    }
    func_0x0c4c8db0(unaff_r7 + 0x5c,unaff_r10 + 0xd8,0x11c);
    func_0x0c4c8db0();
    param_1 = unaff_r6 + 0xd8;
    param_4 = (undefined4 *)(unaff_r7 + 0x5c);
  } while( true );
}


