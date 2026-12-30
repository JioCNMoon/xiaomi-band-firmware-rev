// FUN_0c333c78 @ 0xc333c78  (thumb)

void FUN_0c333c78(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c30e9ca(param_1 + 0x10);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c30ebf8();
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  FUN_0c070790(iVar1 + -4);
  FUN_0c333bbc(param_1);
  return;
}


