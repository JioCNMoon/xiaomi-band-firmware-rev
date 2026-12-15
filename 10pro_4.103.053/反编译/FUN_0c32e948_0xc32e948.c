// FUN_0c32e948 @ 0xc32e948  (thumb)

undefined4 FUN_0c32e948(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0xc) != 0)) {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}


