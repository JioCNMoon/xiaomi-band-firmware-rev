// FUN_0c5f59e0 @ 0xc5f59e0  (thumb)

int FUN_0c5f59e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 *unaff_r7;
  undefined8 uVar2;
  
  iVar1 = FUN_0c67e3cc(param_1,param_2,0xcccccccd,0x3ff8cccc);
  if (iVar1 == 0) {
    iVar1 = FUN_0c31c05c();
    if (iVar1 != 0) {
      uVar2 = FUN_0c67ddfc(*unaff_r7);
      FUN_0c67ddfc(unaff_r7[1]);
      FUN_0c5ed29c(0x2cbff534,extraout_r1,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
      return iVar1;
    }
    FUN_0c5ed29c(0x2cbff514);
  }
  else {
    FUN_0c5ed29c(0x2cbff500);
  }
  FUN_0c5ed29c(0x2cbff550);
  return 0;
}


