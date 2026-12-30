// FUN_0c69d264 @ 0xc69d264  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c69d49e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c69d264(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  bool bVar11;
  uint in_fpscr;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  undefined4 in_s5;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  undefined8 uVar22;
  undefined4 uStack00000050;
  undefined4 uStack00000054;
  undefined4 uStack00000058;
  undefined4 uStack0000005c;
  uint uStack00000064;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  int in_stack_00000078;
  undefined4 uStack0000007c;
  
  uStack00000064 = *(uint *)(param_2 + 0x29f8);
  iVar9 = *(int *)(param_2 + 0x29fc);
  uVar17 = *(undefined8 *)(param_2 + 0x29a8);
  _uStack00000058 = *(undefined8 *)(param_2 + 0x29b0);
  uStack0000007c = *(undefined4 *)(param_2 + 0x29c0);
  uStack00000050 = (undefined4)uVar17;
  uStack00000054 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar4 = uStack00000054;
  iVar21 = *(int *)(param_5 + 0x9c8);
  uVar7 = uStack00000050;
  _uStack00000050 = uVar17;
  iVar2 = FUN_0c67e3cc(uVar7,uVar4,0x40000000,0x3f847ae1);
  if (iVar2 != 0) {
    uVar17 = FUN_0c67db3c(uStack00000050,uStack00000054,*(undefined4 *)(param_2 + 0x29d0),
                          *(undefined4 *)(param_2 + 0x29d4));
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar4 = (undefined4)uVar17;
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
  iVar3 = FUN_0c36f1fc(iVar21);
  if (iVar3 != 0) {
    iVar2 = 0;
  }
  fVar16 = (float)((uint)(iVar3 == 0) * iVar21);
  uVar4 = FUN_0c67e49c(uStack00000050,uStack00000054);
  iVar21 = FUN_0c36f1fc(uVar4);
  if (iVar21 == 0) {
    uVar4 = FUN_0c67e49c(uStack00000058,uStack0000005c);
    iVar21 = FUN_0c36f1fc(uVar4);
  }
  else {
    iVar21 = 1;
  }
  iVar3 = FUN_0c67e3cc(uStack00000050,uStack00000054,0,0x40568000);
  if (iVar3 == 0) {
    iVar3 = FUN_0c67e390(uStack00000050,uStack00000054,0,0xc0568000);
    if (iVar3 != 0) goto LAB_0c69d35e;
    iVar3 = FUN_0c67e3cc(uStack00000058,uStack0000005c,0,0x40668000);
    if ((iVar3 != 0) || (iVar21 != 0)) goto LAB_0c69d35e;
    iVar21 = FUN_0c67e390(uStack00000058,uStack0000005c,0,0xc0668000);
    if (iVar21 != 0) goto LAB_0c69d35e;
  }
  else {
LAB_0c69d35e:
    FUN_0c36f218(2,0x2ccd0686,0x2ccd07d5,(int)cRam2cd5489a);
    iVar2 = 0;
  }
  fVar5 = (float)FUN_0c67e6cc(uStack00000064 - *(uint *)(param_2 + 0x29e0),
                              (iVar9 - *(int *)(param_2 + 0x29e4)) -
                              (uint)(uStack00000064 < *(uint *)(param_2 + 0x29e0)));
  fVar5 = fVar5 * 1e-09;
  fVar20 = (float)(longlong)((*(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8)) * 5);
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar20 < fVar5) << 0x1f | (uint)(fVar20 == fVar5) << 0x1e |
          (uint)(fVar5 <= fVar20) << 0x1d;
  if (((int)uVar8 < 0) &&
     (uVar8 = in_fpscr & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f | (uint)(fVar20 == 0.0) << 0x1e |
              (uint)(0.0 <= fVar20) << 0x1d, fVar5 = fVar20, (int)uVar8 < 0)) {
    FUN_0c36f218(4,0x2ccd0686,0x2ccd07ec,(int)cRam2cd5489c);
    fVar5 = 2.0;
  }
  else {
    uVar12 = uVar8 & 0xfffffff | (uint)(fVar5 < 10.0) << 0x1f | (uint)(fVar5 == 10.0) << 0x1e;
    uVar8 = uVar12 | (uint)NAN(fVar5) << 0x1c;
    bVar14 = (byte)(uVar12 >> 0x18);
    bVar11 = !(bool)(bVar14 >> 6 & 1);
    bVar1 = bVar14 >> 7 == ((byte)(uVar8 >> 0x1c) & 1);
    fVar5 = (float)((uint)(bVar11 && bVar1) * 0x41200000 + (uint)(!bVar11 || !bVar1) * (int)fVar5);
  }
  if ((in_stack_00000078 == 0) || (*(int *)(param_2 + 0x29e8) == in_stack_00000078)) {
    if (iVar2 == 0) {
      return;
    }
    if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
      return;
    }
    fVar5 = (float)FUN_0c67e6cc(uStack00000064 - *(uint *)(param_2 + 0x29e0),
                                (iVar9 - *(int *)(param_2 + 0x29e4)) -
                                (uint)(uStack00000064 < *(uint *)(param_2 + 0x29e0)));
    fVar5 = fVar5 * 1e-09;
  }
  else {
    FUN_0c69cf08(fVar5,param_2);
  }
  iVar21 = *(int *)(param_2 + 0x2a10) + 1;
  *(int *)(param_2 + 0x2a10) = iVar21;
  if (iVar2 != 0) {
    *(int *)(param_2 + 0x2a0c) = *(int *)(param_2 + 0x2a0c) + 1;
  }
  FUN_0c69d22c(iVar21,*(undefined4 *)(param_2 + 0x2a0c));
  *(undefined4 *)(param_2 + 0x2a08) = param_1;
  fVar20 = *(float *)(param_2 + 0x2a00);
  uVar8 = uVar8 & 0xfffffff | (uint)(fVar20 < 0.0) << 0x1f | (uint)(fVar20 == 0.0) << 0x1e;
  uVar12 = uVar8 | (uint)NAN(fVar20) << 0x1c;
  bVar14 = (byte)(uVar8 >> 0x18);
  bVar15 = (byte)(uVar12 >> 0x18);
  iVar21 = (int)cRam2cd5489a;
  if ((bool)(bVar14 >> 6 & 1) || bVar14 >> 7 != (bVar15 >> 4 & 1)) {
    fVar20 = 1.7;
  }
  if (*(int *)(param_2 + 0x29e0) == 0 && *(int *)(param_2 + 0x29e4) == 0) {
    fVar6 = 0.0;
    goto LAB_0c69d704;
  }
  uVar8 = *(int *)(param_2 + 0x2930) - *(int *)(param_2 + 0x29e8) & 0xffff;
  if (iVar2 == 0) {
    fVar16 = *(float *)(param_2 + 0x29f0);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
    fVar6 = fVar16 * fVar20 * fVar5;
    FUN_0c67ddfc(fVar6);
    FUN_0c67ddfc(fVar5);
    FUN_0c67ddfc(fVar20);
    FUN_0c67ddfc(fVar16);
    FUN_0c36f218(2,0x2ccd0686,0x2ccd0824,iVar21);
    if (fVar5 != 5.0 && fVar5 < 5.0 == NAN(fVar5)) {
      fVar6 = fVar20;
      if (1 < uVar8) {
        fVar6 = (float)(longlong)(int)(uVar8 << 2);
        if (-1 < (char)(bVar15 & 0xf | (byte)(((uint)(fVar6 < fVar5) << 0x1f) >> 0x18) |
                        (byte)(((uint)(fVar6 == fVar5) << 0x1e) >> 0x18) |
                       (byte)(((uint)(fVar5 <= fVar6) << 0x1d) >> 0x18))) {
          fVar6 = fVar5;
        }
        fVar6 = fVar20 * *(float *)(param_2 + 0x29f0) * fVar6;
      }
      FUN_0c67ddfc(fVar6);
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0845,iVar21);
    }
    if (fVar6 != 15.0 && fVar6 < 15.0 == NAN(fVar6)) {
      fVar6 = (float)((uint)(uVar8 == 1) * 0x41700000 + (uint)(uVar8 != 1) * (int)fVar6);
    }
    *(float *)(param_2 + 0x29ec) = *(float *)(param_2 + 0x29ec) + fVar6;
    goto LAB_0c69d704;
  }
  uVar17 = FUN_0c69cfd0((int)*(undefined8 *)(param_2 + 0x29d0),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d0) >> 0x20),
                        (int)*(undefined8 *)(param_2 + 0x29d8),
                        (int)((ulonglong)*(undefined8 *)(param_2 + 0x29d8) >> 0x20),
                        (int)_uStack00000050,in_s5,(int)_uStack00000058);
  uVar22 = FUN_0c67ddfc(fVar5);
  uStack00000070 = (undefined4)uVar17;
  uStack00000074 = (undefined4)((ulonglong)uVar17 >> 0x20);
  _fusion_center_update_image
            (uStack00000070,uStack00000074,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  fVar6 = (float)FUN_0c67e49c();
  fVar18 = *(float *)(param_2 + 0x2a04);
  if (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) {
    fVar6 = fVar18 * 0.9 + fVar6 * 0.1;
  }
  fVar18 = fVar6 - fVar16;
  uVar12 = uVar12 & 0xfffffff | (uint)(fVar18 < 1.0) << 0x1f | (uint)(fVar18 == 1.0) << 0x1e |
           (uint)(1.0 <= fVar18) << 0x1d;
  *(float *)(param_2 + 0x2a04) = fVar6;
  if ((int)uVar12 < 0) {
    fVar16 = fVar6;
  }
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x2a08));
  FUN_0c67ddfc(fVar6);
  pfVar10 = (float *)(param_2 + 0x2a00);
  FUN_0c67ddfc(*pfVar10);
  FUN_0c67ddfc(uStack0000007c);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
  fVar6 = fVar16 * fVar5;
  FUN_0c67ddfc(fVar6);
  FUN_0c67ddfc(fVar16);
  FUN_0c36f218(2,0x2ccd0686,0x2ccd07f9,iVar21);
  fVar18 = *(float *)(param_2 + 0x29f0);
  fVar19 = (fVar6 * fVar18) / fVar5;
  uVar13 = uVar12 & 0xfffffff | (uint)(fVar19 < 2.5) << 0x1f | (uint)(fVar19 == 2.5) << 0x1e |
           (uint)(2.5 <= fVar19) << 0x1d;
  if ((int)uVar13 < 0) {
    uVar12 = uVar12 & 0xfffffff | (uint)(fVar19 < 1.7) << 0x1f | (uint)(fVar19 == 1.7) << 0x1e;
    uVar13 = uVar12 | (uint)NAN(fVar19) << 0x1c;
    bVar14 = (byte)(uVar12 >> 0x18);
    bVar11 = !(bool)(bVar14 >> 6 & 1);
    bVar1 = bVar14 >> 7 == ((byte)(uVar13 >> 0x1c) & 1);
    fVar19 = (float)((uint)(bVar11 && bVar1) * (int)fVar19 + (uint)(!bVar11 || !bVar1) * 0x3fd9999a)
    ;
  }
  else {
    fVar19 = 2.5;
  }
  if (*(char *)(*(int *)(param_2 + 0x2a24) + 0x10) != '\0') {
    uVar13 = uVar13 & 0xfffffff | (uint)(*pfVar10 == 0.0) << 0x1e;
    if ((byte)(uVar13 >> 0x1e) == 0) {
      fVar19 = fVar19 * 0.1 + *pfVar10 * 0.9;
    }
    *pfVar10 = fVar19;
  }
  if ((fVar6 < 1.0) && (fVar16 < 1.0)) {
    bVar11 = *(char *)(*(int *)(param_2 + 0x2a24) + 0x10) == '\0';
    fVar6 = (float)((uint)bVar11 * (int)fVar6 + (uint)!bVar11 * 0x40000000);
  }
  fVar19 = *(float *)(param_2 + 0x29ec);
  fVar16 = *(float *)(param_2 + 0x2a08);
  iVar2 = *(int *)(param_2 + 0x2930);
  uVar12 = uVar13 & 0xfffffff | (uint)(fVar16 < 0.8) << 0x1f | (uint)(fVar16 == 0.8) << 0x1e |
           (uint)(0.8 <= fVar16) << 0x1d;
  bVar14 = (byte)(uVar12 >> 0x18);
  bVar15 = (byte)((uVar13 & 0xfffffff) >> 0x18);
  if (iVar2 < 0x259) {
    if ((int)uVar12 < 0) {
      bVar14 = bVar15 | (byte)(((uint)(fVar6 < 5.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar6 == 5.0) << 0x1e) >> 0x18) |
               (byte)(((uint)NAN(fVar6) << 0x1c) >> 0x18);
      goto LAB_0c69d6a2;
    }
  }
  else if ((int)uVar12 < 0) {
    fVar16 = (float)(longlong)iVar2 * fVar20;
    bVar14 = bVar15 | (byte)(((uint)(fVar16 < fVar19) << 0x1f) >> 0x18) |
             (byte)(((uint)(fVar16 == fVar19) << 0x1e) >> 0x18) |
             (byte)(((uint)(NAN(fVar16) || NAN(fVar19)) << 0x1c) >> 0x18);
LAB_0c69d6a2:
    if (!(bool)(bVar14 >> 6 & 1) && bVar14 >> 7 == (bVar14 >> 4 & 1)) {
      fVar6 = fVar18 * fVar20 * fVar5;
    }
  }
  if (uVar8 < 2) {
    if (fVar6 != 15.0 && fVar6 < 15.0 == NAN(fVar6)) {
      fVar6 = (float)((uint)(uVar8 == 1) * 0x41700000 + (uint)(uVar8 != 1) * (int)fVar6);
    }
  }
  else if ((fVar6 != 50.0 && fVar6 < 50.0 == NAN(fVar6)) && (iVar2 < 1000)) {
    fVar6 = (float)(longlong)(int)(uVar8 << 2);
    if (-1 < (char)(bVar14 & 0xf | (byte)(((uint)(fVar6 < fVar5) << 0x1f) >> 0x18) |
                    (byte)(((uint)(fVar6 == fVar5) << 0x1e) >> 0x18) |
                   (byte)(((uint)(fVar5 <= fVar6) << 0x1d) >> 0x18))) {
      fVar6 = fVar5;
    }
    fVar6 = fVar18 * fVar20 * fVar6;
  }
  *(float *)(param_2 + 0x29ec) = fVar6 + fVar19;
  *(undefined8 *)(param_2 + 0x29d0) = _uStack00000050;
  *(undefined8 *)(param_2 + 0x29d8) = _uStack00000058;
LAB_0c69d704:
  FUN_0c67ddfc(fVar6);
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x29ec));
  FUN_0c36f218(2,0x2ccd0686,0x2ccd085b,iVar21);
  *(uint *)(param_2 + 0x29e0) = uStack00000064;
  *(int *)(param_2 + 0x29e4) = iVar9;
  *(int *)(param_2 + 0x29e8) = in_stack_00000078;
  return;
}


