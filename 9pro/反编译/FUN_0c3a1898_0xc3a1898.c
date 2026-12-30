// FUN_0c3a1898 @ 0xc3a1898  (thumb)

void FUN_0c3a1898(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iStack_20;
  
  iVar3 = *(int *)(param_1 + 0xc);
  fVar6 = *(float *)(iVar3 + 0x2f0);
  fVar5 = *(float *)(iVar3 + 0x304);
  if ((int)((uint)(*(float *)(iVar3 + 0x2f8) < ABS(fVar6)) << 0x1f) < 0) {
    bVar1 = fVar6 < 0.0 == NAN(fVar6);
    fVar6 = fVar6 + (float)((uint)(fVar6 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar6 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(iVar3 + 0x2dc)
                    * fVar5;
  }
  else {
    fVar6 = 0.0;
  }
  fVar4 = *(float *)(iVar3 + 0x2f4);
  *(float *)(iVar3 + 0x2f0) = fVar6;
  if ((int)((uint)(*(float *)(iVar3 + 0x2f8) < ABS(fVar4)) << 0x1f) < 0) {
    bVar1 = fVar4 < 0.0 == NAN(fVar4);
    fVar4 = fVar4 + (float)((uint)(fVar4 != 0.0 && bVar1) * -0x40800000 +
                           (uint)(fVar4 == 0.0 || !bVar1) * 0x3f800000) * *(float *)(iVar3 + 0x2e0)
                    * fVar5;
  }
  else {
    fVar4 = 0.0;
  }
  fVar6 = fVar5 * fVar6;
  fVar5 = fVar5 * fVar4;
  *(float *)(iVar3 + 0x2f4) = fVar4;
  *(float *)(iVar3 + 0x2fc) = fVar6;
  *(float *)(iVar3 + 0x300) = fVar5;
  iVar2 = FUN_0c398a1e(iVar3);
  if (iVar2 == 0) {
    if (*(char *)(iVar3 + 0x2ac) == '\0') {
      iStack_20 = interconnect_state_set();
      fVar5 = fVar6;
      if (*(char *)(iVar3 + 0x2ac) != '\0') goto LAB_0c3a19d0;
      iVar2 = FUN_0c1c0824(*(undefined4 *)(iVar3 + 0x240));
    }
    else {
      iStack_20 = FUN_0c1bbd02(*(undefined4 *)(iVar3 + 0x240));
LAB_0c3a19d0:
      iVar2 = FUN_0c1c1d68(*(undefined4 *)(iVar3 + 0x240));
    }
    if (((float)(longlong)iStack_20 - fVar5 <= 0.0) || ((float)(longlong)iVar2 + fVar5 <= 0.0))
    goto LAB_0c3a19f0;
  }
  if ((*(float *)(iVar3 + 0x2f0) != 0.0) || (*(float *)(iVar3 + 0x2f4) != 0.0)) {
    FUN_0c39ec74(*(undefined4 *)(iVar3 + 0x240),(int)(short)(int)*(float *)(iVar3 + 0x2fc),
                 (int)(short)(int)*(float *)(iVar3 + 0x300));
    FUN_0c1c0ad4(*(undefined4 *)(iVar3 + 0x240),0xb,iVar3);
    return;
  }
LAB_0c3a19f0:
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  *(undefined4 *)(iVar3 + 0x2f0) = 0;
  *(undefined4 *)(iVar3 + 0x2f4) = 0;
  *(undefined4 *)(iVar3 + 0x2fc) = 0;
  *(undefined4 *)(iVar3 + 0x300) = 0;
  FUN_0c418078(iVar3);
  return;
}


