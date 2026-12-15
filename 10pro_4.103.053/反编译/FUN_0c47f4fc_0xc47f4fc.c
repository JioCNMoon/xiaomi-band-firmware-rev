// FUN_0c47f4fc @ 0xc47f4fc  (thumb)

void FUN_0c47f4fc(int param_1,uint *param_2)

{
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_0c4acda4(*(undefined4 *)(param_1 + 0xac),&uStack_1c,0xffffffff);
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


