// FUN_0c4d4530 @ 0xc4d4530  (thumb)

undefined4 * FUN_0c4d4530(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_0c4efc1c();
  param_1[2] = 0x2cdb4458;
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x14);
  puVar2 = (undefined4 *)0xc;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar2 = puVar1 + 3;
    *puVar1 = 0x2cdb4510;
    FUN_0c395720(puVar2);
    puVar1[3] = 0x2cdb44d4;
    puVar1[4] = param_1;
  }
  *(undefined8 *)(param_1 + 10) = 0;
  param_1[3] = puVar2;
  param_1[4] = puVar1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[5] = param_2;
  *param_1 = 0x2cdb4470;
  param_1[2] = 0x2cdb44bc;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  return param_1;
}


