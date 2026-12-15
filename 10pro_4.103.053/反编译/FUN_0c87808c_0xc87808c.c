// FUN_0c87808c @ 0xc87808c  (thumb)

void FUN_0c87808c(void)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  float in_s14;
  float fVar1;
  float fVar2;
  float in_s15;
  float fVar3;
  float fVar4;
  undefined8 unaff_d8;
  float fVar5;
  float fVar6;
  undefined8 unaff_d9;
  float fVar7;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar8;
  float fVar9;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  float fVar10;
  float fVar11;
  undefined8 unaff_d14;
  float fVar12;
  float fVar13;
  undefined8 unaff_d15;
  
code_r0x0c87808c:
  *(float *)(unaff_r7 + 8) = in_s15;
  *(float *)(unaff_r7 + 0xc) = in_s14;
  *(int *)(unaff_r7 + 0x14) = (int)unaff_d15;
  func_0x0c596bc0();
  fVar8 = (float)((ulonglong)unaff_d11 >> 0x20);
  fVar1 = *(float *)(unaff_r7 + 0xc) + fVar8;
  fVar9 = (float)unaff_d12;
  fVar3 = *(float *)(unaff_r7 + 8) + fVar9;
  if ((int)((uint)(fVar1 < (float)unaff_d14) << 0x1f) < 0) goto LAB_0c8780c0;
LAB_0c8780bc:
  fVar1 = (float)unaff_d14;
LAB_0c8780c0:
  fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar6 = (float)unaff_d9;
  *(float *)(unaff_r7 + 0x10) = fVar1;
  fVar1 = (float)((ulonglong)unaff_d12 >> 0x20);
  if ((int)((uint)(fVar5 < fVar6) << 0x1f) < 0) goto LAB_0c87800c;
  do {
    if (-1 < (int)((uint)(fVar1 < fVar3) << 0x1f)) goto LAB_0c878016;
LAB_0c87801a:
    *(float *)(unaff_r7 + 0x14) = fVar3;
    func_0x0c596bc0();
    *(int *)(unaff_r7 + 0x10) = (int)((ulonglong)unaff_d14 >> 0x20);
    *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)unaff_d15 >> 0x20);
    func_0x0c596bc0();
    unaff_r5 = unaff_r5 + unaff_r8;
    if (unaff_r6 == unaff_r9) {
LAB_0c877b14:
      func_0x0c597548();
      return;
    }
    fVar7 = (float)((ulonglong)unaff_d10 >> 0x20);
    fVar4 = (float)unaff_d8;
    fVar3 = (float)(longlong)unaff_r5 * fVar7 * fVar4;
    fVar10 = (float)unaff_d14;
    fVar11 = fVar3 + fVar8;
    unaff_d14 = CONCAT44(fVar11,fVar10);
    fVar2 = (float)(longlong)unaff_r5 * (float)unaff_d11 * fVar4;
    fVar12 = (float)unaff_d15;
    fVar13 = fVar2 + fVar9;
    unaff_d15 = CONCAT44(fVar13,fVar12);
    if (fVar10 <= fVar11) goto LAB_0c877b14;
    if (fVar5 < fVar6) {
      if (fVar1 <= fVar13) goto LAB_0c877b14;
    }
    else if ((fVar5 != fVar6) && (fVar1 < fVar13 == (NAN(fVar1) || NAN(fVar13)))) goto LAB_0c877b14;
    *(float *)(unaff_r7 + 8) = fVar2;
    *(float *)(unaff_r7 + 0xc) = fVar3;
    *(float *)(unaff_r7 + 0x10) = fVar11;
    *(float *)(unaff_r7 + 0x14) = fVar13;
    func_0x0c597038();
    fVar3 = (float)((ulonglong)unaff_d9 >> 0x20);
    unaff_r6 = unaff_r6 + 1;
    *(float *)(unaff_r7 + 0x10) = *(float *)(unaff_r7 + 0xc) + fVar3;
    *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 8) + (float)unaff_d10;
    func_0x0c596bc0();
    fVar2 = (float)((ulonglong)unaff_d13 >> 0x20);
    in_s14 = (float)(longlong)unaff_r6 * fVar7 * fVar2 * fVar4;
    fVar3 = in_s14 + fVar3;
    in_s15 = (float)(longlong)unaff_r6 * (float)unaff_d11 * fVar2 * fVar4;
    if (-1 < (int)((uint)(fVar3 < (float)unaff_d13) << 0x1f)) {
      fVar3 = (float)unaff_d13;
    }
    fVar2 = in_s15 + (float)unaff_d10;
    *(float *)(unaff_r7 + 0x10) = fVar3;
    if ((int)((uint)(fVar5 < fVar6) << 0x1f) < 0) {
      if (fVar2 >= fVar12) goto code_r0x0c87808c;
      *(float *)(unaff_r7 + 8) = in_s15;
      *(float *)(unaff_r7 + 0xc) = in_s14;
      *(float *)(unaff_r7 + 0x14) = fVar2;
      func_0x0c596bc0();
      fVar2 = *(float *)(unaff_r7 + 0xc) + fVar8;
      fVar3 = *(float *)(unaff_r7 + 8) + fVar9;
      if (fVar10 == fVar2 || fVar10 < fVar2 != (NAN(fVar10) || NAN(fVar2))) goto LAB_0c8780bc;
      *(float *)(unaff_r7 + 0x10) = fVar2;
LAB_0c87800c:
      if (fVar1 == fVar3 || fVar1 < fVar3 != (NAN(fVar1) || NAN(fVar3))) {
LAB_0c878016:
        fVar3 = fVar1;
      }
      goto LAB_0c87801a;
    }
    if (fVar2 == fVar12 || fVar2 < fVar12 != (NAN(fVar2) || NAN(fVar12))) goto code_r0x0c87808c;
    *(float *)(unaff_r7 + 8) = in_s15;
    *(float *)(unaff_r7 + 0xc) = in_s14;
    *(float *)(unaff_r7 + 0x14) = fVar2;
    func_0x0c596bc0();
    fVar2 = *(float *)(unaff_r7 + 0xc) + fVar8;
    fVar3 = *(float *)(unaff_r7 + 8) + fVar9;
    if (fVar10 == fVar2 || fVar10 < fVar2 != (NAN(fVar10) || NAN(fVar2))) goto LAB_0c8780bc;
    *(float *)(unaff_r7 + 0x10) = fVar2;
  } while( true );
}


