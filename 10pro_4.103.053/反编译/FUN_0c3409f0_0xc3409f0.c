// FUN_0c3409f0 @ 0xc3409f0  (thumb)

void FUN_0c3409f0(float param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char in_OV;
  float fVar3;
  
  if ((in_OV != '\0') ||
     (fVar3 = ABS(param_1), fVar3 != 3.4028235e+38 && fVar3 < 3.4028235e+38 == NAN(fVar3))) {
    iVar2 = 0x7fc00000;
    goto LAB_0c340a10;
  }
  if (param_1 == 0.0) {
LAB_0c340a8a:
    iVar2 = 0x7f8f0f0f;
  }
  else {
    if ((int)((uint)(param_1 < 1.0842022e-19) << 0x1f) < 0) {
      if (param_1 != -1.0842022e-19 && param_1 < -1.0842022e-19 == NAN(param_1)) goto LAB_0c340a8a;
      if ((int)((uint)(param_1 < -3.6893486e+19) << 0x1f) < 0) goto LAB_0c340a54;
    }
    else if (param_1 != 3.6893486e+19 && param_1 < 3.6893486e+19 == NAN(param_1)) {
LAB_0c340a54:
      param_1 = (float)((uint)(-1 < (int)param_1) * 0x5fffffff +
                       (uint)(-1 >= (int)param_1) * -0x20000001);
    }
    iVar2 = (int)param_1 + -0x20000000;
  }
LAB_0c340a10:
  iVar1 = FUN_0c33e428(param_2 + 0x18);
  if (iVar2 == *(int *)(iVar1 + param_3 * 4 + 0x80)) {
    return;
  }
  iVar1 = FUN_0c33e428(param_2 + 0x18);
  *(int *)(param_3 * 4 + iVar1 + 0x80) = iVar2;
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


