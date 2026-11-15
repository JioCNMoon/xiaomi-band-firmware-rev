/* b9b @ 0xc0b2354 */

void b9b(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  float unaff_s18;
  
  fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar7 = fRam0c0b2374 - unaff_s18;
  iVar1 = func_0x0c0b11c8(*(undefined4 *)(unaff_r4 + 0x5c),*(undefined4 *)(param_2 + 0x20));
  fVar5 = (float)(longlong)
                 (int)(uint)((ulonglong)uRam0c0b21bc *
                             (ulonglong)(uint)(iVar1 * *(int *)(unaff_r4 + 0x58)) >> 0x26);
  fVar6 = fVar5;
  if ((fVar7 == fVar5 || fVar7 < fVar5 != (NAN(fVar7) || NAN(fVar5))) &&
     (fVar6 = -fVar5, -1 < (int)((uint)(fVar7 < -fVar5) << 0x1f))) {
    fVar6 = fVar7;
  }
  fVar5 = *(float *)(unaff_r4 + 0x40);
  iVar4 = *(int *)(unaff_r4 + 0x48);
  iVar1 = func_0x0c0aa644((int)(fVar5 + unaff_s18 + fVar6 +
                                        (((fVar8 - fVar5) * 8.0) /
                                         (float)(longlong)
                                                (*(int *)(unaff_r4 + 0x50) -
                                                *(int *)(unaff_r4 + 0x4c)) + 4.0) * fRam0c0b21c0),
                          (int)fVar5,(int)fVar8);
  if ((*(byte *)(unaff_r4 + 0x54) & 6) == 4) {
    iVar1 = (*(int *)(unaff_r4 + 0x50) - iVar1) + *(int *)(unaff_r4 + 0x4c);
  }
  if (*(int *)(unaff_r4 + 0x48) != iVar1) {
    uVar2 = func_0x0c0b11a0();
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar2;
    if (iVar1 != *(int *)(unaff_r4 + 0x48)) {
      iVar3 = *(int *)(unaff_r4 + 0x50);
      if (iVar1 <= *(int *)(unaff_r4 + 0x50)) {
        iVar3 = iVar1;
      }
      if (iVar3 < *(int *)(unaff_r4 + 0x4c)) {
        iVar3 = *(int *)(unaff_r4 + 0x4c);
      }
      if (*(int *)(unaff_r4 + 0x48) != iVar3) {
        *(int *)(unaff_r4 + 0x48) = iVar3;
        func_0x0c0b1910();
      }
    }
    if ((iVar4 != iVar1) && (iVar4 = func_0x0c0c7e24(), iVar4 != 1)) {
      return;
    }
  }
  if ((iVar1 == *(int *)(unaff_r4 + 0x4c)) || (iVar1 == *(int *)(unaff_r4 + 0x50))) {
    uVar2 = func_0x0c0b11a0();
    *(undefined4 *)(unaff_r4 + 0x5c) = uVar2;
  }
  return;
}

