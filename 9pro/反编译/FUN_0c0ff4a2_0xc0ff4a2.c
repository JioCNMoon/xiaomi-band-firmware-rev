// FUN_0c0ff4a2 @ 0xc0ff4a2  (thumb)

void FUN_0c0ff4a2(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (400 - *(int *)(param_1 + 8) < 0x32) {
    FUN_0c0ff48c();
  }
  iVar1 = FUN_0c0fe5bc(param_2,param_1 + 0xc + *(int *)(param_1 + 8));
  *(int *)(param_1 + 8) = iVar1 + *(int *)(param_1 + 8);
  return;
}


