// FUN_0c1d7d88 @ 0xc1d7d88  (thumb)

undefined4 FUN_0c1d7d88(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0) {
    uVar1 = 0xb;
    *param_2 = 0;
  }
  else if (*(code **)(param_4 + 0x1c) == (code *)0x0) {
    uVar1 = 9;
    *param_2 = 0;
  }
  else if (*(short *)(param_4 + 2) == 0) {
    uVar1 = (**(code **)(param_4 + 0x1c))(param_4,*param_1);
  }
  else {
    uVar1 = 0;
    *param_3 = *(undefined4 *)(param_1[2] + 8);
  }
  return uVar1;
}


