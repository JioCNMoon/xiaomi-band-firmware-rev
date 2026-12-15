// FUN_0c1ac85c @ 0xc1ac85c  (thumb)

void FUN_0c1ac85c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  param_2[1] = 1;
  param_2[2] = 1;
  *param_2 = param_5;
  param_2[8] = 0x121;
  param_2[0xe] = param_3;
  param_2[0xd] = param_1;
  param_2[0x12] = param_4;
  param_2[4] = 0;
  param_2[0xc] = 0;
  uVar1 = FUN_0c1b1860(param_1,0x2cbbcff0,4);
  puVar2 = (undefined4 *)param_2[0xf];
  param_2[0x13] = uVar1;
  uVar1 = FUN_0c1acac8(param_2[0xd],*puVar2,puVar2[2],0x20);
  *puVar2 = uVar1;
  *(undefined4 *)(param_2[0xf] + 8) = 0x20;
  return;
}


