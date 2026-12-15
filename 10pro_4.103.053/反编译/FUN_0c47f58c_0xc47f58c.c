// FUN_0c47f58c @ 0xc47f58c  (thumb)

void FUN_0c47f58c(int param_1,uint *param_2)

{
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_0c4acda4(*(undefined4 *)(param_1 + 0xb8),&uStack_1c,0xffffffff);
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


