// FUN_0c35bbac @ 0xc35bbac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c35bbac(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int unaff_r4;
  int unaff_r7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d11;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar14 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),0,
                            0x401c0000);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fc00000);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar2 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb(uVar2,uVar3,0x13a92a3,0xbfbd844d);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar2,uVar3);
  uVar15 = _fusion_async_cb(uVar2,uVar3,0xdab9f55a,0x3fe5fd8a);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0x1cac0831,0x3fdb645a);
  uVar2 = FUN_0c67e49c();
  uVar14 = _fusion_async_cb();
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fc00000);
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar3 = (undefined4)uVar14;
  uVar14 = _fusion_async_cb(uVar3,uVar4,0x9ce075f7,0xbfbda511);
  uVar14 = _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar3,uVar4);
  uVar15 = _fusion_async_cb(uVar3,uVar4,0x1a36e2eb,0x3fe65bc0);
  uVar14 = fusion_center_subscribe_all
                     ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                      (int)((ulonglong)uVar15 >> 0x20));
  fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xc49ba5e3,0x3fdab020);
  uVar3 = FUN_0c67e49c();
  fVar12 = (float)((ulonglong)unaff_d11 >> 0x20);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  fVar10 = *(float *)(unaff_r4 + 0x38);
  uVar14 = *(undefined8 *)(unaff_r4 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x10) = param_1;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  FUN_0c35ad60(0x3c080500,unaff_r7 + 0x1c);
  pfVar5 = (float *)(unaff_r7 + 0x10);
  pfVar6 = (float *)(unaff_r7 + 0x1c);
  do {
    fVar8 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    *pfVar6 = *pfVar6 * fVar8;
    pfVar6[1] = pfVar6[1] * fVar8;
    pfVar6[2] = pfVar6[2] * fVar8;
    pfVar6[3] = pfVar6[3] * fVar8;
    pfVar6[4] = pfVar6[4] * fVar8;
    pfVar6[5] = pfVar6[5] * fVar8;
    pfVar6[6] = pfVar6[6] * fVar8;
    pfVar6[7] = pfVar6[7] * fVar8;
    pfVar6[8] = pfVar6[8] * fVar8;
    pfVar6[9] = pfVar6[9] * fVar8;
    pfVar6[10] = pfVar6[10] * fVar8;
    pfVar6[0xb] = pfVar6[0xb] * fVar8;
    pfVar6[0xc] = pfVar6[0xc] * fVar8;
    pfVar6[0xd] = pfVar6[0xd] * fVar8;
    pfVar6[0xe] = pfVar6[0xe] * fVar8;
    pfVar6[0xf] = pfVar6[0xf] * fVar8;
    pfVar6[0x11] = pfVar6[0x11] * fVar8;
    pfVar6[0x12] = pfVar6[0x12] * fVar8;
    pfVar6[0x13] = pfVar6[0x13] * fVar8;
    pfVar6[0x14] = pfVar6[0x14] * fVar8;
    pfVar6[0x15] = pfVar6[0x15] * fVar8;
    pfVar6[0x16] = pfVar6[0x16] * fVar8;
    pfVar6[0x17] = pfVar6[0x17] * fVar8;
    pfVar6[0x18] = pfVar6[0x18] * fVar8;
    pfVar6[0x19] = pfVar6[0x19] * fVar8;
    pfVar6[0x1a] = pfVar6[0x1a] * fVar8;
    pfVar6[0x1b] = pfVar6[0x1b] * fVar8;
    pfVar6[0x1c] = pfVar6[0x1c] * fVar8;
    pfVar6[0x1d] = pfVar6[0x1d] * fVar8;
    pfVar6[0x1e] = pfVar6[0x1e] * fVar8;
    pfVar6[0x1f] = pfVar6[0x1f] * fVar8;
    pfVar6[0x10] = pfVar6[0x10] * fVar8;
    pfVar6[0x25] = pfVar6[0x25] * fVar8;
    pfVar6[0x26] = pfVar6[0x26] * fVar8;
    pfVar6[0x27] = pfVar6[0x27] * fVar8;
    pfVar6[0x28] = pfVar6[0x28] * fVar8;
    pfVar6[0x29] = pfVar6[0x29] * fVar8;
    pfVar6[0x2a] = pfVar6[0x2a] * fVar8;
    pfVar6[0x2b] = pfVar6[0x2b] * fVar8;
    pfVar6[0x2c] = pfVar6[0x2c] * fVar8;
    pfVar6[0x2d] = pfVar6[0x2d] * fVar8;
    pfVar6[0x2e] = pfVar6[0x2e] * fVar8;
    pfVar6[0x2f] = pfVar6[0x2f] * fVar8;
    pfVar6[0x21] = pfVar6[0x21] * fVar8;
    pfVar6[0x22] = pfVar6[0x22] * fVar8;
    pfVar6[0x23] = pfVar6[0x23] * fVar8;
    pfVar6[0x24] = pfVar6[0x24] * fVar8;
    pfVar6[0x20] = pfVar6[0x20] * fVar8;
    pfVar6[0x31] = pfVar6[0x31] * fVar8;
    pfVar6[0x32] = pfVar6[0x32] * fVar8;
    pfVar6[0x33] = pfVar6[0x33] * fVar8;
    pfVar6[0x34] = pfVar6[0x34] * fVar8;
    pfVar6[0x35] = pfVar6[0x35] * fVar8;
    pfVar6[0x36] = pfVar6[0x36] * fVar8;
    pfVar6[0x37] = pfVar6[0x37] * fVar8;
    pfVar6[0x38] = pfVar6[0x38] * fVar8;
    pfVar6[0x39] = pfVar6[0x39] * fVar8;
    pfVar6[0x3a] = pfVar6[0x3a] * fVar8;
    pfVar6[0x3b] = pfVar6[0x3b] * fVar8;
    pfVar6[0x3c] = pfVar6[0x3c] * fVar8;
    pfVar6[0x3d] = pfVar6[0x3d] * fVar8;
    pfVar6[0x3e] = pfVar6[0x3e] * fVar8;
    pfVar6[0x3f] = pfVar6[0x3f] * fVar8;
    pfVar6[0x30] = pfVar6[0x30] * fVar8;
    pfVar6[0x41] = pfVar6[0x41] * fVar8;
    pfVar6[0x42] = pfVar6[0x42] * fVar8;
    pfVar6[0x43] = pfVar6[0x43] * fVar8;
    pfVar6[0x44] = pfVar6[0x44] * fVar8;
    pfVar6[0x45] = pfVar6[0x45] * fVar8;
    pfVar6[0x46] = pfVar6[0x46] * fVar8;
    pfVar6[0x47] = pfVar6[0x47] * fVar8;
    pfVar6[0x48] = pfVar6[0x48] * fVar8;
    pfVar6[0x49] = pfVar6[0x49] * fVar8;
    pfVar6[0x4a] = pfVar6[0x4a] * fVar8;
    pfVar6[0x4b] = pfVar6[0x4b] * fVar8;
    pfVar6[0x4c] = pfVar6[0x4c] * fVar8;
    pfVar6[0x4d] = pfVar6[0x4d] * fVar8;
    pfVar6[0x4e] = pfVar6[0x4e] * fVar8;
    pfVar6[0x4f] = pfVar6[0x4f] * fVar8;
    pfVar6[0x40] = pfVar6[0x40] * fVar8;
    pfVar6[0x5d] = pfVar6[0x5d] * fVar8;
    pfVar6[0x5e] = pfVar6[0x5e] * fVar8;
    pfVar6[0x5f] = pfVar6[0x5f] * fVar8;
    pfVar6[0x50] = pfVar6[0x50] * fVar8;
    pfVar6[0x51] = pfVar6[0x51] * fVar8;
    pfVar6[0x52] = pfVar6[0x52] * fVar8;
    pfVar6[0x53] = pfVar6[0x53] * fVar8;
    pfVar6[0x54] = pfVar6[0x54] * fVar8;
    pfVar6[0x55] = pfVar6[0x55] * fVar8;
    pfVar6[0x56] = pfVar6[0x56] * fVar8;
    pfVar6[0x57] = pfVar6[0x57] * fVar8;
    pfVar6[0x58] = pfVar6[0x58] * fVar8;
    pfVar6[0x59] = pfVar6[0x59] * fVar8;
    pfVar6[0x5a] = pfVar6[0x5a] * fVar8;
    pfVar6[0x5b] = pfVar6[0x5b] * fVar8;
    pfVar6[0x5c] = pfVar6[0x5c] * fVar8;
    pfVar7 = pfVar6 + 100;
    pfVar6[0x60] = pfVar6[0x60] * fVar8;
    pfVar6[0x61] = pfVar6[0x61] * fVar8;
    pfVar6[0x62] = pfVar6[0x62] * fVar8;
    pfVar6[99] = pfVar6[99] * fVar8;
    pfVar6 = pfVar7;
  } while (pfVar7 != (float *)(unaff_r7 + 0x4cc));
  uVar2 = func_0x0c4c8db0(pfVar7,unaff_r7 + 0x1c,0x4b0);
  *(undefined4 *)(unaff_r7 + 0x97c) = 0x3f800000;
  fVar8 = (float)FUN_0c35a7d0(uVar2,0x2cd0c604,0x2cd0c5c4,0x2cd0c1c4);
  fVar11 = (float)uVar14;
  fVar9 = (float)((ulonglong)uVar14 >> 0x20);
  if (*(uint *)(unaff_r7 + 4) < 0x259) {
    fVar12 = ((fVar8 * 3000.0 * fVar12) / 600.0) * 1.1428572;
    if (((((399 < *(uint *)(unaff_r7 + 4)) && (fVar10 != 220.0 && fVar10 < 220.0 == NAN(fVar10))) &&
         ((int)((uint)(fVar10 < 225.0) << 0x1f) < 0)) &&
        ((fVar11 != 220.0 && fVar11 < 220.0 == NAN(fVar11) &&
         ((int)((uint)(fVar11 < 225.0) << 0x1f) < 0)))) &&
       ((fVar9 != 220.0 && fVar9 < 220.0 == NAN(fVar9) && ((int)((uint)(fVar9 < 225.0) << 0x1f) < 0)
        ))) {
      uVar14 = FUN_0c67ddfc(fVar12);
      _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xeb851eb8,0x3feeb851);
      fVar12 = (float)FUN_0c67e49c();
    }
    goto LAB_0c35b8b4;
  }
  uVar14 = FUN_0c67ddfc(fVar8 * 3000.0);
  uVar15 = FUN_0c67ddfc(fVar12);
  *(undefined8 *)(unaff_r7 + 8) = uVar15;
  uVar15 = FUN_0c67ddfc(0x3f924925);
  if (*(uint *)(unaff_r7 + 4) < 0x3e9) {
    uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                              0xa5119ce0,0x3f57c1bd);
    uVar13 = fusion_center_subscribe_all
                       ((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x4467381d,0x3fc06f69);
  }
  else {
    uVar13 = _fusion_async_cb(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                              _sleep_data_convert,uRam0c35bacc);
    uVar13 = FUN_0c67db3c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0x76c8b439,0x3f6a9fbe);
  }
  uVar14 = _fusion_async_cb((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
  _fusion_async_cb((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),(int)uVar15,
                   (int)((ulonglong)uVar15 >> 0x20));
  fVar12 = (float)FUN_0c67e49c();
  uVar14 = FUN_0c67ddfc();
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar2 = (undefined4)uVar14;
  uVar14 = FUN_0c67ddfc((float)unaff_d8 + unaff_s18 + (float)((ulonglong)unaff_d8 >> 0x20));
  uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
  uVar15 = _fusion_async_cb((int)uVar14,uVar4,0x9999999a,0x3ff19999);
  iVar1 = FUN_0c67e3cc(uVar2,uVar3,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  if (iVar1 == 0) {
    fVar9 = fVar10 + fVar11 + fVar9;
    if ((fVar9 == 600.0 || fVar9 < 600.0 != NAN(fVar9)) || (*(uint *)(unaff_r7 + 4) < 0x321))
    goto LAB_0c35b8b4;
  }
  else {
    uVar14 = _fusion_async_cb((int)uVar14,uVar4,0x1eb851ec,0x3ff9eb85);
    iVar1 = FUN_0c67e3cc(uVar2,uVar3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    if (iVar1 != 0) {
      _fusion_async_cb(uVar2,uVar3,0x51eb851f,0x3fed1eb8);
      fVar12 = (float)FUN_0c67e49c();
      goto LAB_0c35b8b4;
    }
    fVar9 = fVar10 + fVar11 + fVar9;
    if (fVar9 != 600.0 && fVar9 < 600.0 == NAN(fVar9)) {
      _fusion_async_cb(uVar2,uVar3,0xe147ae14,0x3fee147a);
      fVar12 = (float)FUN_0c67e49c();
      goto LAB_0c35b8b4;
    }
  }
  _fusion_async_cb(uVar2,uVar3,0x70a3d70a,0x3fef0a3d);
  fVar12 = (float)FUN_0c67e49c();
LAB_0c35b8b4:
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    uVar2 = 0;
  }
  else {
    uVar14 = FUN_0c67ddfc(fVar12);
    fusion_center_subscribe_all((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0c67e40c();
  }
  *(undefined4 *)(unaff_r4 + 0x54) = uVar2;
  return;
}


