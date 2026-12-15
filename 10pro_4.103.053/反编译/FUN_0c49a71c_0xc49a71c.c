// FUN_0c49a71c @ 0xc49a71c  (thumb)

void FUN_0c49a71c(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint auStack_28 [2];
  undefined4 uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uVar1 = FUN_0c43ede8(param_1,*(undefined4 *)(param_1 + 0xf0),0);
  FUN_0c4ad274(auStack_28,uVar1);
  FUN_0c499ef0(&uStack_1c,auStack_28);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  }
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  if (-1 < (int)(auStack_28[0] << 0x1f)) {
    return;
  }
  FUN_0c9c1eac(uStack_20,auStack_28[0] & 0xfffffffe);
  return;
}


