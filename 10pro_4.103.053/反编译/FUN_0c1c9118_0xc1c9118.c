// FUN_0c1c9118 @ 0xc1c9118  (thumb)

undefined4 FUN_0c1c9118(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [12];
  
  if (0 < param_2) {
    iVar1 = FUN_0c347cb4(*param_3,auStack_18);
    if (iVar1 < 0) {
      uVar2 = 0xfffffffb;
    }
    else {
      FUN_0c1c8ebc(param_1,auStack_18,1);
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xfffffffa;
}


