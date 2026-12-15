// FUN_0c8256d4 @ 0xc8256d4  (thumb)

void FUN_0c8256d4(int param_1)

{
  int iVar1;
  undefined1 uStack_11;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != 0) {
    uStack_11 = 1;
    iVar1 = (**(code **)(iVar1 + 0x20))(iVar1,0x2ccb17a4,&uStack_11);
    if (iVar1 == 1) {
      uRam200e9bf0 = 1;
      func_0x0c596508(param_1 + 0x254,uStack_11);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccb17c0,0x2ccb1358,0x2cdecc94);
  }
  return;
}


