// FUN_0c4a6a44 @ 0xc4a6a44  (thumb)

void FUN_0c4a6a44(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = func_0x0c595ec0(*(undefined4 *)(param_1 + 0xac));
  FUN_0c4ad3c4(&uStack_1c,uVar1);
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


