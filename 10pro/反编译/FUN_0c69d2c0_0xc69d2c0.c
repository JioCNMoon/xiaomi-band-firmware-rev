// FUN_0c69d2c0 @ 0xc69d2c0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d49e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c69d2c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int unaff_r4;
  uint uVar8;
  int unaff_r9;
  float *pfVar9;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  undefined8 uVar15;
  undefined4 in_s5;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int unaff_s20;
  undefined8 uVar20;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  uint in_stack_00000064;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  int in_stack_00000078;
  undefined4 in_stack_0000007c;
  
  iVar2 = FUN_0c67e3cc(param_2,param_3,0,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c67e390(param_2,param_3,0xa0000000,0xbeb0c6f7);
  }
  else {
    iVar2 = FUN_0c67e3cc(param_2,param_3,0xa0000000,0x3eb0c6f7);
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  iVar3 = FUN_0c36f1fc();
  if (iVar3 != 0) {
    iVar2 = 0;
  }
  fVar16 = (float)((uint)(iVar3 == 0) * unaff_s20);
  uVar4 = FUN_0c67e49c(in_stack_00000050,in_stack_00000054);
  iVar3 = FUN_0c36f1fc(uVar4);
  if (iVar3 == 0) {
    uVar4 = FUN_0c67e49c(in_stack_00000058,in_stack_0000005c);
    iVar3 = FUN_0c36f1fc(uVar4);
  }
  else {
    iVar3 = 1;
  }
  iVar5 = FUN_0c67e3cc(in_stack_00000050,in_stack_00000054,0,0x40568000);
  if ((((iVar5 != 0) ||
       (iVar5 = FUN_0c67e390(in_stack_00000050,in_stack_00000054,0,0xc0568000), iVar5 != 0)) ||
      (iVar5 = FUN_0c67e3cc(in_stack_00000058,in_stack_0000005c,0,0x40668000), iVar5 != 0)) ||
     ((iVar3 != 0 ||
      (iVar3 = FUN_0c67e390(in_stack_00000058,in_stack_0000005c,0,0xc0668000), iVar3 != 0)))) {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd07d5,(int)cRam2cd5489a);
    iVar2 = 0;
  }
  fVar6 = (float)FUN_0c67e6cc(in_stack_00000064 - *(uint *)(unaff_r4 + 0x29e0),
                              (unaff_r9 - *(int *)(unaff_r4 + 0x29e4)) -
                              (uint)(in_stack_00000064 < *(uint *)(unaff_r4 + 0x29e0)));
  fVar6 = fVar6 * 1e-09;
  fVar19 = (float)(longlong)((*(int *)(unaff_r4 + 0x2930) - *(int *)(unaff_r4 + 0x29e8)) * 5);
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar19 < fVar6) << 0x1f | (uint)(fVar19 == fVar6) << 0x1e |
          (uint)(fVar6 <= fVar19) << 0x1d;
  if (((int)uVar8 < 0) &&
     (uVar8 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e |
              (uint)(0.0 <= fVar19) << 0x1d, fVar6 = fVar19, (int)uVar8 < 0)) {
    FUN_0c36f218(4,0x2ccd0686,0x2ccd07ec,(int)cRam2cd5489c);
    fVar6 = 2.0;
  }
  else {
    uVar11 = uVar8 & 0xfffffff | (uint)(fVar6 < 10.0) << 0x1f | (uint)(fVar6 == 10.0) << 0x1e;
    uVar8 = uVar11 | (uint)NAN(fVar6) << 0x1c;
    bVar13 = (byte)(uVar11 >> 0x18);
    bVar10 = !(bool)(bVar13 >> 6 & 1);
    bVar1 = bVar13 >> 7 == ((byte)(uVar8 >> 0x1c) & 1);
    fVar6 = (float)((uint)(bVar10 && bVar1) * 0x41200000 + (uint)(!bVar10 || !bVar1) * (int)fVar6);
  }
  if ((in_stack_00000078 == 0) || (*(int *)(unaff_r4 + 0x29e8) == in_stack_00000078)) {
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(*(int *)(unaff_r4 + 0x2a24) + 0x10) != '\0') {
      return;
    }
    fVar6 = (float)FUN_0c67e6cc(in_stack_00000064 - *(uint *)(unaff_r4 + 0x29e0),
                                (unaff_r9 - *(int *)(unaff_r4 + 0x29e4)) -
                                (uint)(in_stack_00000064 < *(uint *)(unaff_r4 + 0x29e0)));
    fVar6 = fVar6 * 1e-09;
  }
  else {
    FUN_0c69cf08(fVar6);
  }
  iVar3 = *(int *)(unaff_r4 + 0x2a10) + 1;
  *(int *)(unaff_r4 + 0x2a10) = iVar3;
  if (iVar2 != 0) {
    *(int *)(unaff_r4 + 0x2a0c) = *(int *)(unaff_r4 + 0x2a0c) + 1;
  }
  FUN_0c69d22c(iVar3,*(undefined4 *)(unaff_r4 + 0x2a0c));
  *(undefined4 *)(unaff_r4 + 0x2a08) = param_1;
  fVar19 = *(float *)(unaff_r4 + 0x2a00);
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
  uVar11 = uVar8 | (uint)NAN(fVar19) << 0x1c;
  bVar13 = (byte)(uVar8 >> 0x18);
  bVar14 = (byte)(uVar11 >> 0x18);
  iVar3 = (int)cRam2cd5489a;
  if ((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != (bVar14 >> 4 & 1)) {
    fVar19 = 1.7;
  }
  if (*(int *)(unaff_r4 + 0x29e0) == 0 && *(int *)(unaff_r4 + 0x29e4) == 0) {
    fVar7 = 0.0;
    goto LAB_0c69d704;
  }
  uVar8 = *(int *)(unaff_r4 + 0x2930) - *(int *)(unaff_r4 + 0x29e8) & 0xffff;
  if (iVar2 == 0) {
    fVar16 = *(float *)(unaff_r4 + 0x29f0);
    FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x29ec));
    fVar7 = fVar16 * fVar19 * fVar6;
    FUN_0c67ddfc(fVar7);
    FUN_0c67ddfc(fVar6);
    FUN_0c67ddfc(fVar19);
    FUN_0c67ddfc(fVar16);
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0824,iVar3);
    if (fVar6 != 5.0 && fVar6 < 5.0 == NAN(fVar6)) {
      fVar7 = fVar19;
      if (1 < uVar8) {
        fVar7 = (float)(longlong)(int)(uVar8 << 2);
        if (-1 < (char)(bVar14 & 0xf | (byte)(((uint)(fVar7 < fVar6) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar7 == fVar6) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar6 <= fVar7) << 0x1d) >> 0x18))) {
          fVar7 = fVar6;
        }
        fVar7 = fVar19 * *(float *)(unaff_r4 + 0x29f0) * fVar7;
      }
      FUN_0c67ddfc(fVar7);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0845,iVar3);
    }
    if (fVar7 != 15.0 && fVar7 < 15.0 == NAN(fVar7)) {
      fVar7 = (float)((uint)(uVar8 == 1) * 0x41700000 + (uint)(uVar8 != 1) * (int)fVar7);
    }
    *(float *)(unaff_r4 + 0x29ec) = *(float *)(unaff_r4 + 0x29ec) + fVar7;
    goto LAB_0c69d704;
  }
  uVar15 = FUN_0c69cfd0((int)*(undefined8 *)(unaff_r4 + 0x29d0),
                        (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x29d0) >> 0x20),
                        (int)*(undefined8 *)(unaff_r4 + 0x29d8),
                        (int)((ulonglong)*(undefined8 *)(unaff_r4 + 0x29d8) >> 0x20),
                        in_stack_00000050,in_s5,in_stack_00000058);
  uVar20 = FUN_0c67ddfc(fVar6);
  uStack00000070 = (undefined4)uVar15;
  uStack00000074 = (undefined4)((ulonglong)uVar15 >> 0x20);
  _fusion_center_update_image
            (uStack00000070,uStack00000074,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
  fVar7 = (float)FUN_0c67e49c();
  fVar17 = *(float *)(unaff_r4 + 0x2a04);
  if (fVar17 != 0.0 && fVar17 < 0.0 == NAN(fVar17)) {
    fVar7 = fVar17 * 0.9 + fVar7 * 0.1;
  }
  fVar17 = fVar7 - fVar16;
  uVar11 = uVar11 & 0xfffffff | (uint)(fVar17 < 1.0) << 0x1f | (uint)(fVar17 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar17) << 0x1d;
  *(float *)(unaff_r4 + 0x2a04) = fVar7;
  if ((int)uVar11 < 0) {
    fVar16 = fVar7;
  }
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x2a08));
  FUN_0c67ddfc(fVar7);
  pfVar9 = (float *)(unaff_r4 + 0x2a00);
  FUN_0c67ddfc(*pfVar9);
  FUN_0c67ddfc(in_stack_0000007c);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x29ec));
  fVar7 = fVar16 * fVar6;
  FUN_0c67ddfc(fVar7);
  FUN_0c67ddfc(fVar16);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd07f9,iVar3);
  fVar17 = *(float *)(unaff_r4 + 0x29f0);
  fVar18 = (fVar7 * fVar17) / fVar6;
  uVar12 = uVar11 & 0xfffffff | (uint)(fVar18 < 2.5) << 0x1f | (uint)(fVar18 == 2.5) << 0x1e |
           (uint)(2.5 <= fVar18) << 0x1d;
  if ((int)uVar12 < 0) {
    uVar11 = uVar11 & 0xfffffff | (uint)(fVar18 < 1.7) << 0x1f | (uint)(fVar18 == 1.7) << 0x1e;
    uVar12 = uVar11 | (uint)NAN(fVar18) << 0x1c;
    bVar13 = (byte)(uVar11 >> 0x18);
    bVar10 = !(bool)(bVar13 >> 6 & 1);
    bVar1 = bVar13 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
    fVar18 = (float)((uint)(bVar10 && bVar1) * (int)fVar18 + (uint)(!bVar10 || !bVar1) * 0x3fd9999a)
    ;
  }
  else {
    fVar18 = 2.5;
  }
  if (*(char *)(*(int *)(unaff_r4 + 0x2a24) + 0x10) != '\0') {
    uVar12 = uVar12 & 0xfffffff | (uint)(*pfVar9 == 0.0) << 0x1e;
    if ((byte)(uVar12 >> 0x1e) == 0) {
      fVar18 = fVar18 * 0.1 + *pfVar9 * 0.9;
    }
    *pfVar9 = fVar18;
  }
  if ((fVar7 < 1.0) && (fVar16 < 1.0)) {
    bVar10 = *(char *)(*(int *)(unaff_r4 + 0x2a24) + 0x10) == '\0';
    fVar7 = (float)((uint)bVar10 * (int)fVar7 + (uint)!bVar10 * 0x40000000);
  }
  fVar18 = *(float *)(unaff_r4 + 0x29ec);
  fVar16 = *(float *)(unaff_r4 + 0x2a08);
  iVar2 = *(int *)(unaff_r4 + 0x2930);
  uVar11 = uVar12 & 0xfffffff | (uint)(fVar16 < 0.8) << 0x1f | (uint)(fVar16 == 0.8) << 0x1e |
           (uint)(0.8 <= fVar16) << 0x1d;
  bVar13 = (byte)(uVar11 >> 0x18);
  bVar14 = (byte)((uVar12 & 0xfffffff) >> 0x18);
  if (iVar2 < 0x259) {
    if ((int)uVar11 < 0) {
      bVar13 = bVar14 | (byte)(((uint)(fVar7 < 5.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar7 == 5.0) << 0x1e) >> 0x18) |
               (byte)(((uint)NAN(fVar7) << 0x1c) >> 0x18);
      goto LAB_0c69d6a2;
    }
  }
  else if ((int)uVar11 < 0) {
    fVar16 = (float)(longlong)iVar2 * fVar19;
    bVar13 = bVar14 | (byte)(((uint)(fVar16 < fVar18) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar16 == fVar18) << 0x1e) >> 0x18) |
             (byte)(((uint)(NAN(fVar16) || NAN(fVar18)) << 0x1c) >> 0x18);
LAB_0c69d6a2:
    if (!(bool)(bVar13 >> 6 & 1) && bVar13 >> 7 == (bVar13 >> 4 & 1)) {
      fVar7 = fVar17 * fVar19 * fVar6;
    }
  }
  if (uVar8 < 2) {
    if (fVar7 != 15.0 && fVar7 < 15.0 == NAN(fVar7)) {
      fVar7 = (float)((uint)(uVar8 == 1) * 0x41700000 + (uint)(uVar8 != 1) * (int)fVar7);
    }
  }
  else if ((fVar7 != 50.0 && fVar7 < 50.0 == NAN(fVar7)) && (iVar2 < 1000)) {
    fVar7 = (float)(longlong)(int)(uVar8 << 2);
    if (-1 < (char)(bVar13 & 0xf | (byte)(((uint)(fVar7 < fVar6) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar7 == fVar6) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar6 <= fVar7) << 0x1d) >> 0x18))) {
      fVar7 = fVar6;
    }
    fVar7 = fVar17 * fVar19 * fVar7;
  }
  *(float *)(unaff_r4 + 0x29ec) = fVar7 + fVar18;
  *(ulonglong *)(unaff_r4 + 0x29d0) = CONCAT44(in_stack_00000054,in_stack_00000050);
  *(ulonglong *)(unaff_r4 + 0x29d8) = CONCAT44(in_stack_0000005c,in_stack_00000058);
LAB_0c69d704:
  FUN_0c67ddfc(fVar7);
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x29ec));
  FUN_0c36f218(2,0x2ccd0686,0x2ccd085b,iVar3);
  *(uint *)(unaff_r4 + 0x29e0) = in_stack_00000064;
  *(int *)(unaff_r4 + 0x29e4) = unaff_r9;
  *(int *)(unaff_r4 + 0x29e8) = in_stack_00000078;
  return;
}


