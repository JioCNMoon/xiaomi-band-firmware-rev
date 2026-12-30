// FUN_0c6b1318 @ 0xc6b1318  (thumb)

void FUN_0c6b1318(void)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  float *pfVar7;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  float *pfVar8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  bool in_ZR;
  bool in_CY;
  float in_s13;
  float fVar9;
  float fVar10;
  float in_s15;
  float fVar11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  uint in_stack_00000058;
  
  if (((in_CY && !in_ZR) &&
      (((int)((uint)(in_s15 < 1000.0) << 0x1f) < 0 ||
       (fVar9 = *(float *)(unaff_r4 + 0x818) * 3.0 * in_s13,
       fVar9 != in_s15 && fVar9 < in_s15 == (NAN(fVar9) || NAN(in_s15)))))) ||
     ((iVar4 = *(int *)(unaff_r4 + 0x850), iVar4 != 0 &&
      ((uint)(iVar4 * 0x11) <= unaff_r5 * 10 && unaff_r5 * 10 + iVar4 * -0x11 != 0)))) {
    FUN_0c6b1138();
  }
  else {
    pfVar8 = (float *)(unaff_r4 + 0x7a8);
    if (*(byte *)(unaff_r4 + 0x7a0) < 0xe) {
      *(byte *)(unaff_r4 + 0x7a0) = *(byte *)(unaff_r4 + 0x7a0) + 1;
    }
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x7a0);
    func_0x0c4c7d80(unaff_r4 + 0x7ac,pfVar8);
    pfVar7 = (float *)(unaff_r4 + 0x7e0);
    func_0x0c4c7d80(unaff_r4 + 0x7e4,pfVar7,(uVar2 - 1 & 0xff) << 2);
    fVar9 = (float)unaff_d11 / (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
    *pfVar8 = (float)unaff_d9 / (float)((ulonglong)unaff_d11 >> 0x20);
    *pfVar7 = fVar9;
    if ((uVar2 < 5) && (uVar2 < unaff_r11)) {
      *(uint *)(unaff_r4 + 0x7a4) = unaff_r5;
    }
    else {
      fVar10 = 0.0;
      pfVar3 = pfVar8;
      fVar11 = fVar10;
      for (bVar5 = 0; uVar2 != bVar5; bVar5 = bVar5 + 1) {
        fVar10 = fVar10 + *pfVar3;
        fVar11 = fVar11 + pfVar3[0xe] / (float)uVar2;
        pfVar3 = pfVar3 + 1;
      }
      fVar10 = ((float)uVar2 * (float)unaff_d8) / fVar10;
      uVar2 = (uint)(0.0 < fVar10) * (int)fVar10;
      if ((uVar2 < unaff_r5 + 0x1e || uVar2 - (unaff_r5 + 0x1e) == 0) ||
         (fVar11 < fVar9 + 200.0 != (NAN(fVar11) || NAN(fVar9 + 200.0)))) {
        if ((unaff_r5 <= uVar2 + 0x1e) ||
           (fVar9 < fVar11 + 200.0 != (NAN(fVar9) || NAN(fVar11 + 200.0)))) {
          *(uint *)(unaff_r4 + 0x7a4) = uVar2;
          *(undefined1 *)(unaff_r4 + 0x81c) = 0;
          goto LAB_0c6b1436;
        }
        if (uVar2 != 0) goto LAB_0c6b1472;
      }
      else if (unaff_r5 != 0) {
LAB_0c6b1472:
        *(char *)(unaff_r4 + 0x81c) = *(char *)(unaff_r4 + 0x81c) + '\x01';
      }
      if (((2 < *(byte *)(unaff_r4 + 0x81c)) || (unaff_r5 == 0)) || (uVar2 == 0)) {
        *(uint *)(unaff_r4 + 0x7a4) = unaff_r5;
        *(char *)(unaff_r4 + 0x7a0) = (char)unaff_r11;
        for (bVar5 = 0; unaff_r11 != bVar5; bVar5 = bVar5 + 1) {
          *pfVar8 = (float)*(uint *)((int)pfVar8 + unaff_r7 + -1000);
          pfVar8 = pfVar8 + 1;
        }
        func_0x0c4c7d80(pfVar7,unaff_r7 + 0x49c + unaff_r4,unaff_r11 << 2);
        *(undefined1 *)(unaff_r4 + 0x81c) = 0;
      }
    }
LAB_0c6b1436:
    *(undefined4 *)(unaff_r4 + 0x890) = *(undefined4 *)(unaff_r4 + 0x8a8);
    *(undefined4 *)(unaff_r4 + 0x894) = *(undefined4 *)(unaff_r4 + 0x8ac);
    *(float *)(unaff_r4 + 0x818) =
         (float)((ulonglong)unaff_d8 >> 0x20) + (float)unaff_d10 +
         (float)((ulonglong)unaff_d10 >> 0x20);
  }
  *(undefined1 *)(unaff_r6 * 0x13c + unaff_r4 + 0x3b2) = 0;
  if (*(int *)(unaff_r4 + 0x14) == 0) {
    *(uint *)(unaff_r4 + 0x14) = unaff_r10;
  }
  if (*(uint *)(unaff_r4 + 0x14) < unaff_r10) {
    uVar2 = unaff_r10 - *(uint *)(unaff_r4 + 0x14);
  }
  else {
    uVar2 = 0;
  }
  if (unaff_r9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = unaff_r9 * 2 - (uint)*(byte *)(unaff_r4 + 0xc) & 0xff;
  }
  iVar4 = in_stack_00000058 * (unaff_r9 + 2);
  cVar1 = (char)uVar6;
  if (iVar4 + (in_stack_00000058 >> 1) < uVar2) {
    bVar5 = cVar1 + 6;
  }
  else if ((iVar4 - in_stack_00000058) + (in_stack_00000058 >> 1) < uVar2) {
    bVar5 = cVar1 + 4;
  }
  else {
    if (uVar2 <= in_stack_00000058 * unaff_r9 + (in_stack_00000058 >> 1)) goto LAB_0c6b1286;
    bVar5 = cVar1 + 2;
  }
  uVar6 = (uint)bVar5;
LAB_0c6b1286:
  *(uint *)(unaff_r4 + 0x14) = unaff_r10;
  *(uint *)(unaff_r4 + 0x898) = *(int *)(unaff_r4 + 0x898) + uVar6;
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  return;
}


