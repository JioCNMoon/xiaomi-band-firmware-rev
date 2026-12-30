// FUN_0c35b1c0 @ 0xc35b1c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c35b1c0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float afStack_9c0 [303];
  float afStack_504 [300];
  undefined4 uStack_54;
  
  uVar7 = uRam200cc4ae;
  lVar1 = (longlong)iRam200cc488;
  lVar2 = (longlong)iRam200cc48c;
  fVar21 = (float)lVar1 / 15101.0;
  fVar20 = (float)lVar2 / 28399.0;
  lVar3 = (longlong)iRam200cc490;
  uVar4 = (uint)uRam200cc4ae;
  uVar22 = FUN_0c67ddfc((fVar21 + fVar20) * 0.5);
  uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar23 = FUN_0c67ddfc(fVar21);
  uVar13 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar11 = (undefined4)uVar23;
  uVar23 = FUN_0c67ddfc(fVar20);
  uVar14 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar8 = (undefined4)uVar23;
  uVar23 = FUN_0c67ddfc((float)lVar3 / 4581.0);
  uVar15 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar9 = (undefined4)uVar23;
  iVar10 = FUN_0c67e390((int)uVar22,uVar12,0xcccccccd,0x3feccccc);
  if (iVar10 == 0) {
    iVar10 = FUN_0c67e390((int)uVar22,uVar12,0x33333333,0x3ff33333);
    if (iVar10 == 0) {
      uVar22 = _fusion_async_cb(uVar11,uVar13,0,0x401c0000);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fc00000);
      uVar12 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar11 = (undefined4)uVar22;
      uVar22 = _fusion_async_cb(uVar11,uVar12,0x13a92a3,0xbfbd844d);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar11,uVar12);
      uVar23 = _fusion_async_cb(uVar11,uVar12,0xdab9f55a,0x3fe5fd8a);
      uVar22 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      fusion_center_subscribe_all
                ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x1cac0831,0x3fdb645a);
      fVar20 = (float)FUN_0c67e49c();
      uVar22 = _fusion_async_cb(uVar8,uVar14,0,0x401c0000);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fc00000);
      uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar11 = (undefined4)uVar22;
      uVar22 = _fusion_async_cb(uVar11,uVar8,0x13a92a3,0xbfbd844d);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar11,uVar8);
      uVar23 = _fusion_async_cb(uVar11,uVar8,0xdab9f55a,0x3fe5fd8a);
      uVar22 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      fusion_center_subscribe_all
                ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x1cac0831,0x3fdb645a);
      uVar11 = FUN_0c67e49c();
      uVar22 = _fusion_async_cb(uVar9,uVar15,0,0x401c0000);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fc00000);
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
      uVar8 = (undefined4)uVar22;
      uVar22 = _fusion_async_cb(uVar8,uVar9,0x9ce075f7,0xbfbda511);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar8,uVar9);
      uVar23 = _fusion_async_cb(uVar8,uVar9,0x1a36e2eb,0x3fe65bc0);
      uVar22 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      fusion_center_subscribe_all
                ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xc49ba5e3,0x3fdab020);
      afStack_9c0[2] = (float)FUN_0c67e49c();
      fVar21 = 1.1428572;
    }
    else {
      uVar22 = _fusion_async_cb(uVar11,uVar13,0x13a92a3,0xbfbd844d);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar11,uVar13);
      uVar23 = _fusion_async_cb(uVar11,uVar13,0xdab9f55a,0x3fe5fd8a);
      uVar22 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      fusion_center_subscribe_all
                ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x1cac0831,0x3fdb645a);
      fVar20 = (float)FUN_0c67e49c();
      uVar22 = _fusion_async_cb(uVar8,uVar14,0x13a92a3,0xbfbd844d);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar8,uVar14);
      uVar23 = _fusion_async_cb(uVar8,uVar14,0xdab9f55a,0x3fe5fd8a);
      uVar22 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      fusion_center_subscribe_all
                ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x1cac0831,0x3fdb645a);
      uVar11 = FUN_0c67e49c();
      uVar22 = _fusion_async_cb(uVar9,uVar15,0x9ce075f7,0xbfbda511);
      uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar9,uVar15);
      uVar23 = _fusion_async_cb(uVar9,uVar15,0x1a36e2eb,0x3fe65bc0);
      uVar22 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                          (int)((ulonglong)uVar23 >> 0x20));
      fusion_center_subscribe_all
                ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xc49ba5e3,0x3fdab020);
      afStack_9c0[2] = (float)FUN_0c67e49c();
      fVar21 = 1.0;
    }
  }
  else {
    uVar22 = _fusion_async_cb(uVar11,uVar13,0xb6ae7d56,0xbfc17f62);
    uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar11,uVar13);
    uVar23 = _fusion_async_cb(uVar11,uVar13,0xa5119ce0,0x3fe9c1bd);
    uVar22 = fusion_center_subscribe_all
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
    fusion_center_subscribe_all((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x5bc01a37,0x3fd54120);
    fVar20 = (float)FUN_0c67e49c();
    uVar22 = _fusion_async_cb(uVar8,uVar14,0xb6ae7d56,0xbfc17f62);
    uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar8,uVar14);
    uVar23 = _fusion_async_cb(uVar8,uVar14,0xa5119ce0,0x3fe9c1bd);
    uVar22 = fusion_center_subscribe_all
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
    fusion_center_subscribe_all((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x5bc01a37,0x3fd54120);
    uVar11 = FUN_0c67e49c();
    uVar22 = _fusion_async_cb(uVar9,uVar15,0xb6ae7d56,0xbfc17f62);
    uVar22 = _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),uVar9,uVar15);
    uVar23 = _fusion_async_cb(uVar9,uVar15,0xa5119ce0,0x3fe9c1bd);
    uVar22 = fusion_center_subscribe_all
                       ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20));
    fusion_center_subscribe_all((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0x5bc01a37,0x3fd54120);
    afStack_9c0[2] = (float)FUN_0c67e49c();
    fVar21 = 1.0;
  }
  fVar19 = fRam200cc49c;
  fVar6 = fRam200cc498;
  fVar5 = fRam200cc494;
  afStack_9c0[0] = fVar20;
  afStack_9c0[1] = (float)uVar11;
  FUN_0c35ad60(0x3c080500,afStack_9c0 + 3);
  pfVar16 = afStack_9c0;
  pfVar17 = afStack_9c0 + 3;
  do {
    fVar20 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    *pfVar17 = *pfVar17 * fVar20;
    pfVar17[1] = pfVar17[1] * fVar20;
    pfVar17[2] = pfVar17[2] * fVar20;
    pfVar17[3] = pfVar17[3] * fVar20;
    pfVar17[4] = pfVar17[4] * fVar20;
    pfVar17[5] = pfVar17[5] * fVar20;
    pfVar17[6] = pfVar17[6] * fVar20;
    pfVar17[7] = pfVar17[7] * fVar20;
    pfVar17[8] = pfVar17[8] * fVar20;
    pfVar17[9] = pfVar17[9] * fVar20;
    pfVar17[10] = pfVar17[10] * fVar20;
    pfVar17[0xb] = pfVar17[0xb] * fVar20;
    pfVar17[0xc] = pfVar17[0xc] * fVar20;
    pfVar17[0xd] = pfVar17[0xd] * fVar20;
    pfVar17[0xe] = pfVar17[0xe] * fVar20;
    pfVar17[0xf] = pfVar17[0xf] * fVar20;
    pfVar17[0x11] = pfVar17[0x11] * fVar20;
    pfVar17[0x12] = pfVar17[0x12] * fVar20;
    pfVar17[0x13] = pfVar17[0x13] * fVar20;
    pfVar17[0x14] = pfVar17[0x14] * fVar20;
    pfVar17[0x15] = pfVar17[0x15] * fVar20;
    pfVar17[0x16] = pfVar17[0x16] * fVar20;
    pfVar17[0x17] = pfVar17[0x17] * fVar20;
    pfVar17[0x18] = pfVar17[0x18] * fVar20;
    pfVar17[0x19] = pfVar17[0x19] * fVar20;
    pfVar17[0x1a] = pfVar17[0x1a] * fVar20;
    pfVar17[0x1b] = pfVar17[0x1b] * fVar20;
    pfVar17[0x1c] = pfVar17[0x1c] * fVar20;
    pfVar17[0x1d] = pfVar17[0x1d] * fVar20;
    pfVar17[0x1e] = pfVar17[0x1e] * fVar20;
    pfVar17[0x1f] = pfVar17[0x1f] * fVar20;
    pfVar17[0x10] = pfVar17[0x10] * fVar20;
    pfVar17[0x25] = pfVar17[0x25] * fVar20;
    pfVar17[0x26] = pfVar17[0x26] * fVar20;
    pfVar17[0x27] = pfVar17[0x27] * fVar20;
    pfVar17[0x28] = pfVar17[0x28] * fVar20;
    pfVar17[0x29] = pfVar17[0x29] * fVar20;
    pfVar17[0x2a] = pfVar17[0x2a] * fVar20;
    pfVar17[0x2b] = pfVar17[0x2b] * fVar20;
    pfVar17[0x2c] = pfVar17[0x2c] * fVar20;
    pfVar17[0x2d] = pfVar17[0x2d] * fVar20;
    pfVar17[0x2e] = pfVar17[0x2e] * fVar20;
    pfVar17[0x2f] = pfVar17[0x2f] * fVar20;
    pfVar17[0x21] = pfVar17[0x21] * fVar20;
    pfVar17[0x22] = pfVar17[0x22] * fVar20;
    pfVar17[0x23] = pfVar17[0x23] * fVar20;
    pfVar17[0x24] = pfVar17[0x24] * fVar20;
    pfVar17[0x20] = pfVar17[0x20] * fVar20;
    pfVar17[0x31] = pfVar17[0x31] * fVar20;
    pfVar17[0x32] = pfVar17[0x32] * fVar20;
    pfVar17[0x33] = pfVar17[0x33] * fVar20;
    pfVar17[0x34] = pfVar17[0x34] * fVar20;
    pfVar17[0x35] = pfVar17[0x35] * fVar20;
    pfVar17[0x36] = pfVar17[0x36] * fVar20;
    pfVar17[0x37] = pfVar17[0x37] * fVar20;
    pfVar17[0x38] = pfVar17[0x38] * fVar20;
    pfVar17[0x39] = pfVar17[0x39] * fVar20;
    pfVar17[0x3a] = pfVar17[0x3a] * fVar20;
    pfVar17[0x3b] = pfVar17[0x3b] * fVar20;
    pfVar17[0x3c] = pfVar17[0x3c] * fVar20;
    pfVar17[0x3d] = pfVar17[0x3d] * fVar20;
    pfVar17[0x3e] = pfVar17[0x3e] * fVar20;
    pfVar17[0x3f] = pfVar17[0x3f] * fVar20;
    pfVar17[0x30] = pfVar17[0x30] * fVar20;
    pfVar17[0x41] = pfVar17[0x41] * fVar20;
    pfVar17[0x42] = pfVar17[0x42] * fVar20;
    pfVar17[0x43] = pfVar17[0x43] * fVar20;
    pfVar17[0x44] = pfVar17[0x44] * fVar20;
    pfVar17[0x45] = pfVar17[0x45] * fVar20;
    pfVar17[0x46] = pfVar17[0x46] * fVar20;
    pfVar17[0x47] = pfVar17[0x47] * fVar20;
    pfVar17[0x48] = pfVar17[0x48] * fVar20;
    pfVar17[0x49] = pfVar17[0x49] * fVar20;
    pfVar17[0x4a] = pfVar17[0x4a] * fVar20;
    pfVar17[0x4b] = pfVar17[0x4b] * fVar20;
    pfVar17[0x4c] = pfVar17[0x4c] * fVar20;
    pfVar17[0x4d] = pfVar17[0x4d] * fVar20;
    pfVar17[0x4e] = pfVar17[0x4e] * fVar20;
    pfVar17[0x4f] = pfVar17[0x4f] * fVar20;
    pfVar17[0x40] = pfVar17[0x40] * fVar20;
    pfVar17[0x5d] = pfVar17[0x5d] * fVar20;
    pfVar17[0x5e] = pfVar17[0x5e] * fVar20;
    pfVar17[0x5f] = pfVar17[0x5f] * fVar20;
    pfVar17[0x50] = pfVar17[0x50] * fVar20;
    pfVar17[0x51] = pfVar17[0x51] * fVar20;
    pfVar17[0x52] = pfVar17[0x52] * fVar20;
    pfVar17[0x53] = pfVar17[0x53] * fVar20;
    pfVar17[0x54] = pfVar17[0x54] * fVar20;
    pfVar17[0x55] = pfVar17[0x55] * fVar20;
    pfVar17[0x56] = pfVar17[0x56] * fVar20;
    pfVar17[0x57] = pfVar17[0x57] * fVar20;
    pfVar17[0x58] = pfVar17[0x58] * fVar20;
    pfVar17[0x59] = pfVar17[0x59] * fVar20;
    pfVar17[0x5a] = pfVar17[0x5a] * fVar20;
    pfVar17[0x5b] = pfVar17[0x5b] * fVar20;
    pfVar17[0x5c] = pfVar17[0x5c] * fVar20;
    pfVar18 = pfVar17 + 100;
    pfVar17[0x60] = pfVar17[0x60] * fVar20;
    pfVar17[0x61] = pfVar17[0x61] * fVar20;
    pfVar17[0x62] = pfVar17[0x62] * fVar20;
    pfVar17[99] = pfVar17[99] * fVar20;
    pfVar17 = pfVar18;
  } while (pfVar18 != afStack_504);
  uVar11 = func_0x0c4c8db0(pfVar18,afStack_9c0 + 3,0x4b0);
  uStack_54 = 0x3f800000;
  fVar20 = (float)FUN_0c35a7d0(uVar11,0x2cd0c604,0x2cd0c5c4,0x2cd0c1c4,0x2cd0c184,0x2cd0bd84,
                               0x2cd0bd44,0x2cd0bd04,0x2cd0bd00);
  if (uVar7 < 0x259) {
    fVar21 = ((fVar20 * 3000.0 * (float)uVar4) / 600.0) * fVar21;
    if (((((399 < uVar7) && (fVar5 != 220.0 && fVar5 < 220.0 == NAN(fVar5))) &&
         ((int)((uint)(fVar5 < 225.0) << 0x1f) < 0)) &&
        ((fVar6 != 220.0 && fVar6 < 220.0 == NAN(fVar6) &&
         ((int)((uint)(fVar6 < 225.0) << 0x1f) < 0)))) &&
       ((fVar19 != 220.0 && fVar19 < 220.0 == NAN(fVar19) &&
        ((int)((uint)(fVar19 < 225.0) << 0x1f) < 0)))) {
      uVar22 = FUN_0c67ddfc(fVar21);
      _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0xeb851eb8,0x3feeb851);
      fVar21 = (float)FUN_0c67e49c();
    }
    goto LAB_0c35b8b4;
  }
  uVar22 = FUN_0c67ddfc(fVar20 * 3000.0);
  uVar23 = FUN_0c67ddfc((float)uVar4);
  uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar24 = FUN_0c67ddfc(fVar21);
  if (uVar7 < 0x3e9) {
    uVar23 = _fusion_async_cb((int)uVar23,uVar11,0xa5119ce0,0x3f57c1bd);
    uVar23 = fusion_center_subscribe_all
                       ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x4467381d,0x3fc06f69);
  }
  else {
    uVar23 = _fusion_async_cb((int)uVar23,uVar11,_sleep_data_convert,0x3f59e300);
    uVar23 = FUN_0c67db3c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x76c8b439,0x3f6a9fbe);
  }
  uVar22 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                            (int)((ulonglong)uVar22 >> 0x20));
  _fusion_async_cb((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar24,
                   (int)((ulonglong)uVar24 >> 0x20));
  fVar21 = (float)FUN_0c67e49c();
  uVar22 = FUN_0c67ddfc();
  uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar11 = (undefined4)uVar22;
  uVar22 = FUN_0c67ddfc((float)lVar1 + (float)lVar2 + (float)lVar3);
  uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar23 = _fusion_async_cb((int)uVar22,uVar9,0x9999999a,0x3ff19999);
  iVar10 = FUN_0c67e3cc(uVar11,uVar8,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  if (iVar10 == 0) {
    fVar19 = fVar5 + fVar6 + fVar19;
    if ((fVar19 == 600.0 || fVar19 < 600.0 != NAN(fVar19)) || (uVar7 < 0x321)) goto LAB_0c35b8b4;
  }
  else {
    uVar22 = _fusion_async_cb((int)uVar22,uVar9,0x1eb851ec,0x3ff9eb85);
    iVar10 = FUN_0c67e3cc(uVar11,uVar8,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
    if (iVar10 != 0) {
      _fusion_async_cb(uVar11,uVar8,0x51eb851f,0x3fed1eb8);
      fVar21 = (float)FUN_0c67e49c();
      goto LAB_0c35b8b4;
    }
    fVar19 = fVar5 + fVar6 + fVar19;
    if (fVar19 != 600.0 && fVar19 < 600.0 == NAN(fVar19)) {
      _fusion_async_cb(uVar11,uVar8,0xe147ae14,0x3fee147a);
      fVar21 = (float)FUN_0c67e49c();
      goto LAB_0c35b8b4;
    }
  }
  _fusion_async_cb(uVar11,uVar8,0x70a3d70a,0x3fef0a3d);
  fVar21 = (float)FUN_0c67e49c();
LAB_0c35b8b4:
  if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
    uRam200cc4b0 = 0;
  }
  else {
    uVar22 = FUN_0c67ddfc(fVar21);
    fusion_center_subscribe_all((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3fe00000);
    uRam200cc4b0 = FUN_0c67e40c();
  }
  return;
}


