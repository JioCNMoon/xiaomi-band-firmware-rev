// FUN_0c4ad274 @ 0xc4ad274  (thumb)

undefined4 * FUN_0c4ad274(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  FUN_0c4ad018(auStack_1c);
  puVar1 = (undefined4 *)FUN_0c9c303c(auStack_1c,0x2cc1ce28);
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  *puVar1 = 0;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  puVar1[1] = 0;
  puVar1[2] = 0;
  if (-1 < (int)(auStack_1c[0] << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(uStack_14,auStack_1c[0] & 0xfffffffe);
  return param_1;
}


