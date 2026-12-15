// FUN_0c9d08d4 @ 0xc9d08d4  (thumb)

int FUN_0c9d08d4(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  uint uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_18 = param_1;
  iStack_14 = param_2;
  iStack_10 = param_3;
  uStack_c = param_4;
  FUN_0ca61a5c(1,&uStack_18);
  iVar1 = FUN_0c9e1184();
  if (iVar1 == 0) {
    bVar2 = 0xfffffffe < uStack_18;
    uStack_18 = uStack_18 + 1;
    iStack_14 = iStack_14 + (uint)bVar2;
    iVar1 = iStack_10;
  }
  else {
    iVar1 = iStack_10 + 100000000;
    if (999999999 < iStack_10 + 100000000) {
      bVar2 = 0xfffffffe < uStack_18;
      uStack_18 = uStack_18 + 1;
      iStack_14 = iStack_14 + (uint)bVar2;
      iVar1 = iStack_10 + -900000000;
    }
  }
  iStack_10 = iVar1;
  iVar1 = FUN_0ca462d8(0x201227f0,&uStack_18);
  if (iVar1 != 0) {
    FUN_0c9d088c();
    func_0x0cbbafd0(0);
    iVar1 = -1;
  }
  return iVar1;
}


