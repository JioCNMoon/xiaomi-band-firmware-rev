// FUN_0c4339a0 @ 0xc4339a0  (thumb)

void FUN_0c4339a0(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_1c = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x6a);
  uVar1 = FUN_0c41eb64(*(undefined4 *)(param_1 + 4),uStack_1c,0);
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


