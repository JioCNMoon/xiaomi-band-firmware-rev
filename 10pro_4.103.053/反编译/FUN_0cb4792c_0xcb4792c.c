// FUN_0cb4792c @ 0xcb4792c  (thumb)

undefined4 FUN_0cb4792c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  byte bStack_35;
  
  uVar5 = 0;
  uVar4 = 0x4ef8d076;
LAB_0cb47952:
  do {
    while (uVar4 == 0x7a96a896) {
      uVar5 = 0xc46535fe;
      uVar4 = 0xc18c7430;
    }
    if (0x7a96a896 < uVar4) {
      if (uVar4 == 0xc18c7430) {
        return uVar5;
      }
      if (uVar4 < 0xc18c7431) {
        if (uVar4 == 0xadf31a65) {
          uVar5 = 0xc46535fd;
          uVar4 = 0xc18c7430;
          goto LAB_0cb47952;
        }
        if (uVar4 < 0xadf31a66) {
          if (uVar4 == 0x831d5743) {
            uVar4 = 0xf60b265c;
            if (param_2 == 0) {
              uVar4 = 0xadf31a65;
            }
          }
          else if ((uVar4 == 0x8f3052a9) && (uVar4 = 0x7a96a896, param_5 != 0)) {
            uVar4 = 0x831d5743;
          }
          goto LAB_0cb47952;
        }
        if (uVar4 != 0xc17c5281) goto LAB_0cb47952;
        uVar4 = 0xc539b4b6;
      }
      else {
        if (uVar4 == 0xf1446868) {
          FUN_0cb41b14(param_5);
          uVar5 = 0;
          uVar4 = 0xc18c7430;
          goto LAB_0cb47952;
        }
        if (0xf1446868 < uVar4) {
          if (uVar4 == 0xf60b265c) {
            FUN_0cb41a48(param_5);
            unaff_r11 = FUN_0cb41c6c(param_5);
            unaff_r7 = FUN_0cb41c6c(param_5);
            unaff_r8 = FUN_0cb41c6c(param_5);
            unaff_r9 = FUN_0cb41c6c(param_5);
            FUN_0cb43bc0(unaff_r9,param_1);
            FUN_0cb43f04(unaff_r8,param_3);
            func_0x0cbbb510(param_2,0,param_4 << 2);
            unaff_r10 = param_4;
LAB_0cb47a92:
            unaff_r10 = unaff_r10 + -1;
            uVar4 = 0x7143635a;
          }
          goto LAB_0cb47952;
        }
        if (uVar4 != 0xc539b4b6) {
          if (uVar4 == 0xd3e5749e) {
            uVar4 = 0xc539b4b6;
          }
          goto LAB_0cb47952;
        }
        uVar4 = 0x64d77b4;
      }
      uVar5 = 0xc46535ff;
      goto LAB_0cb47952;
    }
    if (uVar4 != 0x2d32b7da) {
      if (uVar4 < 0x2d32b7db) {
        if (uVar4 != 0x11c12d7a) {
          if (uVar4 < 0x11c12d7b) {
            if (uVar4 == 0x64d77b4) {
              uVar4 = 0xc18c7430;
            }
            else if (uVar4 == 0x11bb666e) {
              bStack_35 = (byte)~(byte)((uint)unaff_r10 >> 0x18) >> 7;
              uVar4 = 0x22e6b2af;
            }
          }
          else if (uVar4 == 0x160e30d8) {
            FUN_0cb42a4c(unaff_r11,unaff_r7,unaff_r9,unaff_r8,param_5);
            uVar1 = FUN_0cb43d9c(unaff_r7);
            *(undefined4 *)(param_2 + unaff_r10 * 4) = uVar1;
            FUN_0cb43bc0(unaff_r9,unaff_r11);
            uVar4 = 0x52ca092c;
          }
          else if ((uVar4 == 0x22e6b2af) && (uVar4 = 0xf1446868, (bStack_35 & 1) != 0)) {
            uVar4 = 0x160e30d8;
          }
          goto LAB_0cb47952;
        }
      }
      else {
        if (uVar4 == 0x52ca092c) goto LAB_0cb47a92;
        if (uVar4 < 0x52ca092d) {
          if (uVar4 == 0x35d796e7) {
            uVar4 = 0x7a96a896;
            uVar3 = 0x8f3052a9;
            iVar2 = param_1;
          }
          else {
            if (uVar4 != 0x4ef8d076) goto LAB_0cb47952;
            uVar4 = 0xd3e5749e;
            uVar3 = 0x2d32b7da;
            iVar2 = param_4;
          }
          if (iVar2 != 0) {
            uVar4 = uVar3;
          }
          goto LAB_0cb47952;
        }
        if (uVar4 != 0x7143635a) goto LAB_0cb47952;
      }
      uVar4 = 0x11bb666e;
      goto LAB_0cb47952;
    }
    uVar4 = 0x35d796e7;
    if (param_3 == 0) {
      uVar4 = 0xd3e5749e;
    }
  } while( true );
}


