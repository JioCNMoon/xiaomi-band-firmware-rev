// FUN_0c5f5a0c @ 0xc5f5a0c  (thumb)

int FUN_0c5f5a0c(int param_1)

{
  undefined4 extraout_r1;
  undefined4 *unaff_r7;
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c67ddfc(*unaff_r7);
    FUN_0c67ddfc(unaff_r7[1]);
    FUN_0c5ed29c(0x2cbff534,extraout_r1,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
    return param_1;
  }
  FUN_0c5ed29c(0x2cbff514);
  FUN_0c5ed29c(0x2cbff550);
  return 0;
}


