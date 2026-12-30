// FUN_0c3efd48 @ 0xc3efd48  (thumb)

uint FUN_0c3efd48(float param_1)

{
  float *unaff_r7;
  float in_s15;
  
  if (((int)((uint)(param_1 < in_s15) << 0x1f) < 0) &&
     (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1))) {
    return 0x7f80f0f0;
  }
  if ((param_1 != 1.8446743e+19 && param_1 < 1.8446743e+19 == NAN(param_1)) ||
     ((int)((uint)(param_1 < -1.8446743e+19) << 0x1f) < 0)) {
    param_1 = (float)FUN_0c48d570(0x5f7fffff,param_1);
  }
  *unaff_r7 = param_1;
  func_0x0c4349f0(unaff_r7 + 1);
  return (int)unaff_r7[1] + 0xe0000000U | 0x40000000;
}


