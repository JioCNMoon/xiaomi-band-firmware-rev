// FUN_0c2e245c @ 0xc2e245c  (FUN_0c3a2658)

void FUN_0c2e245c(float param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    uVar2 = 0x7fc00000;
    goto LAB_0c2e24be;
  }
  if (param_1 == 0.0) {
LAB_0c2e24e6:
    uVar2 = 0x7f80f0f0;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c2e24e6;
      if ((int)((uint)(param_1 < -1.8446743e+19) << 0x1f) < 0) goto LAB_0c2e249c;
    }
    else if (param_1 != 1.8446743e+19 && param_1 < 1.8446743e+19 == NAN(param_1)) {
LAB_0c2e249c:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5f7fffff +
                       (uint)(-1 >= (int)param_1) * -0x20800001);
    }
    uVar2 = (int)param_1 + 0xe0000000U | 0x40000000;
  }
LAB_0c2e24be:
  iVar1 = func_0x0c2df394(param_2 + 0x18);
  if (uVar2 != *(uint *)(iVar1 + 0xa8)) {
    iVar1 = func_0x0c2df394(param_2 + 0x18);
    *(uint *)(iVar1 + 0xa8) = uVar2;
    func_0x0c2de3e4(param_2);
    return;
  }
  return;
}


