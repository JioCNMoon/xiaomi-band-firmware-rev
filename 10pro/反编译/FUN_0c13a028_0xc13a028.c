// FUN_0c13a028 @ 0xc13a028  (thumb)

undefined4 FUN_0c13a028(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  FUN_0c141b40();
  if (param_2 == 0x1d) {
    uVar1 = 0;
    *param_3 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x25);
    *param_4 = 1;
  }
  else {
    uVar1 = 0xffffffa4;
  }
  truncated();
  return uVar1;
}


