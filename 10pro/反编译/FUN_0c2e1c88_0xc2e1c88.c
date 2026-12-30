// FUN_0c2e1c88 @ 0xc2e1c88  (thumb)

void FUN_0c2e1c88(float param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    iVar2 = 0x7fc00000;
    goto LAB_0c2e1ca8;
  }
  if (param_1 == 0.0) {
LAB_0c2e1d1e:
    iVar2 = 0x7f8f0f0f;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c2e1d1e;
      if ((int)((uint)(param_1 < -3.6893486e+19) << 0x1f) < 0) goto LAB_0c2e1cea;
    }
    else if (param_1 != 3.6893486e+19 && param_1 < 3.6893486e+19 == NAN(param_1)) {
LAB_0c2e1cea:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5fffffff +
                       (uint)(-1 >= (int)param_1) * -0x20000001);
    }
    iVar2 = (int)param_1 + -0x20000000;
  }
LAB_0c2e1ca8:
  iVar1 = FUN_0c2df364(param_2 + 0x18);
  if (iVar2 != *(int *)(iVar1 + param_3 * 4 + 0x14)) {
    iVar1 = FUN_0c2df364(param_2 + 0x18);
    *(int *)(param_3 * 4 + iVar1 + 0x14) = iVar2;
    FUN_0c2de3e4(param_2);
    return;
  }
  return;
}


