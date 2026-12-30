// FUN_0c333052 @ 0xc333052  (thumb)

void FUN_0c333052(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0c30ebf8();
    FUN_0c070790();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  while (iVar1 = FUN_0c30e9ca(param_1 + 0x10), iVar1 != 0) {
    FUN_0c070790(*(undefined4 *)(iVar1 + 8));
    FUN_0c070790(iVar1 + -4);
  }
  return;
}


