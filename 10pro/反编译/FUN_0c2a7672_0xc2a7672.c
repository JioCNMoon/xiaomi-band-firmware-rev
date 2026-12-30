// FUN_0c2a7672 @ 0xc2a7672  (thumb)

undefined4 FUN_0c2a7672(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(*param_1 + 0x14) = param_3;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff,param_3,*(code **)(*param_1 + 4),param_4);
  *(undefined4 *)param_1[6] = 0x2ccfc92c;
  *(undefined4 *)(param_1[6] + 4) = 2;
  return 1;
}


