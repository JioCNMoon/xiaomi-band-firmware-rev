// FUN_0c6873d2 @ 0xc6873d2  (FUN_0c3a2658)

ulonglong FUN_0c6873d2(int *param_1,int param_2)

{
  uint uVar1;
  ulonglong in_d0;
  
  uVar1 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
  *param_1 = param_2;
  if ((uVar1 < 0x7ff00000) && ((int)in_d0 != 0 || (in_d0 & 0x7fffffff00000000) != 0)) {
    if ((in_d0 & 0x7ff0000000000000) == 0) {
      in_d0 = _fusion_async_cb();
      uVar1 = (uint)(in_d0 >> 0x20) & 0x7fffffff;
      param_2 = -0x36;
    }
    in_d0 = in_d0 & 0x800fffffffffffff | 0x3fe0000000000000;
    *param_1 = ((int)uVar1 >> 0x14) + -0x3fe + param_2;
  }
  return in_d0;
}


