// FUN_0c34a712 @ 0xc34a712  (thumb)

undefined4 FUN_0c34a712(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < (uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x38) + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


