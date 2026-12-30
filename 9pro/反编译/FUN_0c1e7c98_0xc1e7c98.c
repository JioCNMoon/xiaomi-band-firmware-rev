// FUN_0c1e7c98 @ 0xc1e7c98  (thumb)

int FUN_0c1e7c98(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  
  if (param_1 == 2) {
    for (fVar6 = *(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x18);
        fVar6 != 360.0 && fVar6 < 360.0 == NAN(fVar6); fVar6 = fVar6 - 360.0) {
    }
    for (; (int)((uint)(fVar6 < -0.01) << 0x1f) < 0; fVar6 = fVar6 + 360.0) {
    }
    uVar1 = FUN_0c486028(fVar6);
    uVar5 = FUN_0c48a3a4(uVar1);
    iVar4 = 1;
    for (; fVar6 != 89.99 && fVar6 < 89.99 == NAN(fVar6); fVar6 = fVar6 - 90.0) {
      iVar4 = iVar4 + 1;
    }
    iVar2 = FUN_0c4865bc((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x40000000,0x3f847ae1);
    if (iVar2 == 0) {
      uVar3 = (*(byte *)(param_2 + 0x11) & 4) * 4 +
              ((int)((uint)*(byte *)(param_2 + 0x11) << 0x1d) >> 0x1f) * -6 + 0xb + iVar4 * 0xe &
              0xffff;
    }
    else {
      uVar3 = 0x41;
    }
  }
  else if (param_1 == 0) {
    if ((*(byte *)(param_2 + 0xb) & 4) == 0) {
      iVar4 = 6;
    }
    else {
      iVar4 = 0x11;
    }
    if ((int)((uint)*(byte *)(param_2 + 0xb) << 0x1c) < 0) {
      iVar4 = iVar4 + 0x11;
    }
    else {
      iVar4 = iVar4 + 6;
    }
    uVar3 = iVar4 + 1;
  }
  else {
    uVar3 = 0;
  }
  return (uVar3 & 0x3fff) << 2;
}


