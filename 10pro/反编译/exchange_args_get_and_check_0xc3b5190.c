// exchange_args_get_and_check @ 0xc3b5190  (FUN_0c3a2658)

void exchange_args_get_and_check(int param_1,int param_2)

{
  undefined4 uVar1;
  
  func_0x0c130d20(6,0x2cb79dfc,0x2cb79bdc);
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x42) != '\0') {
      func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,2);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18));
      uVar1 = 0x2cb44434;
      goto LAB_0c3b51c8;
    }
  }
  else {
    if (*(int *)(param_1 + 0x4c) == 0) {
      uVar1 = modifyAnim(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 0x4c) = uVar1;
    }
    if (*(char *)(param_1 + 0x42) != '\0') {
      func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,2);
      FUN_0c3b23bc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18));
      uVar1 = 0x2cb79ed8;
LAB_0c3b51c8:
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x42) = 0;
      func_0x0c130d20(6,0x2cb79e10,0x2cb79bdc,uVar1);
      return;
    }
  }
  return;
}


