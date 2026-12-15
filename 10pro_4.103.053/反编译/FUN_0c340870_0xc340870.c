// FUN_0c340870 @ 0xc340870  (thumb)

void FUN_0c340870(float param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    uVar2 = 0x7fc00000;
    goto LAB_0c340890;
  }
  if (param_1 == 0.0) {
LAB_0c34090c:
    uVar2 = 0x7f80f0f0;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c34090c;
      if ((int)((uint)(param_1 < -1.8446743e+19) << 0x1f) < 0) goto LAB_0c3408d2;
    }
    else if (param_1 != 1.8446743e+19 && param_1 < 1.8446743e+19 == NAN(param_1)) {
LAB_0c3408d2:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5f7fffff +
                       (uint)(-1 >= (int)param_1) * -0x20800001);
    }
    uVar2 = (int)param_1 + 0xe0000000U | 0x40000000;
  }
LAB_0c340890:
  iVar1 = FUN_0c33e41c(param_2 + 0x18);
  if (uVar2 == *(uint *)(iVar1 + param_3 * 4 + 0x5c)) {
    return;
  }
  iVar1 = FUN_0c33e41c(param_2 + 0x18);
  *(uint *)(param_3 * 4 + iVar1 + 0x5c) = uVar2;
  do {
    while( true ) {
      if ((*(byte *)(param_2 + 4) & 4) != 0) {
        return;
      }
      *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) | 4;
      if (*(code **)(param_2 + 0x14) != (code *)0x0) break;
      *(undefined4 *)(param_2 + 0x134) = 0x7fc00000;
      param_2 = *(int *)(param_2 + 0x204);
      if (param_2 == 0) {
        return;
      }
    }
    (**(code **)(param_2 + 0x14))(param_2);
    *(undefined4 *)(param_2 + 0x134) = 0x7fc00000;
    param_2 = *(int *)(param_2 + 0x204);
  } while (param_2 != 0);
  return;
}


