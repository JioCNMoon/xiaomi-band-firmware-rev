// FUN_0c3efd34 @ 0xc3efd34  (thumb)

uint FUN_0c3efd34(float param_1)

{
  uint uVar1;
  float fStack_10;
  int iStack_c;
  
  if (param_1 == 0.0) {
LAB_0c3efda6:
    uVar1 = 0x7f80f0f0;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c3efda6;
    }
    if ((param_1 != 1.8446743e+19 && param_1 < 1.8446743e+19 == NAN(param_1)) ||
       ((int)((uint)(param_1 < -1.8446743e+19) << 0x1f) < 0)) {
      param_1 = (float)FUN_0c48d570(0x5f7fffff,param_1);
    }
    fStack_10 = param_1;
    func_0x0c4349f0(&iStack_c,&fStack_10);
    uVar1 = iStack_c + 0xe0000000U | 0x40000000;
  }
  return uVar1;
}


