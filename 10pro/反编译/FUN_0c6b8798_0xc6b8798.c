// FUN_0c6b8798 @ 0xc6b8798  (thumb)

undefined4 FUN_0c6b8798(float *param_1,float *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  undefined2 uVar4;
  uint3 uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint extraout_r1;
  ushort uVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  float extraout_s10;
  float extraout_s10_00;
  float fVar19;
  float extraout_s11;
  float extraout_s11_00;
  float fVar20;
  float fVar21;
  float fVar22;
  float extraout_s13;
  float extraout_s13_00;
  float fVar23;
  float fVar24;
  float extraout_s14;
  float extraout_s14_00;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  fVar13 = *param_2;
  if (fVar13 != 0.0) {
    uVar17 = _fusion_pb_dispatch(param_2[1] * param_2[1] + fVar13 * fVar13 + param_2[2] * param_2[2]
                                );
    puVar6 = puRam2012cb00;
    uVar9 = (uint)(byte)puRam2012cb00[0xb1];
    if (uVar9 < 0x32) {
      *(byte *)(puRam2012cb00 + 0xb1) = (byte)puRam2012cb00[0xb1] + 1;
      puVar6[uVar9 + 0x7f] = uVar17;
    }
    else {
      uVar8 = FUN_0c6b73c8(puRam2012cb00 + 0x7f,uVar9,0);
      uVar25 = FUN_0c67ddfc(uVar8);
      uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
      iVar7 = FUN_0c67e3cc((int)uVar25,uVar8,0x47ae147b,0x3f847ae1);
      puVar6 = puRam2012cb00;
      if (iVar7 != 0) {
        *(char *)((int)puRam2012cb00 + 0x2c6) = *(char *)((int)puRam2012cb00 + 0x2c6) + '\x01';
        cVar3 = *(char *)((int)puVar6 + 0x2c5);
        iVar7 = FUN_0c67e3cc((int)uVar25,uVar8,0xeb851eb8,0x3f9eb851);
        if (iVar7 != 0) {
          *(char *)((int)puVar6 + 0x2c5) = cVar3 + '\x01';
        }
      }
      puVar6 = puRam2012cb00;
      *(undefined1 *)(puRam2012cb00 + 0xb1) = 1;
      puVar6[0x7f] = uVar17;
      if ((2 < *(byte *)((int)puVar6 + 0x2c5)) || (9 < *(byte *)((int)puVar6 + 0x2c6))) {
        FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1ad7,*(byte *)((int)puVar6 + 0x2c5),
                     *(byte *)((int)puVar6 + 0x2c6));
        FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1ae5,*puRam2012cb00);
        puVar6 = puRam2012cb00;
        *(undefined1 *)((int)puRam2012cb00 + 0x2c7) = 0xc;
        *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
        *(undefined2 *)((int)puVar6 + 0x2ce) = 0;
        *(undefined2 *)(puVar6 + 0xb3) = 0;
        *(undefined2 *)(puVar6 + 0xb2) = 0;
        *(undefined2 *)(puVar6 + 0xb4) = 0;
        uVar8 = *(undefined4 *)((int)puVar6 + 0x2c7);
        uVar10 = *(undefined4 *)((int)puVar6 + 0x2cb);
        uVar9 = (uint)*(byte *)((int)puVar6 + 0x2cf);
        goto LAB_0c6b892a;
      }
    }
  }
  if (*param_1 == 0.0) {
    return 100;
  }
  iVar7 = FUN_0c6b7b30();
  if (iVar7 == 0) {
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1ad7,*(undefined1 *)((int)puRam2012cb00 + 0x2c5),
                 *(undefined1 *)((int)puRam2012cb00 + 0x2c6));
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1af9,param_1[2],param_1[1],param_1[2],*puRam2012cb00);
    puVar6 = puRam2012cb00;
    *(undefined2 *)((int)puRam2012cb00 + 0x2ce) = 0;
    uVar9 = (uint)*(byte *)((int)puVar6 + 0x2cf);
    *(undefined1 *)((int)puVar6 + 0x2c7) = 0xb;
    *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
    *(undefined2 *)(puVar6 + 0xb2) = 0;
    *(undefined2 *)(puVar6 + 0xb3) = 0;
    *(undefined2 *)(puVar6 + 0xb4) = 0;
    uVar8 = *(undefined4 *)((int)puVar6 + 0x2c7);
    uVar10 = *(undefined4 *)((int)puVar6 + 0x2cb);
    goto LAB_0c6b892a;
  }
  *puRam2012cb00 = *puRam2012cb00 + 1;
  uVar9 = *puRam2012cb00;
  if ((uVar9 != 0) && (uVar9 - 1 == ((uVar9 - 1) / 1000) * 1000)) {
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1b0e,uVar9,param_1[1],param_1[2]);
  }
  if (*puRam2012cb00 < 6000) {
    return 100;
  }
  puVar15 = (ushort *)((int)puRam2012cb00 + 0x16);
  fVar18 = (float)FUN_0c6b8704(puVar15,(short)puRam2012cb00[5]);
  fVar19 = fVar18 * 0.85;
  fVar13 = fVar18 * 1.15;
  fVar22 = fVar18 * 0.2;
  uVar11 = 0;
  fVar23 = 0.0;
  while (uVar11 = uVar11 + 1, uVar11 < extraout_r1) {
    puVar1 = puVar15 + 1;
    uVar2 = *puVar15;
    puVar15 = puVar15 + 1;
    fVar23 = fVar23 + ABS((float)*puVar1 - (float)uVar2);
  }
  fVar20 = 50.0;
  if (extraout_r1 < 2) {
    fVar23 = 0.0;
    fVar21 = fVar20;
    fVar24 = fVar20;
    if (-1 < (int)((uint)(fVar22 < 50.0) << 0x1f)) goto LAB_0c6b89f4;
  }
  else {
    fVar23 = fVar23 / (float)(longlong)(int)(extraout_r1 - 1);
    if ((int)((uint)(fVar22 < 50.0) << 0x1f) < 0) {
      fVar22 = fVar20;
    }
    fVar24 = fVar23 * 2.5;
    fVar21 = fVar22;
    if (fVar24 == fVar22 || fVar24 < fVar22 != (NAN(fVar24) || NAN(fVar22))) {
      if ((int)((uint)(fVar24 < 50.0) << 0x1f) < 0) {
        fVar24 = fVar20;
      }
      goto LAB_0c6b89f4;
    }
  }
  fVar22 = fVar21;
  fVar24 = fVar22;
LAB_0c6b89f4:
  do {
    uVar9 = 0;
LAB_0c6b89f6:
    while( true ) {
      puVar6 = puRam2012cb00;
      uVar17 = (uint)(ushort)puRam2012cb00[5];
      if (uVar17 <= uVar9) {
        uVar25 = FUN_0c67ddfc(fVar18);
        uVar4 = *(undefined2 *)((int)puVar6 + 0x1f6);
        FUN_0c67ddfc(fVar23);
        FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1b26,uVar4,(short)puVar6[0x7e]);
        puVar6 = puRam2012cb00;
        uVar11 = (ushort)puRam2012cb00[5];
        if (9 < uVar11) {
          uVar26 = FUN_0c67ddd8(*(short *)((int)puRam2012cb00 + 0x1f6) + (short)puRam2012cb00[0x7e])
          ;
          uVar26 = _fusion_async_cb((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40120000);
          uVar27 = FUN_0c67ddd8(uVar11);
          iVar7 = FUN_0c67e3cc((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                               (int)((ulonglong)uVar27 >> 0x20));
          if (iVar7 == 0) {
            fVar13 = (float)FUN_0c6b86b8((int)puVar6 + 0x16,uVar11);
            uVar8 = FUN_0c6b8740((int)puVar6 + 0x16,uVar11);
            FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1b86,*(undefined1 *)((int)puVar6 + 0x2c5),
                         *(undefined1 *)((int)puVar6 + 0x2c6),*(undefined1 *)(iRam2012caf8 + 0x20df)
                        );
            uVar9 = puRam2012cb00[5];
            uVar26 = FUN_0c67ddfc(uVar8);
            uVar27 = FUN_0c67ddfc(fVar13);
            uVar17 = (uint)((ulonglong)uVar26 >> 0x20);
            FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1bab,(short)uVar9,uVar27,uVar26);
            puVar6 = puRam2012cb00;
            uVar9 = (uint)(ushort)puRam2012cb00[5];
            uVar14 = uVar9 % 10;
            if (uVar14 == 0) {
              uVar16 = 0;
              goto LAB_0c6b8d26;
            }
            uVar16 = 0;
            if (0xef < uVar9) goto LAB_0c6b8d26;
            uVar16 = 0;
            goto LAB_0c6b8d14;
          }
        }
        *(undefined1 *)((int)puVar6 + 0x2c7) = 0xe;
        *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
        *(undefined2 *)(puVar6 + 0xb3) = 0;
        *(undefined2 *)((int)puVar6 + 0x2ce) = 0;
        *(undefined2 *)(puVar6 + 0xb4) = 0;
        *(undefined2 *)(puVar6 + 0xb2) = 0;
        FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1b69,param_1[2],param_1[1],param_1[2],*puVar6,uVar11,uVar25)
        ;
        uVar5 = *(uint3 *)((int)puRam2012cb00 + 0x2cf);
        goto LAB_0c6b8ac0;
      }
      uVar11 = *(ushort *)((int)puRam2012cb00 + uVar9 * 2 + 0x16);
      fVar20 = (float)uVar11;
      uVar14 = uVar9 + 1;
      if (fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) break;
      if ((int)((uint)(fVar13 < fVar20) << 0x1f) < 0) {
        fVar20 = (float)uVar11;
        fVar21 = fVar20 - fVar18;
        if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) ||
           ((uVar9 != 0 &&
            ((int)((uint)(fVar24 < ABS(fVar20 - (float)*(ushort *)
                                                        ((int)puRam2012cb00 + uVar9 * 2 + 0x14))) <<
                  0x1f) < 0)))) goto LAB_0c6b8bae;
        if (uVar14 < uVar17) goto LAB_0c6b8b92;
      }
LAB_0c6b8c8c:
      uVar9 = uVar14 & 0xffff;
    }
    if ((uVar9 == 0) ||
       (fVar20 = ABS((float)uVar11 - (float)*(ushort *)((int)puRam2012cb00 + uVar9 * 2 + 0x14)),
       fVar20 == fVar24 || fVar20 < fVar24 != (NAN(fVar20) || NAN(fVar24)))) {
      if (uVar14 < uVar17) {
        fVar20 = (float)uVar11;
LAB_0c6b8b92:
        if ((int)((uint)(fVar24 < ABS(fVar20 - (float)*(ushort *)
                                                       ((int)puRam2012cb00 + uVar9 * 2 + 0x18))) <<
                 0x1f) < 0) goto LAB_0c6b8bae;
      }
      goto LAB_0c6b8c8c;
    }
LAB_0c6b8bae:
    *(short *)((int)puRam2012cb00 + 0x1f6) = *(short *)((int)puRam2012cb00 + 0x1f6) + 1;
    if ((uVar14 < uVar17) &&
       ((fVar22 = (float)*(ushort *)((int)puVar6 + uVar9 * 2 + 0x18),
        fVar19 != fVar22 && fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22)) ||
        ((int)((uint)(fVar13 < fVar22) << 0x1f) < 0)))) {
      FUN_0c6b8624((int)puVar6 + 0x16,puVar6 + 5,uVar14 & 0xffff);
      *(short *)((int)puRam2012cb00 + 0x1f6) = *(short *)((int)puRam2012cb00 + 0x1f6) + 1;
    }
    fVar18 = (float)FUN_0c6b8624((int)puRam2012cb00 + 0x16,puRam2012cb00 + 5,uVar9);
    fVar13 = extraout_s10;
    fVar19 = extraout_s11;
    fVar22 = extraout_s13;
    fVar24 = extraout_s14;
  } while (uVar9 == 0);
  fVar20 = (float)*(ushort *)((int)puRam2012cb00 + uVar9 * 2 + 0x14);
  if ((extraout_s11 != fVar20 && extraout_s11 < fVar20 == (NAN(extraout_s11) || NAN(fVar20))) ||
     (fVar24 = extraout_s14, (int)((uint)(extraout_s10 < fVar20) << 0x1f) < 0)) {
    uVar9 = uVar9 - 1 & 0xffff;
    fVar18 = (float)FUN_0c6b8624((int)puRam2012cb00 + 0x16,puRam2012cb00 + 5,uVar9);
    *(short *)((int)puRam2012cb00 + 0x1f6) = *(short *)((int)puRam2012cb00 + 0x1f6) + 1;
    fVar13 = extraout_s10_00;
    fVar19 = extraout_s11_00;
    fVar22 = extraout_s13_00;
    fVar24 = extraout_s14_00;
  }
  goto LAB_0c6b89f6;
  while (uVar9 = uVar9 + 1, uVar9 != 0xf0) {
LAB_0c6b8d14:
    uVar16 = uVar16 + 1 & 0xffff;
    *(undefined2 *)((int)puVar6 + uVar9 * 2 + 0x16) = 0;
    if ((10 - uVar14 & 0xffff) == uVar16) break;
  }
LAB_0c6b8d26:
  for (uVar9 = 0; puVar6 = puRam2012cb00, uVar9 < (ushort)puRam2012cb00[5] + uVar16;
      uVar9 = uVar9 + 10 & 0xffff) {
    uVar14 = (uint)*(ushort *)((int)puRam2012cb00 + uVar9 * 2 + 0x22);
    uVar12 = (uint)*(ushort *)((int)puRam2012cb00 + uVar9 * 2 + 0x20);
    uVar17 = (uint)*(ushort *)((int)puRam2012cb00 + uVar9 * 2 + 0x1e);
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1bcc,*(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x16),
                 *(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x18),
                 *(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x1a),
                 *(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x1c),uVar17,uVar12,uVar14,
                 *(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x24),
                 *(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x26),
                 *(undefined2 *)((int)puRam2012cb00 + uVar9 * 2 + 0x28));
    uVar25 = CONCAT44(uVar14,uVar12);
  }
  uVar9 = *puRam2012cb00;
  if (((int)((uint)(fVar13 < 3.0) << 0x1f) < 0) ||
     (fVar13 != 300.0 && fVar13 < 300.0 == NAN(fVar13))) {
    *(undefined1 *)((int)puRam2012cb00 + 0x2c7) = 0xd;
    *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
    *(undefined2 *)(puVar6 + 0xb3) = 0;
    *(undefined2 *)((int)puVar6 + 0x2ce) = 0;
    *(undefined2 *)(puVar6 + 0xb4) = 0;
    *(undefined2 *)(puVar6 + 0xb2) = 0;
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1beb,param_1[2],param_1[1],param_1[2],uVar9,uVar17,uVar25);
  }
  else {
    uVar17 = (uint)(0.0 < fVar13 + 0.5) * (int)(fVar13 + 0.5);
    *(short *)(puRam2012cb00 + 0xb2) = (short)uVar17;
    fVar13 = param_1[2];
    *(float *)((int)puVar6 + 0x2ca) = param_1[1];
    *(float *)((int)puVar6 + 0x2ce) = fVar13;
    *(undefined1 *)((int)puVar6 + 0x2c7) = 10;
    FUN_0c36f218(2,0x2ccd1a7d,0x2ccd1bfe,param_1[2],param_1[1],param_1[2],uVar17 & 0xffff,uVar9,
                 uVar25);
  }
  uVar5 = *(uint3 *)((int)puRam2012cb00 + 0x2cf);
LAB_0c6b8ac0:
  uVar9 = (uint)uVar5;
  uVar8 = *(undefined4 *)((int)puRam2012cb00 + 0x2c7);
  uVar10 = *(undefined4 *)((int)puRam2012cb00 + 0x2cb);
LAB_0c6b892a:
  (*pcRam2012cafc)(uVar8,uVar10,uVar9);
  FUN_0c6b85c0();
  return 100;
}


