// FUN_0c5958f0 @ 0xc5958f0  (thumb)

void FUN_0c5958f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    uRam2011eb3e = 0;
    FUN_0c5686a4(0x2011eb18,0x28,param_3,param_4,param_4);
    Dash_Punctuation(0);
    return;
  }
  uRam2011eb3e = 1;
  FUN_0c5686a4(0x2011eb18,0x28,param_3,param_4,param_4);
  iVar1 = FUN_0c31ae94(0x2cbe302c,0);
  iVar2 = FUN_0c31ae94(0x2cbe303c,0);
  iVar3 = FUN_0c31ae94(0x2cbe2ef8,0);
  if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) {
    Dash_Punctuation(1);
    return;
  }
  return;
}


