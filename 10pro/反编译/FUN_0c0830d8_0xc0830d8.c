// FUN_0c0830d8 @ 0xc0830d8  (thumb)

void FUN_0c0830d8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 < 0x11) {
    iVar1 = param_3 * 5;
  }
  else {
    FUN_0c0a9fa0(2,0x2cb3526c,0x27d,0x2cce0894,0x2cb352e4,param_3,0x10);
    param_3 = 0x10;
    iVar1 = 0x50;
  }
  FUN_0c0ada18(param_1 + 0x7d,param_2,iVar1);
  *(short *)(param_1 + 0xce) = (short)param_3;
  return;
}


