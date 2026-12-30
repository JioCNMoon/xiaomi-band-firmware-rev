// FUN_0c2e20e0 @ 0xc2e20e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e20e0(float param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    iVar2 = 0x7fc00000;
    goto LAB_0c2e2100;
  }
  if (param_1 == 0.0) {
LAB_0c2e2178:
    iVar2 = 0x7f8f0f0f;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c2e2178;
      if ((int)((uint)(param_1 < _FUN_0c2e21ac) << 0x1f) < 0) goto LAB_0c2e2144;
    }
    else if (param_1 != 3.6893486e+19 && param_1 < 3.6893486e+19 == NAN(param_1)) {
LAB_0c2e2144:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5fffffff +
                       (uint)(-1 >= (int)param_1) * (int)_FUN_0c2e21ac);
    }
    iVar2 = (int)param_1 + -0x20000000;
  }
LAB_0c2e2100:
  iVar1 = FUN_0c2df388(param_2 + 0x18);
  if (iVar2 != *(int *)(iVar1 + param_3 * 4 + 0x80)) {
    iVar1 = FUN_0c2df388(param_2 + 0x18);
    *(int *)(param_3 * 4 + iVar1 + 0x80) = iVar2;
    FUN_0c2de3e4(param_2);
    return;
  }
  return;
}


