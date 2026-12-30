// FUN_0c3f88ba @ 0xc3f88ba  (thumb)

undefined4 FUN_0c3f88ba(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char in_NG;
  float in_s15;
  
  if (in_NG == '\0') {
    if ((int)((uint)(in_s15 < 0.35) << 0x1f) < 0) {
      iVar1 = (uint)((float)(longlong)((param_4 * 100) / param_3) < 60.0) << 0x1f;
      if (-1 < iVar1) {
        param_1 = 1;
      }
      if (iVar1 < 0) {
        param_1 = 0;
      }
    }
    else {
      param_1 = 1;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


