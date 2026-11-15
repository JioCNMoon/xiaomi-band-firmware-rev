/* refresh2 @ 0xc021654 */

void refresh2(void)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 unaff_d8;
  byte in_stack_0000002c;
  
  uVar3 = (uint)*(byte *)(unaff_r4 + 0x4b);
  fVar5 = (float)(longlong)(int)uVar3;
  iVar4 = in_stack_0000002c - 1;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar6 = (-(fRam0c02167c * *(float *)(unaff_r4 + 0x4c)) +
           *(float *)(unaff_r4 + 0x50) * fRam0c021680 + -fVar5 * fRam0c021684 +
           (float)(longlong)iVar4 * fRam0c021688 + fRam0c02168c) / fRam0c021690;
  *(char *)(unaff_r4 + 0x4a) = (char)iVar4;
  *(float *)(unaff_r4 + 100) = fVar6 / fVar7;
  fVar6 = fRam0c0216a4;
  if (fVar5 < fVar7 != (NAN(fVar5) || NAN(fVar7))) {
    iVar4 = 0;
    pfVar1 = pfRam0c021694;
    do {
      fVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      iVar4 = iVar4 + 1;
      if ((fVar6 <= fVar5) &&
         (fVar6 = *pfVar1, fVar6 != fVar5 && fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5))))
      goto code_r0x0c021562;
    } while (iVar4 != 6);
    iVar4 = 0;
code_r0x0c021562:
    fVar6 = *(float *)(iRam0c021698 + iVar4 * 4);
    fVar5 = (pfRam0c021694 + iVar4)[-1];
    fVar6 = fVar6 + (((float)uVar3 - fVar5) / (pfRam0c021694[iVar4] - fVar5)) *
                    (*(float *)(iRam0c021698 + iVar4 * 4 + 4) - fVar6);
  }
  uVar2 = uVar3 - 1;
  if (99 < uVar2) {
    uVar3 = 0xb4;
  }
  if (uVar2 < 100) {
    uVar3 = 0xdc - uVar3;
  }
  *(float *)(unaff_r4 + 0x68) = fVar6;
  *(uint *)(*(int *)(unaff_r4 + 0x84) + 0x50) = uVar3;
  if (fRam0c02169c < *(float *)(unaff_r4 + 0x4c)) {
    fVar5 = *(float *)(unaff_r4 + 0x4c) / (float)unaff_d8;
    *(float *)(unaff_r4 + 0x58) =
         (float)(longlong)(int)((*(float *)(unaff_r4 + 0x50) * 10.0) / (fVar5 * fVar5)) / 10.0;
  }
  return;
}

