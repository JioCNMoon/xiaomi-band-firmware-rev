//  @ 0xc35d6fc  (thumb)

undefined4 *
FUN_0c35d6fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  param_1[6] = param_4;
  param_1[7] = param_4;
  param_1[8] = param_4;
  param_1[9] = param_4;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[10] = 0x3f800000;
  puVar1 = (undefined4 *)func_0x0c4916d8(0x18);
  puVar1[3] = 0;
  puVar1[4] = 0;
  *puVar1 = &UNK_0c3db69d;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = &UNK_0c3db30f;
  puVar1[5] = 0;
  param_1[4] = puVar1;
  puVar1 = (undefined4 *)func_0x0c4916d8(0x4c);
  *puVar1 = 0;
  puVar1[1] = puVar1 + 1;
  puVar1[2] = puVar1 + 1;
  puVar1[4] = puVar1 + 4;
  puVar1[5] = puVar1 + 4;
  puVar1[7] = puVar1 + 7;
  puVar1[8] = puVar1 + 7;
  puVar1[10] = puVar1 + 10;
  puVar1[0xb] = puVar1 + 10;
  puVar1[0xd] = puVar1 + 0xd;
  puVar1[0xe] = puVar1 + 0xd;
  puVar1[0x10] = puVar1 + 0x10;
  puVar1[0x11] = puVar1 + 0x10;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[9] = 0;
  puVar1[0xc] = 0;
  puVar1[0xf] = 0;
  puVar1[0x12] = param_1;
  *param_1 = puVar1;
  return param_1;
}


