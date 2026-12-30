// FUN_0c2e1d64 @ 0xc2e1d64  (thumb)

void FUN_0c2e1d64(float param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    uVar2 = 0x7fc00000;
    goto LAB_0c2e1d84;
  }
  if (param_1 == 0.0) {
LAB_0c2e1dfe:
    uVar2 = 0x7f80f0f0;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c2e1dfe;
      if ((int)((uint)(param_1 < -1.8446743e+19) << 0x1f) < 0) goto LAB_0c2e1dc6;
    }
    else if (param_1 != 1.8446743e+19 && param_1 < 1.8446743e+19 == NAN(param_1)) {
LAB_0c2e1dc6:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5f7fffff +
                       (uint)(-1 >= (int)param_1) * -0x20800001);
    }
    uVar2 = (int)param_1 + 0xe0000000U | 0x40000000;
  }
LAB_0c2e1d84:
  iVar1 = FUN_0c2df364(param_2 + 0x18);
  if (uVar2 != *(uint *)(iVar1 + param_3 * 4 + 0x14)) {
    iVar1 = FUN_0c2df364(param_2 + 0x18);
    *(uint *)(param_3 * 4 + iVar1 + 0x14) = uVar2;
    FUN_0c2de3e4(param_2);
    return;
  }
  return;
}


