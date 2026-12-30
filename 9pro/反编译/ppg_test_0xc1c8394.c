// ppg_test @ 0xc1c8394  (thumb)

void ppg_test(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c1c1c88(param_2 + 0x44);
  iVar1 = *(int *)(param_2 + 0x3c);
  if (*(char *)(iVar1 + 0x10) != '\0') {
    FUN_0c4744c8();
  }
  FUN_0c1d8498(iVar1);
  FUN_0c1d8698(*(undefined4 *)(param_2 + 0x40));
  return;
}


