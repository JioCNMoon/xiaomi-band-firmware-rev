// FUN_0c297614 @ 0xc297614  (thumb)

undefined4 FUN_0c297614(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c2bcf0c(param_1,5,2);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x800) + 0x18);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c2bcf34(param_1,5);
    }
    return uVar1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x800) + 0x18);
}


