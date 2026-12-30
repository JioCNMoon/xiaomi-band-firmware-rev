// FUN_0c0cd232 @ 0xc0cd232  (thumb)

undefined4 FUN_0c0cd232(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(*param_1 + 0x14) = param_3;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff,param_3,*(code **)(*param_1 + 4),param_4);
  *(undefined4 *)param_1[6] = 0x2c63ee96;
  *(undefined4 *)(param_1[6] + 4) = 2;
  return 1;
}


