// FUN_0c4d1bbc @ 0xc4d1bbc  (thumb)

void FUN_0c4d1bbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(char **)(param_1 + 0x3c) == (char *)0x0) {
    FUN_0c130d20(4,0x2cbb7494,0x2cb7aa24,0x2cd28ffc,param_4);
    return;
  }
  if ((**(char **)(param_1 + 0x3c) == '\0') && (iRam20114a48 != 0)) {
    func_0x0c4c7ba8();
  }
  iVar1 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  if ((iVar1 != 0) &&
     ((iVar2 = func_0x0c4c8468(iVar1,0x2cd2ce24), iVar2 != 0 ||
      (iVar1 = FUN_0c4d1184(iVar1), iVar1 != 0)))) {
    FUN_0c5140d0(iVar1,0);
    return;
  }
  FUN_0c130d20(4,0x2cbb74f4,0x2cb7aa24,0x2cd28ffc,param_4);
  return;
}


