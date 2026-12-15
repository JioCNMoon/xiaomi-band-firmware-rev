// FUN_0c3c0b90 @ 0xc3c0b90  (thumb)

int FUN_0c3c0b90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,int param_10,undefined4 param_11,int param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,int param_16)

{
  int iVar1;
  undefined1 auStack_a0 [124];
  
  func_0x0c596e18(auStack_a0,0,0x78);
  iVar1 = FUN_0c281e80(auStack_a0,param_1,param_2);
  if (iVar1 != 0) {
    FUN_0c3c09e8(3,0x2cc10378,0x2cc10534,0xc0);
    return -1;
  }
  iVar1 = FUN_0c281f1c(auStack_a0,param_16,param_3,param_4 << 3);
  if (iVar1 == 0) {
    if (param_16 == 1) {
      iVar1 = FUN_0c282218(auStack_a0,param_5,param_6,param_7,param_8,param_10,param_11,param_12,
                           param_13,param_14,param_15);
      if (iVar1 != 0) {
        FUN_0c3c09e8(3,0x2cc10544,0x2cc10534,0xd3);
      }
      goto LAB_0c3c0c3e;
    }
    if (param_16 == 0) {
      iVar1 = FUN_0ca57fd4(param_10 + param_12);
      if (iVar1 != 0) {
        func_0x0c595e30(iVar1,param_11,param_12);
        func_0x0c595e30(iVar1 + param_12,param_9,param_10);
        iVar1 = FUN_0c282270(auStack_a0,param_5,param_6,param_7,param_8,param_10,iVar1,
                             param_10 + param_12,param_13,param_14,param_15);
        if (iVar1 != 0) {
          FUN_0c3c09e8(3,0x2cc105b0,0x2cc10534,0xe8);
        }
        goto LAB_0c3c0c3e;
      }
      FUN_0c3c09e8(3,0x2cc10578,0x2cc10534,0xda);
    }
    else {
      FUN_0c3c09e8(3,0x2cc10504,0x2cc10534,0xec);
    }
  }
  else {
    FUN_0c3c09e8(3,0x2cc103c0,0x2cc103ac,0x41,0x2cc103f8,0x2cc103dc);
    FUN_0c3c09e8(3,0x2cc10418,0x2cc10534,0xc6);
  }
  iVar1 = -1;
LAB_0c3c0c3e:
  FUN_0c2822c8(auStack_a0);
  return iVar1;
}


