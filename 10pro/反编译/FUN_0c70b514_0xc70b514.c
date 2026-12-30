// FUN_0c70b514 @ 0xc70b514  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70b514(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  byte unaff_r5;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint in_r12;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  
LAB_0c70b518:
  if (param_4 == unaff_r9) {
    param_4 = 0x42385b03;
    if (in_stack_00000014 <= unaff_r7) {
      param_4 = 0x587921c;
    }
    goto LAB_0c70b50c;
  }
  if (param_4 < unaff_r9 || param_4 == unaff_r9) {
    if (param_4 == in_r12) {
      FUN_0c4227b0(0x2cd912e4);
      (*pcRam200e166c)();
      param_4 = 0x34c3ebca;
LAB_0c70b59e:
      unaff_r5 = 0;
    }
    else if (param_4 < in_r12 || param_4 == in_r12) {
      if (param_4 == 0x34c3ebca) {
LAB_0c70b556:
        param_4 = 0x9af228c1;
      }
      else {
        if (param_4 != 0x42385b03) {
          if (param_4 == 0x587921c) {
            uVar1 = FUN_0c42256c();
            param_4 = 0x61be7de8;
            if ((uVar1 & 1) != 0) {
              param_4 = 0x7b0d0a12;
            }
            goto LAB_0c70b50c;
          }
          goto LAB_0c70b518;
        }
        param_4 = 0xa9e9bda3;
      }
    }
    else {
      if (param_4 == 0x745f760a) {
        return in_stack_0000000c._3_1_ & 1;
      }
      if (param_4 != 0x7b0d0a12) goto LAB_0c70b518;
      (*pcRam200e166c)();
      unaff_r5 = 1;
      param_4 = 0x34c3ebca;
    }
  }
  else {
    if (param_4 == 0x9af228c1) {
      param_4 = 0x745f760a;
      in_stack_0000000c._3_1_ = unaff_r5;
      goto LAB_0c70b50c;
    }
    if (0x9af228c1 < param_4) {
      if (param_4 == param_2) goto LAB_0c70b556;
      if (param_4 == param_1) {
        FUN_0c4227b0(0x2cd912a7);
        (*pcRam200e166c)();
        param_4 = unaff_r8;
        goto LAB_0c70b59e;
      }
      goto LAB_0c70b518;
    }
    if (param_4 == unaff_r10) {
      param_4 = 0x42385b03;
      if (in_stack_00000010 != 0) {
        param_4 = unaff_r9;
      }
      goto LAB_0c70b50c;
    }
    if (param_4 != unaff_r8) goto LAB_0c70b518;
    param_4 = 0x34c3ebca;
  }
LAB_0c70b50c:
  param_1 = 0xa9e9bda3;
  in_r12 = 0x61be7de8;
  param_2 = _FUN_0c70b5f0;
  goto LAB_0c70b518;
}


