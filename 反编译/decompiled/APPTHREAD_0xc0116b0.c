/* APPTHREAD @ 0xc0116b0 */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c011350 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 APPTHREAD(void)

{
  uint uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  int unaff_r4;
  uint uVar9;
  uint unaff_r5;
  undefined4 unaff_r6;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar14;
  uint in_fpscr;
  float extraout_s0;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 in_d0;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 unaff_d8;
  float fVar20;
  undefined8 unaff_d9;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 in_stack_00000268;
  
  *(undefined4 *)(unaff_r4 + 100) = unaff_r6;
  uVar11 = *(undefined4 *)(unaff_r4 + -0xa8);
  iVar10 = *(int *)(unaff_r4 + -0xac) + -0x4c;
  uVar9 = unaff_r4 - 0xa4U >> 0x16;
  func_0x0c029558(0xe,in_stack_00000268,-(*(int *)(unaff_r4 + -0xb0) >> 0x1f));
  extraout_s0 = (float)in_d0;
  uVar14 = in_fpscr & 0xfffffff | (uint)(extraout_s0 == 0.0) << 0x1e;
  *(float *)(uVar9 + 0x68) = extraout_s0;
  if ((byte)(uVar14 >> 0x1e) == 0) {
    *(float *)(uVar9 + 0x60) = *(float *)(uVar9 + 100) / extraout_s0;
  }
  else {
    *(int *)(uVar9 + 0x60) = (int)((ulonglong)unaff_d9 >> 0x20);
  }
  uVar23 = uRam0c0116a0;
  uVar16 = uRam0c011698;
  fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
  iVar12 = 0;
  fVar21 = fRam0c0111e0;
  fVar6 = fRam0c0111e0;
  fVar5 = fRam0c0111e0;
  fVar20 = fRam0c0111e0;
  do {
    fVar18 = *unaff_r9;
    fVar21 = fVar21 + fVar18 * fVar18;
    fVar18 = fVar18 - fVar19;
    uVar1 = uVar14 & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
    uVar14 = uVar1 | (uint)NAN(fVar18) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    fVar17 = fVar18;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) {
      fVar17 = -fVar18;
    }
    fVar20 = fVar20 + fVar17;
    uVar4 = func_0x0c0295b8(fVar18);
    uVar15 = func_0x0c029520(uVar4,(int)((ulonglong)in_d0 >> 0x20),(int)uVar16);
    uVar22 = func_0x0c0295b8(fVar5);
    uStack00000000 = (undefined4)uVar15;
    uStack00000004 = (undefined4)((ulonglong)uVar15 >> 0x20);
    func_0x0c029568((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uStack00000000,uStack00000004);
    fVar5 = (float)func_0x0c029368();
    uVar4 = func_0x0c0295b8(*unaff_r9 - fVar19);
    in_d0 = func_0x0c029520(uVar4,uStack00000004,(int)uVar23);
    uVar15 = func_0x0c0295b8(fVar6);
    uStack00000000 = (undefined4)in_d0;
    uStack00000004 = (undefined4)((ulonglong)in_d0 >> 0x20);
    func_0x0c029568((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uStack00000000,uStack00000004);
    fVar6 = (float)func_0x0c029368();
    iVar12 = iVar12 + 1;
    unaff_r9 = unaff_r9 + 1;
  } while (iVar12 < (int)unaff_r5);
  uVar4 = func_0x0c0295b8(*(undefined4 *)(uVar9 + 8));
  uVar16 = func_0x0c029520(uVar4,uStack00000004,(int)uRam0c011698);
  uVar23 = func_0x0c0293f0();
  uVar4 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uStack00000000 = (undefined4)uVar16;
  uStack00000004 = (undefined4)((ulonglong)uVar16 >> 0x20);
  func_0x0c0295b0(uStack00000000,uStack00000004,(int)uVar23,uVar4);
  fVar7 = (float)func_0x0c029368();
  fVar17 = fRam0c0116a8;
  fVar18 = ABS(fVar7);
  uVar14 = uVar14 & 0xfffffff | (uint)(fVar18 < fRam0c0116a8) << 0x1f |
           (uint)(fVar18 == fRam0c0116a8) << 0x1e | (uint)(fRam0c0116a8 <= fVar18) << 0x1d;
  fVar18 = fRam0c0116c8;
  if (-1 < (int)uVar14) {
    fVar18 = fVar5 / fVar7;
  }
  *(float *)(uVar9 + 0x4c) = fVar18;
  uVar8 = func_0x0c0295b8(*(undefined4 *)(uVar9 + 8));
  uVar16 = func_0x0c029520(uVar8,uStack00000004,(int)uRam0c0116a0);
  fVar7 = (float)uVar16;
  func_0x0c0295b0((int)uVar23,uVar4,fVar7,(int)((ulonglong)uVar16 >> 0x20));
  fVar18 = (float)func_0x0c029368();
  fVar5 = ABS(fVar18);
  uVar1 = uVar14 & 0xfffffff | (uint)(fVar5 < fVar17) << 0x1f | (uint)(fVar5 == fVar17) << 0x1e |
          (uint)(fVar17 <= fVar5) << 0x1d;
  if (-1 < (int)uVar1) {
    fVar5 = fVar6 / fVar18;
    fVar18 = 3.0;
  }
  if ((int)uVar1 < 0) {
    fVar5 = -3.0;
  }
  if (-1 < (int)uVar1) {
    fVar5 = fVar5 - fVar18;
  }
  *(float *)(uVar9 + 0x50) = fVar5;
  fVar21 = fVar21 / (float)(longlong)(int)unaff_r5 + -fVar19 * fVar19;
  bVar2 = (byte)((uVar14 & 0xfffffff) >> 0x18);
  if ((char)(bVar2 | (byte)(((uint)(fVar21 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar21 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= fVar21) << 0x1d) >> 0x18)) < '\0') {
    fVar21 = ABS(fVar21);
    if (-1 < (char)(bVar2 | (byte)(((uint)(fVar21 < fVar17) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar21 == fVar17) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar17 <= fVar21) << 0x1d) >> 0x18))) goto code_r0x0c01147e;
  }
  else if (NAN(fVar21)) goto code_r0x0c01147e;
  func_0x0c029558();
code_r0x0c01147e:
  *(float *)(uVar9 + 0x20) = fVar20 / (float)(longlong)(int)unaff_r5;
  *(float *)(uVar9 + 0x58) = fVar7;
  func_0x0c01431c(iVar10);
  func_0x0c01433e(iVar10);
  iVar13 = unaff_r5 << 2;
  *(float *)(uVar9 + 0x24) = fVar7 - fVar7;
  iVar12 = (*(code *)*unaff_r11)(iVar13);
  if (iVar12 == 0) {
    uVar11 = 2;
  }
  else {
    func_0x0c029460(iVar12,0,iVar13);
    func_0x0c0295e0(iVar12,iVar10,iVar13);
    func_0x0c029410(iVar12);
    func_0x0c0145f4(uRam0c0116ac,iVar12);
    *(float *)(uVar9 + 0x28) = fVar7;
    func_0x0c0145f4(0x3e800000,iVar12);
    *(float *)(uVar9 + 0x2c) = fVar7;
    func_0x0c0145f4(0x3f000000,iVar12);
    *(float *)(uVar9 + 0x30) = fVar7;
    func_0x0c0145f4(0x3f400000,iVar12);
    *(float *)(uVar9 + 0x34) = fVar7;
    func_0x0c0145f4(0x3f666666,iVar12);
    *(float *)(uVar9 + 0x38) = fVar7;
    *(float *)(uVar9 + 0x3c) = fVar7 - *(float *)(uVar9 + 0x28);
    *(float *)(uVar9 + 0x40) = *(float *)(uVar9 + 0x34) - *(float *)(uVar9 + 0x2c);
    func_0x0c0145f4(0x3f79999a,iVar12);
    func_0x0c0145f4(0x3ccccccd,iVar12);
    *(float *)(uVar9 + 0x44) = fVar7 - fVar7;
    if (4 < unaff_r5) {
      func_0x0c014364(iVar10);
      func_0x0c011060(uRam0c0116bc,iVar10,2);
    }
    *(float *)(uVar9 + 0x48) = fVar7;
    puVar3 = puRam0c0116c0;
    (*(code *)*puRam0c0116c0)(uVar11);
    (*(code *)*puVar3)(iVar12);
    uVar11 = 0;
  }
  return uVar11;
}

