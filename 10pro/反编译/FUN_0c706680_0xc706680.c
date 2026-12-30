// FUN_0c706680 @ 0xc706680  (thumb)

undefined4 FUN_0c706680(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint in_r3;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  int in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  int in_stack_0000001c;
  
LAB_0c7064fa:
  do {
    while (in_r3 == 0x7a96a896) {
      unaff_r5 = 0xc46535fe;
      in_r3 = 0xc18c7430;
    }
    if (0x7a96a896 < in_r3) {
      if (in_r3 == 0xc18c7430) {
        return unaff_r5;
      }
      if (in_r3 < 0xc18c7431) {
        if (in_r3 == 0xadf31a65) {
          unaff_r5 = 0xc46535fd;
          in_r3 = 0xc18c7430;
          goto LAB_0c7064fa;
        }
        if (in_r3 < 0xadf31a66) {
          if (in_r3 == 0x831d5743) {
            in_r3 = 0xf60b265c;
            if (unaff_r6 == 0) {
              in_r3 = 0xadf31a65;
            }
          }
          else if ((in_r3 == 0x8f3052a9) && (in_r3 = 0x7a96a896, unaff_r4 != 0)) {
            in_r3 = 0x831d5743;
          }
          goto LAB_0c7064fa;
        }
        if (in_r3 != 0xc17c5281) goto LAB_0c7064fa;
        in_r3 = 0xc539b4b6;
      }
      else {
        if (in_r3 == 0xf1446868) {
          FUN_0c7006c0();
          unaff_r5 = 0;
          in_r3 = 0xc18c7430;
          goto LAB_0c7064fa;
        }
        if (0xf1446868 < in_r3) {
          if (in_r3 == 0xf60b265c) {
            FUN_0c7005f4();
            unaff_r11 = FUN_0c700818();
            unaff_r7 = FUN_0c700818();
            unaff_r8 = FUN_0c700818();
            unaff_r9 = FUN_0c700818();
            FUN_0c70276c(unaff_r9,in_stack_00000010);
            FUN_0c702ab0(unaff_r8,in_stack_00000014);
            func_0x0c4c8980();
            unaff_r10 = in_stack_0000000c;
LAB_0c70663a:
            unaff_r10 = unaff_r10 + -1;
            in_r3 = 0x7143635a;
          }
          goto LAB_0c7064fa;
        }
        if (in_r3 != 0xc539b4b6) {
          if (in_r3 == 0xd3e5749e) {
            in_r3 = 0xc539b4b6;
          }
          goto LAB_0c7064fa;
        }
        in_r3 = 0x64d77b4;
      }
      unaff_r5 = 0xc46535ff;
      goto LAB_0c7064fa;
    }
    if (in_r3 != 0x2d32b7da) {
      if (in_r3 < 0x2d32b7db) {
        if (in_r3 != 0x11c12d7a) {
          if (in_r3 < 0x11c12d7b) {
            if (in_r3 == 0x64d77b4) {
              in_r3 = 0xc18c7430;
            }
            else if (in_r3 == 0x11bb666e) {
              in_stack_00000018._3_1_ = (byte)~(byte)((uint)unaff_r10 >> 0x18) >> 7;
              in_r3 = 0x22e6b2af;
            }
          }
          else if (in_r3 == 0x160e30d8) {
            FUN_0c7015f8(unaff_r11,unaff_r7,unaff_r9,unaff_r8);
            uVar1 = FUN_0c702948(unaff_r7);
            *(undefined4 *)(unaff_r6 + unaff_r10 * 4) = uVar1;
            FUN_0c70276c(unaff_r9,unaff_r11);
            in_r3 = 0x52ca092c;
          }
          else if ((in_r3 == 0x22e6b2af) && (in_r3 = 0xf1446868, (in_stack_00000018._3_1_ & 1) != 0)
                  ) {
            in_r3 = 0x160e30d8;
          }
          goto LAB_0c7064fa;
        }
      }
      else {
        if (in_r3 == 0x52ca092c) goto LAB_0c70663a;
        if (in_r3 < 0x52ca092d) {
          if (in_r3 == 0x35d796e7) {
            in_r3 = 0x7a96a896;
            uVar3 = 0x8f3052a9;
            iVar2 = in_stack_00000010;
          }
          else {
            if (in_r3 != 0x4ef8d076) goto LAB_0c7064fa;
            in_r3 = 0xd3e5749e;
            uVar3 = 0x2d32b7da;
            iVar2 = in_stack_0000001c;
          }
          if (iVar2 != 0) {
            in_r3 = uVar3;
          }
          goto LAB_0c7064fa;
        }
        if (in_r3 != 0x7143635a) goto LAB_0c7064fa;
      }
      in_r3 = 0x11bb666e;
      goto LAB_0c7064fa;
    }
    in_r3 = 0x35d796e7;
    if (in_stack_00000014 == 0) {
      in_r3 = 0xd3e5749e;
    }
  } while( true );
}


