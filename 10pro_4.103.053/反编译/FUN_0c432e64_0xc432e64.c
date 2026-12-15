// FUN_0c432e64 @ 0xc432e64  (thumb)

void FUN_0c432e64(int param_1,uint *param_2)

{
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  uStack_1c = func_0x0c596100(*(undefined4 *)(param_1 + 8),0,0x5f);
  FUN_0c4acda4((float)(uStack_1c & 0xff) / 255.0,&uStack_1c,2);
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


