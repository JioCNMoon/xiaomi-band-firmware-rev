// FUN_0c35d6fc @ 0xc35d6fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0c35d6fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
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
  puVar2 = (undefined4 *)FUN_0c4916d8(0x18);
  puVar2[3] = 0;
  puVar2[4] = 0;
  *puVar2 = &UNK_0c3db69d;
  uVar1 = _FUN_0c35d784;
  *(undefined1 *)(puVar2 + 2) = 0;
  puVar2[1] = uVar1;
  puVar2[5] = 0;
  param_1[4] = puVar2;
  puVar2 = (undefined4 *)FUN_0c4916d8(0x4c);
  *puVar2 = 0;
  puVar2[1] = puVar2 + 1;
  puVar2[2] = puVar2 + 1;
  puVar2[4] = puVar2 + 4;
  puVar2[5] = puVar2 + 4;
  puVar2[7] = puVar2 + 7;
  puVar2[8] = puVar2 + 7;
  puVar2[10] = puVar2 + 10;
  puVar2[0xb] = puVar2 + 10;
  puVar2[0xd] = puVar2 + 0xd;
  puVar2[0xe] = puVar2 + 0xd;
  puVar2[0x10] = puVar2 + 0x10;
  puVar2[0x11] = puVar2 + 0x10;
  puVar2[3] = 0;
  puVar2[6] = 0;
  puVar2[9] = 0;
  puVar2[0xc] = 0;
  puVar2[0xf] = 0;
  puVar2[0x12] = param_1;
  *param_1 = puVar2;
  return param_1;
}


