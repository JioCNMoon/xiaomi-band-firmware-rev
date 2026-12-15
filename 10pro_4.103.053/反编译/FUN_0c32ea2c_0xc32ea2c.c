// FUN_0c32ea2c @ 0xc32ea2c  (thumb)

undefined4 FUN_0c32ea2c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0xffffffee;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  }
  return uVar1;
}


