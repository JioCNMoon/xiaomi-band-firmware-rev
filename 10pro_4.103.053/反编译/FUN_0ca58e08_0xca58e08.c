// FUN_0ca58e08 @ 0xca58e08  (thumb)

undefined4 FUN_0ca58e08(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  FUN_0ca42594(*(int *)(param_1 + 4) + 0x10);
  if (param_2 == 0x19) {
    uVar1 = 0;
    *param_3 = *(undefined1 *)(*(int *)(param_1 + 4) + 0x31);
    *param_4 = 1;
  }
  else {
    uVar1 = 0xffffffa4;
  }
  FUN_0ca42720(*(int *)(param_1 + 4) + 0x10);
  return uVar1;
}


