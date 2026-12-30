// FUN_0c69d28c @ 0xc69d28c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d49e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c69d28c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r9;
  float *pfVar9;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  undefined4 in_s5;
  float fVar15;
  undefined8 in_d7;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  uint uStack00000064;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  int in_stack_00000078;
  undefined4 uStack0000007c;
  
  iVar19 = *(int *)(param_5 + 0x9c8);
  uStack0000007c = (undefined4)((ulonglong)in_d7 >> 0x20);
  uStack00000064 = param_3;
  iVar2 = FUN_0c67e3cc(in_stack_00000050,in_stack_00000054,0x40000000,0x3f847ae1);
  if (iVar2 != 0) {
    uVar20 = FUN_0c67db3c(in_stack_00000050,in_stack_00000054,*(undefined4 *)(param_2 + 0x29d0),
                          *(undefined4 *)(param_2 + 0x29d4));
    uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uVar4 = (undefined4)uVar20;
    iVar2 = FUN_0c67e3cc(uVar4,uVar7,0,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e390(uVar4,uVar7,0xa0000000,0xbeb0c6f7);
    }
    else {
      iVar2 = FUN_0c67e3cc(uVar4,uVar7,0xa0000000,0x3eb0c6f7);
    }
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  iVar3 = FUN_0c36f1fc(iVar19);
  if (iVar3 != 0) {
    iVar2 = 0;
  }
  fVar15 = (float)((uint)(iVar3 == 0) * iVar19);
  uVar4 = FUN_0c67e49c(in_stack_00000050,in_stack_00000054);
  iVar19 = FUN_0c36f1fc(uVar4);
  if (iVar19 == 0) {
    uVar4 = FUN_0c67e49c(in_stack_00000058,in_stack_0000005c);
    iVar19 = FUN_0c36f1fc(uVar4);
  }
  else {
    iVar19 = 1;
  }
  iVar3 = FUN_0c67e3cc(in_stack_00000050,in_stack_00000054,0,0x40568000);
  if ((((iVar3 != 0) ||
       (iVar3 = FUN_0c67e390(in_stack_00000050,in_stack_00000054,0,0xc0568000), iVar3 != 0)) ||
      (iVar3 = FUN_0c67e3cc(in_stack_00000058,in_stack_0000005c,0,0x40668000), iVar3 != 0)) ||
     ((iVar19 != 0 ||
      (iVar19 = FUN_0c67e390(in_stack_00000058,in_stack_0000005c,0,0xc0668000), iVar19 != 0)))) {
    FUN_0c36f218(2,0x2ccd0686,0x2ccd07d5,(int)cRam2cd5489a);
    iVar2 = 0;
  }
  fVar5 = (float)FUN_0c67e6cc(uStack00000064 - *(uint *)(param_2 + 0x29e0),
                              (unaff_r9 - *(int *)(param_2 + 0x29e4)) -
                              (uint)(uStack00000064 < *(uint *)(param_2 + 0x29e0)));
  fVar5 = fVar5 * 1e-09;
  fVar18 = (float)(longlong)((*(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8)) * 5);
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar18 < fVar5) << 0x1f | (uint)(fVar18 == fVar5) << 0x1e |
          (uint)(fVar5 <= fVar18) << 0x1d;
  if (((int)uVar8 < 0) &&
     (uVar8 = in_fpscr & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e |
              (uint)(0.0 <= fVar18) << 0x1d, fVar5 = fVar18, (int)uVar8 < 0)) {
    FUN_0c36f218(4,0x2ccd0686,0x2ccd07ec,(int)cRam2cd5489c);
    fVar5 = 2.0;
  }
  else {
    uVar11 = uVar8 & 0xfffffff | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
    uVar8 = uVar11 | (uint)NAN(fVar5) << 0x1c;
    bVar13 = (byte)(uVar11 >> 0x18);
    bVar10 = !(bool)(bVar13 >> 6 & 1);
    bVar1 = bVar13 >> 7 == ((byte)(uVar8 >> 0x1c) & 1);
    fVar5 = (float)((uint)(bVar10 && bVar1) * 0x41200000 + (uint)(!bVar10 || !bVar1) * (int)fVar5);
  }
  if ((in_stack_00000078 == 0) || (*(int *)(param_2 + 0x29e8) == in_stack_00000078)) {
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
      return;
    }
    fVar5 = (float)FUN_0c67e6cc(uStack00000064 - *(uint *)(param_2 + 0x29e0),
                                (unaff_r9 - *(int *)(param_2 + 0x29e4)) -
                                (uint)(uStack00000064 < *(uint *)(param_2 + 0x29e0)));
    fVar5 = fVar5 * 1e-09;
  }
  else {
    FUN_0c69cf08(fVar5,param_2);
  }
  iVar19 = *(int *)(param_2 + 0x2a10) + 1;
  *(int *)(param_2 + 0x2a10) = iVar19;
  if (iVar2 != 0) {
    *(int *)(param_2 + 0x2a0c) = *(int *)(param_2 + 0x2a0c) + 1;
  }
  FUN_0c69d22c(iVar19,*(undefined4 *)(param_2 + 0x2a0c));
  *(undefined4 *)(param_2 + 0x2a08) = param_1;
  fVar18 = *(float *)(param_2 + 0x2a00);
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
  uVar11 = uVar8 | (uint)NAN(fVar18) << 0x1c;
  bVar13 = (byte)(uVar8 >> 0x18);
  bVar14 = (byte)(uVar11 >> 0x18);
  iVar19 = (int)cRam2cd5489a;
  if ((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != (bVar14 >> 4 & 1)) {
    fVar18 = 1.7;
  }
  if (*(int *)(param_2 + 0x29e0) == 0 && *(int *)(param_2 + 0x29e4) == 0) {
    fVar6 = 0.0;
    goto LAB_0c69d704;
  }
  uVar8 = *(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8) & 0xffff;
  if (iVar2 == 0) {
    fVar15 = *(float *)(param_2 + 0x29f0);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
    fVar6 = fVar15 * fVar18 * fVar5;
    FUN_0c67ddfc(fVar6);
    FUN_0c67ddfc(fVar5);
    FUN_0c67ddfc(fVar18);
    FUN_0c67ddfc(fVar15);
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0824,iVar19);
    if (fVar5 != 5.0 && fVar5 < 5.0 == NAN(fVar5)) {
      fVar6 = fVar18;
      if (1 < uVar8) {
        fVar6 = (float)(longlong)(int)(uVar8 << 2);
        if (-1 < (char)(bVar14 & 0xf | (byte)(((uint)(fVar6 < fVar5) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar6 == fVar5) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar5 <= fVar6) << 0x1d) >> 0x18))) {
          fVar6 = fVar5;
        }
        fVar6 = fVar18 * *(float *)(param_2 + 0x29f0) * fVar6;
      }
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0845,iVar19);
    }
    if (fVar6 != 15.0 && fVar6 < 15.0 == NAN(fVar6)) {
      fVar6 = (float)((uint)(uVar8 == 1) * 0x41700000 + (uint)(uVar8 != 1) * (int)fVar6);
    }
    *(float *)(param_2 + 0x29ec) = *(float *)(param_2 + 0x29ec) + fVar6;
    goto LAB_0c69d704;
  }
  uVar20 = FUN_0c69cfd0((int)*(undefined8 *)(param_2 + 0x29d0),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d0) >> 0x20),
                        (int)*(undefined8 *)(param_2 + 0x29d8),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d8) >> 0x20),
                        in_stack_00000050,in_s5,in_stack_00000058);
  uVar21 = FUN_0c67ddfc(fVar5);
  uStack00000070 = (undefined4)uVar20;
  uStack00000074 = (undefined4)((ulonglong)uVar20 >> 0x20);
  _fusion_center_update_image
            (uStack00000070,uStack00000074,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
  fVar6 = (float)FUN_0c67e49c();
  fVar16 = *(float *)(param_2 + 0x2a04);
  if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
    fVar6 = fVar16 * 0.9 + fVar6 * 0.1;
  }
  fVar16 = fVar6 - fVar15;
  uVar11 = uVar11 & 0xfffffff | (uint)(fVar16 < 1.0) << 0x1f | (uint)(fVar16 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar16) << 0x1d;
  *(float *)(param_2 + 0x2a04) = fVar6;
  if ((int)uVar11 < 0) {
    fVar15 = fVar6;
  }
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x2a08));
  FUN_0c67ddfc(fVar6);
  pfVar9 = (float *)(param_2 + 0x2a00);
  FUN_0c67ddfc(*pfVar9);
  FUN_0c67ddfc(uStack0000007c);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
  fVar6 = fVar15 * fVar5;
  FUN_0c67ddfc(fVar6);
  FUN_0c67ddfc(fVar15);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd07f9,iVar19);
  fVar16 = *(float *)(param_2 + 0x29f0);
  fVar17 = (fVar6 * fVar16) / fVar5;
  uVar12 = uVar11 & 0xfffffff | (uint)(fVar17 < 2.5) << 0x1f | (uint)(fVar17 == 2.5) << 0x1e |
           (uint)(2.5 <= fVar17) << 0x1d;
  if ((int)uVar12 < 0) {
    uVar11 = uVar11 & 0xfffffff | (uint)(fVar17 < 1.7) << 0x1f | (uint)(fVar17 == 1.7) << 0x1e;
    uVar12 = uVar11 | (uint)NAN(fVar17) << 0x1c;
    bVar13 = (byte)(uVar11 >> 0x18);
    bVar10 = !(bool)(bVar13 >> 6 & 1);
    bVar1 = bVar13 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
    fVar17 = (float)((uint)(bVar10 && bVar1) * (int)fVar17 + (uint)(!bVar10 || !bVar1) * 0x3fd9999a)
    ;
  }
  else {
    fVar17 = 2.5;
  }
  if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
    uVar12 = uVar12 & 0xfffffff | (uint)(*pfVar9 == 0.0) << 0x1e;
    if ((byte)(uVar12 >> 0x1e) == 0) {
      fVar17 = fVar17 * 0.1 + *pfVar9 * 0.9;
    }
    *pfVar9 = fVar17;
  }
  if ((fVar6 < 1.0) && (fVar15 < 1.0)) {
    bVar10 = *(char *)(*(int *)(param_2 + 0x2a24) + 0x10) == '\0';
    fVar6 = (float)((uint)bVar10 * (int)fVar6 + (uint)!bVar10 * 0x40000000);
  }
  fVar17 = *(float *)(param_2 + 0x29ec);
  fVar15 = *(float *)(param_2 + 0x2a08);
  iVar2 = *(int *)(param_2 + 0x2930);
  uVar11 = uVar12 & 0xfffffff | (uint)(fVar15 < 0.8) << 0x1f | (uint)(fVar15 == 0.8) << 0x1e |
           (uint)(0.8 <= fVar15) << 0x1d;
  bVar13 = (byte)(uVar11 >> 0x18);
  bVar14 = (byte)((uVar12 & 0xfffffff) >> 0x18);
  if (iVar2 < 0x259) {
    if ((int)uVar11 < 0) {
      bVar13 = bVar14 | (byte)(((uint)(fVar6 < 5.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar6 == 5.0) << 0x1e) >> 0x18) |
               (byte)(((uint)NAN(fVar6) << 0x1c) >> 0x18);
      goto LAB_0c69d6a2;
    }
  }
  else if ((int)uVar11 < 0) {
    fVar15 = (float)(longlong)iVar2 * fVar18;
    bVar13 = bVar14 | (byte)(((uint)(fVar15 < fVar17) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar15 == fVar17) << 0x1e) >> 0x18) |
             (byte)(((uint)(NAN(fVar15) || NAN(fVar17)) << 0x1c) >> 0x18);
LAB_0c69d6a2:
    if (!(bool)(bVar13 >> 6 & 1) && bVar13 >> 7 == (bVar13 >> 4 & 1)) {
      fVar6 = fVar16 * fVar18 * fVar5;
    }
  }
  if (uVar8 < 2) {
    if (fVar6 != 15.0 && fVar6 < 15.0 == NAN(fVar6)) {
      fVar6 = (float)((uint)(uVar8 == 1) * 0x41700000 + (uint)(uVar8 != 1) * (int)fVar6);
    }
  }
  else if ((fVar6 != 50.0 && fVar6 < 50.0 == NAN(fVar6)) && (iVar2 < 1000)) {
    fVar6 = (float)(longlong)(int)(uVar8 << 2);
    if (-1 < (char)(bVar13 & 0xf | (byte)(((uint)(fVar6 < fVar5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar6 == fVar5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar5 <= fVar6) << 0x1d) >> 0x18))) {
      fVar6 = fVar5;
    }
    fVar6 = fVar16 * fVar18 * fVar6;
  }
  *(float *)(param_2 + 0x29ec) = fVar6 + fVar17;
  *(ulonglong *)(param_2 + 0x29d0) = CONCAT44(in_stack_00000054,in_stack_00000050);
  *(ulonglong *)(param_2 + 0x29d8) = CONCAT44(in_stack_0000005c,in_stack_00000058);
LAB_0c69d704:
  FUN_0c67ddfc(fVar6);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
  FUN_0c36f218(2,0x2ccd0686,0x2ccd085b,iVar19);
  *(uint *)(param_2 + 0x29e0) = uStack00000064;
  *(int *)(param_2 + 0x29e4) = unaff_r9;
  *(int *)(param_2 + 0x29e8) = in_stack_00000078;
  return;
}


