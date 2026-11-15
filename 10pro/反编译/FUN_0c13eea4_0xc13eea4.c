// FUN_0c13eea4 @ 0xc13eea4  (FUN_0c3a2658)

undefined4 FUN_0c13eea4(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x90) == 0) && (*(int *)(param_1 + 0x28) != 0)) {
    iVar1 = FUN_0c13c758(*(int *)(param_1 + 0x28));
    *(int *)(param_1 + 0x90) = iVar1;
    if (iVar1 == 0) {
      return 0xffffff9b;
    }
  }
  return 0;
}


