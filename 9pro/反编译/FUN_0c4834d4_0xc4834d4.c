// FUN_0c4834d4 @ 0xc4834d4  (thumb)

void FUN_0c4834d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 auStack_1c [2];
  
  *param_1 = 0x2c5e7a8c;
  FUN_0c477fbc(param_1 + 1);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  auStack_1c[0] = param_1[1];
  *param_1 = 0x2c5e7904;
  param_1[8] = param_2;
  FUN_0c076d6a();
  uVar2 = FUN_0c0735ec(auStack_1c,0x200b85f4);
  param_1[9] = uVar2;
  FUN_0c06f082(auStack_1c);
  param_1[10] = param_3;
  uVar1 = (**(code **)(*(int *)param_1[9] + 0x1c))();
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  return;
}


