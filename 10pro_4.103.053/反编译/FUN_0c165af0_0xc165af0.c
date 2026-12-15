// FUN_0c165af0 @ 0xc165af0  (thumb)

void FUN_0c165af0(int param_1)

{
  int iVar1;
  
  if (cRam20101305 == '\0') {
    iVar1 = func_0x0c195e5c();
  }
  else {
    FUN_0c175ce8(4,0x2cbdd238,0x55d,0x2cd82154,0x2cbddaf4);
    iVar1 = func_0x0c195e5c();
  }
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdd238,0x55d,0x2cd82154,0x2cbddb18,iVar1);
    FUN_0c164264(iVar1);
  }
  FUN_0c160b0c(*(undefined4 *)(param_1 + 0x28));
  FUN_0c1635dc();
  FUN_0c1635dc(*(undefined4 *)(param_1 + 0x24));
  FUN_0c1635dc(*(undefined4 *)(param_1 + 0x34));
  FUN_0c1635dc(*(undefined4 *)(param_1 + 0x38));
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


