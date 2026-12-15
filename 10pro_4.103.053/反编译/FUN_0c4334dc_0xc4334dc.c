// FUN_0c4334dc @ 0xc4334dc  (thumb)

void FUN_0c4334dc(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = FUN_0c453f18(param_1 + 0x80);
  uVar1 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),uVar1,0);
  FUN_0c4ad274(&uStack_1c,uVar1);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    *param_2 = uStack_1c;
    param_2[1] = uStack_18;
    param_2[2] = uStack_14;
    return;
  }
  FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  return;
}


