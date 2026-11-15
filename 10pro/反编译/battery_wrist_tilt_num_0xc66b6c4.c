// battery_wrist_tilt_num @ 0xc66b6c4  (FUN_0c3a2658)

void battery_wrist_tilt_num(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c660f38(*(undefined1 *)(param_1 + 0x14),param_4,param_3,param_4,param_4);
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(undefined1 *)(param_2 + 0x16) = 1;
  return;
}


