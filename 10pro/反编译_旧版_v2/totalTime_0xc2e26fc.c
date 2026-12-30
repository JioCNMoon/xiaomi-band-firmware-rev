// totalTime @ 0xc2e26fc  (FUN_0c3a2658)

void totalTime(float param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    iVar2 = 0x7fc00000;
    goto LAB_0c2e275a;
  }
  if (param_1 == 0.0) {
LAB_0c2e2782:
    iVar2 = 0x7f8f0f0f;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c2e2782;
      if ((int)((uint)(param_1 < -3.6893486e+19) << 0x1f) < 0) goto LAB_0c2e273c;
    }
    else if (param_1 != 3.6893486e+19 && param_1 < 3.6893486e+19 == NAN(param_1)) {
LAB_0c2e273c:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5fffffff +
                       (uint)(-1 >= (int)param_1) * -0x20000001);
    }
    iVar2 = (int)param_1 + -0x20000000;
  }
LAB_0c2e275a:
  iVar1 = func_0x0c2df3a0(param_2 + 0x18);
  if (iVar2 != *(int *)(iVar1 + 0xb0)) {
    iVar1 = func_0x0c2df3a0(param_2 + 0x18);
    *(int *)(iVar1 + 0xb0) = iVar2;
    func_0x0c2de3e4(param_2);
    return;
  }
  return;
}


