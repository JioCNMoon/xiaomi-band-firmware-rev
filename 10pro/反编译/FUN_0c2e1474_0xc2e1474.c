// FUN_0c2e1474 @ 0xc2e1474  (thumb)

undefined4 FUN_0c2e1474(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < (uint)(*(int *)(param_1 + 0x200) - *(int *)(param_1 + 0x1fc) >> 2)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1fc) + param_2 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


