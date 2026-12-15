// FUN_0c14adc4 @ 0xc14adc4  (thumb)

void FUN_0c14adc4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 0x11) {
    iVar1 = param_3 * 5;
  }
  else {
    FUN_0c175ce8(2,0x2cbdafc4,0x307,0x2cd814a0,0x2cbdb068,param_3,0x10);
    param_3 = 0x10;
    iVar1 = 0x50;
  }
  FUN_0c17a1e8(param_1 + 0x139,param_2,iVar1);
  *(short *)(param_1 + 0x18a) = (short)param_3;
  return;
}


