// FUN_0c38322c @ 0xc38322c  (thumb)

void FUN_0c38322c(int param_1)

{
  int iVar1;
  
  FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x300);
  for (iVar1 = *(int *)(param_1 + 0x3c); param_1 + 0x38 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_0c38322c(*(undefined4 *)(iVar1 + 8));
  }
  return;
}


