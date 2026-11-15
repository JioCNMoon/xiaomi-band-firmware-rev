// coverUrl @ 0xc2e27c8  (FUN_0c3a2658)

void coverUrl(float param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    uVar2 = 0x7fc00000;
    goto LAB_0c2e282a;
  }
  if (param_1 == 0.0) {
LAB_0c2e2852:
    uVar2 = 0x7f80f0f0;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c2e2852;
      if ((int)((uint)(param_1 < -1.8446743e+19) << 0x1f) < 0) goto LAB_0c2e2808;
    }
    else if (param_1 != 1.8446743e+19 && param_1 < 1.8446743e+19 == NAN(param_1)) {
LAB_0c2e2808:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5f7fffff +
                       (uint)(-1 >= (int)param_1) * -0x20800001);
    }
    uVar2 = (int)param_1 + 0xe0000000U | 0x40000000;
  }
LAB_0c2e282a:
  iVar1 = func_0x0c2df3a0(param_2 + 0x18);
  if (uVar2 != *(uint *)(iVar1 + 0xb0)) {
    iVar1 = func_0x0c2df3a0(param_2 + 0x18);
    *(uint *)(iVar1 + 0xb0) = uVar2;
    func_0x0c2de3e4(param_2);
    return;
  }
  return;
}


