// FUN_0c32ea0c @ 0xc32ea0c  (thumb)

undefined4 FUN_0c32ea0c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x18);
  }
  return uVar1;
}


