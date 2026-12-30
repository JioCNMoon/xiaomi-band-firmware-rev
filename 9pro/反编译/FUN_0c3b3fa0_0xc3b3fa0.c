// FUN_0c3b3fa0 @ 0xc3b3fa0  (thumb)

undefined4 * FUN_0c3b3fa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_1c [16];
  
  FUN_0c3b3f1c(auStack_1c);
  puVar1 = (undefined4 *)FUN_0c07833a(auStack_1c,0x2c7462db);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  FUN_0c0761d8(auStack_1c);
  return param_1;
}


