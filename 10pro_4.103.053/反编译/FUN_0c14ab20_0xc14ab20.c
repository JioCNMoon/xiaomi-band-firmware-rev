// FUN_0c14ab20 @ 0xc14ab20  (thumb)

void FUN_0c14ab20(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 0x11) {
    iVar1 = param_3 * 5;
  }
  else {
    FUN_0c175ce8(2,0x2cbdafc4,0x283,0x2cd8151c,0x2cbdb068,param_3,0x10);
    param_3 = 0x10;
    iVar1 = 0x50;
  }
  FUN_0c17a1e8(param_1 + 0x7d,param_2,iVar1);
  *(short *)(param_1 + 0xce) = (short)param_3;
  return;
}


