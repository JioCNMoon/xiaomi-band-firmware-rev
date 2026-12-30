// FUN_0c7f8118 @ 0xc7f8118  (FUN_0c3a2658)

undefined4 * FUN_0c7f8118(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint auStack_1c [2];
  undefined4 uStack_14;
  
  func_0x0c15ebb0(auStack_1c,*(undefined4 *)(param_2 + 4));
  puVar1 = (undefined4 *)func_0x0c15d394(auStack_1c,0,0x2cc99c88);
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
  func_0x0c688864(uStack_14,auStack_1c[0] & 0xfffffffe);
  return param_1;
}


