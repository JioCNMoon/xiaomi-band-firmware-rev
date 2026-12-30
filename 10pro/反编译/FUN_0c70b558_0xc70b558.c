// FUN_0c70b558 @ 0xc70b558  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b558(void)

{
  uint uVar1;
  uint in_r3;
  byte unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if (in_r3 != unaff_r9) break;
          in_r3 = 0x42385b03;
          if (in_stack_00000014 <= unaff_r7) {
            in_r3 = 0x587921c;
          }
        }
        if (in_r3 <= unaff_r9) break;
        if (in_r3 == 0x9af228c1) {
          in_stack_0000000c._3_1_ = unaff_r5;
          in_r3 = 0x745f760a;
        }
        else if (in_r3 < 0x9af228c2) {
          if (in_r3 == unaff_r10) {
            in_r3 = 0x42385b03;
            if (in_stack_00000010 != 0) {
              in_r3 = unaff_r9;
            }
          }
          else if (in_r3 == unaff_r8) {
            in_r3 = 0x34c3ebca;
          }
        }
        else {
          if (in_r3 == _FUN_0c70b5f0) goto LAB_0c70b556;
          if (in_r3 == 0xa9e9bda3) {
            FUN_0c4227b0(0x2cd912a7);
            (*pcRam200e166c)();
            in_r3 = unaff_r8;
            goto LAB_0c70b59e;
          }
        }
      }
      if (in_r3 == 0x61be7de8) break;
      if (in_r3 < 0x61be7de9) {
        if (in_r3 == 0x34c3ebca) {
LAB_0c70b556:
          in_r3 = 0x9af228c1;
        }
        else if (in_r3 == 0x42385b03) {
          in_r3 = 0xa9e9bda3;
        }
        else if (in_r3 == 0x587921c) {
          uVar1 = FUN_0c42256c();
          in_r3 = 0x61be7de8;
          if ((uVar1 & 1) != 0) {
            in_r3 = 0x7b0d0a12;
          }
        }
      }
      else {
        if (in_r3 == 0x745f760a) {
          return in_stack_0000000c._3_1_ & 1;
        }
        if (in_r3 == 0x7b0d0a12) {
          (*pcRam200e166c)();
          unaff_r5 = 1;
          in_r3 = 0x34c3ebca;
        }
      }
    }
    FUN_0c4227b0(0x2cd912e4);
    (*pcRam200e166c)();
    in_r3 = 0x34c3ebca;
LAB_0c70b59e:
    unaff_r5 = 0;
  } while( true );
}


