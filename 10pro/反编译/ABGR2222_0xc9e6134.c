// ABGR2222 @ 0xc9e6134  (thumb)

void ABGR2222(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    FUN_0c9e4b10(0x2ccb9128);
    (**(code **)(iVar1 + 4))(*(undefined4 *)(iVar1 + 8));
    FUN_0c9e4b1c(0x2ccb9128,*(undefined4 *)(iVar1 + 4));
  }
  return;
}


