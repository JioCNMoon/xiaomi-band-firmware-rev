// FUN_0cb546b4 @ 0xcb546b4  (thumb)

void FUN_0cb546b4(float *param_1)

{
  float *pfVar1;
  
  if ((int)((uint)(*param_1 < 0.0) << 0x1f) < 0) {
    pfVar1 = param_1 + 4;
    do {
      *param_1 = -*param_1;
      param_1 = param_1 + 1;
    } while (param_1 != pfVar1);
  }
  return;
}


