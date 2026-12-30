// FUN_0c97182c @ 0xc97182c  (thumb)

undefined4 * FUN_0c97182c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  FUN_0c971584(auStack_1c);
  puVar1 = (undefined4 *)FUN_0c15dc40(auStack_1c,0x2cb46e04);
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
  FUN_0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return param_1;
}


