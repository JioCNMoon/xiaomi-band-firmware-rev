// FUN_0c6b365c @ 0xc6b365c  (thumb)

undefined4 FUN_0c6b365c(undefined4 param_1)

{
  int iVar1;
  float in_s13;
  float in_s14;
  float in_s15;
  
  if ((int)((uint)(in_s14 < in_s13) << 0x1f) < 0) {
    return 0;
  }
  if (-1 < (int)((uint)(in_s14 < in_s15 * 0.64) << 0x1f)) {
    iVar1 = (uint)(in_s14 < in_s15 * 0.77) << 0x1f;
    if (iVar1 < 0) {
      param_1 = 2;
    }
    if (-1 < iVar1) {
      param_1 = 3;
    }
    return param_1;
  }
  return 1;
}


