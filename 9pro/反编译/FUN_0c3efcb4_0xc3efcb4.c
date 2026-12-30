// FUN_0c3efcb4 @ 0xc3efcb4  (thumb)

int FUN_0c3efcb4(float param_1)

{
  char in_ZR;
  float fStack_10;
  int iStack_c;
  
  if (in_ZR == '\0') {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c3efd1a;
    }
    if ((param_1 != 3.6893486e+19 && param_1 < 3.6893486e+19 == NAN(param_1)) ||
       ((int)((uint)(param_1 < -3.6893486e+19) << 0x1f) < 0)) {
      param_1 = (float)FUN_0c48d570(0x5fffffff,param_1);
    }
    fStack_10 = param_1;
    func_0x0c4349f0(&iStack_c,&fStack_10);
    iStack_c = iStack_c + -0x20000000;
  }
  else {
LAB_0c3efd1a:
    iStack_c = 0x7f8f0f0f;
  }
  return iStack_c;
}


