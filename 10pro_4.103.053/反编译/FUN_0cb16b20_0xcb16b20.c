// FUN_0cb16b20 @ 0xcb16b20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0cb16b20(float *param_1,float *param_2)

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
    uVar17 = FUN_0ca9f204(param_2[1] * param_2[1] + fVar13 * fVar13 + param_2[2] * param_2[2]);
    puVar6 = puRam201492e0;
    uVar9 = (uint)(byte)puRam201492e0[0xb1];
    if (uVar9 < 0x32) {
      *(byte *)(puRam201492e0 + 0xb1) = (byte)puRam201492e0[0xb1] + 1;
      puVar6[uVar9 + 0x7f] = uVar17;
    }
    else {
      uVar8 = FUN_0cb15750(puRam201492e0 + 0x7f,uVar9,0);
      uVar25 = FUN_0ca9d35c(uVar8);
      uVar8 = (undefined4)((ulonglong)uVar25 >> 0x20);
      iVar7 = FUN_0ca9d92c((int)uVar25,uVar8,0x47ae147b,0x3f847ae1);
      puVar6 = puRam201492e0;
      if (iVar7 != 0) {
        *(char *)((int)puRam201492e0 + 0x2c6) = *(char *)((int)puRam201492e0 + 0x2c6) + '\x01';
        cVar3 = *(char *)((int)puVar6 + 0x2c5);
        iVar7 = FUN_0ca9d92c((int)uVar25,uVar8,0xeb851eb8,0x3f9eb851);
        if (iVar7 != 0) {
          *(char *)((int)puVar6 + 0x2c5) = cVar3 + '\x01';
        }
      }
      puVar6 = puRam201492e0;
      *(undefined1 *)(puRam201492e0 + 0xb1) = 1;
      puVar6[0x7f] = uVar17;
      if ((2 < *(byte *)((int)puVar6 + 0x2c5)) || (9 < *(byte *)((int)puVar6 + 0x2c6))) {
        FUN_0c561638(2,0x2ce1b39a,0x2ce1b3f4,*(byte *)((int)puVar6 + 0x2c5),
                     *(byte *)((int)puVar6 + 0x2c6));
        FUN_0c561638(2,0x2ce1b39a,0x2ce1b402,*puRam201492e0);
        puVar6 = puRam201492e0;
        *(undefined1 *)((int)puRam201492e0 + 0x2c7) = 0xc;
        *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
        *(undefined2 *)((int)puVar6 + 0x2ce) = 0;
        *(undefined2 *)(puVar6 + 0xb3) = 0;
        *(undefined2 *)(puVar6 + 0xb2) = 0;
        *(undefined2 *)(puVar6 + 0xb4) = 0;
        uVar8 = *(undefined4 *)((int)puVar6 + 0x2c7);
        uVar10 = *(undefined4 *)((int)puVar6 + 0x2cb);
        uVar9 = (uint)*(byte *)((int)puVar6 + 0x2cf);
        goto LAB_0cb16cb2;
      }
    }
  }
  if (*param_1 == 0.0) {
    return 100;
  }
  iVar7 = FUN_0cb15eb8();
  if (iVar7 == 0) {
    FUN_0c561638(2,0x2ce1b39a,0x2ce1b3f4,*(undefined1 *)((int)puRam201492e0 + 0x2c5),
                 *(undefined1 *)((int)puRam201492e0 + 0x2c6));
    FUN_0c561638(2,0x2ce1b39a,0x2ce1b416,param_1[2],param_1[1],param_1[2],*puRam201492e0);
    puVar6 = puRam201492e0;
    *(undefined2 *)((int)puRam201492e0 + 0x2ce) = 0;
    uVar9 = (uint)*(byte *)((int)puVar6 + 0x2cf);
    *(undefined1 *)((int)puVar6 + 0x2c7) = 0xb;
    *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
    *(undefined2 *)(puVar6 + 0xb2) = 0;
    *(undefined2 *)(puVar6 + 0xb3) = 0;
    *(undefined2 *)(puVar6 + 0xb4) = 0;
    uVar8 = *(undefined4 *)((int)puVar6 + 0x2c7);
    uVar10 = *(undefined4 *)((int)puVar6 + 0x2cb);
    goto LAB_0cb16cb2;
  }
  *puRam201492e0 = *puRam201492e0 + 1;
  uVar9 = *puRam201492e0;
  if ((uVar9 != 0) && (uVar9 - 1 == ((uVar9 - 1) / 1000) * 1000)) {
    FUN_0c561638(2,0x2ce1b39a,0x2ce1b42b,uVar9,param_1[1],param_1[2]);
  }
  if (*puRam201492e0 < 6000) {
    return 100;
  }
  puVar15 = (ushort *)((int)puRam201492e0 + 0x16);
  fVar18 = (float)FUN_0cb16a8c(puVar15,(short)puRam201492e0[5]);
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
    if (-1 < (int)((uint)(fVar22 < 50.0) << 0x1f)) goto LAB_0cb16d7c;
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
      goto LAB_0cb16d7c;
    }
  }
  fVar22 = fVar21;
  fVar24 = fVar22;
LAB_0cb16d7c:
  do {
    uVar9 = 0;
LAB_0cb16d7e:
    while( true ) {
      puVar6 = puRam201492e0;
      uVar17 = (uint)(ushort)puRam201492e0[5];
      if (uVar17 <= uVar9) {
        uVar25 = FUN_0ca9d35c(fVar18);
        uVar4 = *(undefined2 *)((int)puVar6 + 0x1f6);
        FUN_0ca9d35c(fVar23);
        FUN_0c561638(2,0x2ce1b39a,0x2ce1b443,uVar4,(short)puVar6[0x7e]);
        puVar6 = puRam201492e0;
        uVar11 = (ushort)puRam201492e0[5];
        if (9 < uVar11) {
          uVar26 = FUN_0ca9d338(*(short *)((int)puRam201492e0 + 0x1f6) + (short)puRam201492e0[0x7e])
          ;
          uVar26 = FUN_0ca9d40c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),0,0x40120000);
          uVar27 = FUN_0ca9d338(uVar11);
          iVar7 = FUN_0ca9d92c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                               (int)((ulonglong)uVar27 >> 0x20));
          if (iVar7 == 0) {
            fVar13 = (float)FUN_0cb16a40((int)puVar6 + 0x16,uVar11);
            uVar8 = FUN_0cb16ac8((int)puVar6 + 0x16,uVar11);
            FUN_0c561638(2,0x2ce1b39a,0x2ce1b4a3,*(undefined1 *)((int)puVar6 + 0x2c5),
                         *(undefined1 *)((int)puVar6 + 0x2c6),*(undefined1 *)(iRam201492d8 + 0x20df)
                        );
            uVar9 = puRam201492e0[5];
            uVar26 = FUN_0ca9d35c(uVar8);
            uVar27 = FUN_0ca9d35c(fVar13);
            uVar17 = (uint)((ulonglong)uVar26 >> 0x20);
            FUN_0c561638(2,0x2ce1b39a,0x2ce1b4c8,(short)uVar9,uVar27,uVar26);
            puVar6 = puRam201492e0;
            uVar9 = (uint)(ushort)puRam201492e0[5];
            uVar14 = uVar9 % 10;
            if (uVar14 == 0) {
              uVar16 = 0;
              goto LAB_0cb170ae;
            }
            uVar16 = 0;
            if (0xef < uVar9) goto LAB_0cb170ae;
            uVar16 = 0;
            goto LAB_0cb1709c;
          }
        }
        *(undefined1 *)((int)puVar6 + 0x2c7) = 0xe;
        *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
        *(undefined2 *)(puVar6 + 0xb3) = 0;
        *(undefined2 *)((int)puVar6 + 0x2ce) = 0;
        *(undefined2 *)(puVar6 + 0xb4) = 0;
        *(undefined2 *)(puVar6 + 0xb2) = 0;
        FUN_0c561638(2,0x2ce1b39a,0x2ce1b486,param_1[2],param_1[1],param_1[2],*puVar6,uVar11,uVar25)
        ;
        uVar5 = *(uint3 *)((int)puRam201492e0 + 0x2cf);
        goto LAB_0cb16e48;
      }
      uVar11 = *(ushort *)((int)puRam201492e0 + uVar9 * 2 + 0x16);
      fVar20 = (float)uVar11;
      uVar14 = uVar9 + 1;
      if (fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) break;
      if ((int)((uint)(fVar13 < fVar20) << 0x1f) < 0) {
        fVar20 = (float)uVar11;
        fVar21 = fVar20 - fVar18;
        if ((fVar21 != fVar22 && fVar21 < fVar22 == (NAN(fVar21) || NAN(fVar22))) ||
           ((uVar9 != 0 &&
            ((int)((uint)(fVar24 < ABS(fVar20 - (float)*(ushort *)
                                                        ((int)puRam201492e0 + uVar9 * 2 + 0x14))) <<
                  0x1f) < 0)))) goto LAB_0cb16f36;
        if (uVar14 < uVar17) goto LAB_0cb16f1a;
      }
LAB_0cb17014:
      uVar9 = uVar14 & 0xffff;
    }
    if ((uVar9 == 0) ||
       (fVar20 = ABS((float)uVar11 - (float)*(ushort *)((int)puRam201492e0 + uVar9 * 2 + 0x14)),
       fVar20 == fVar24 || fVar20 < fVar24 != (NAN(fVar20) || NAN(fVar24)))) {
      if (uVar14 < uVar17) {
        fVar20 = (float)uVar11;
LAB_0cb16f1a:
        if ((int)((uint)(fVar24 < ABS(fVar20 - (float)*(ushort *)
                                                       ((int)puRam201492e0 + uVar9 * 2 + 0x18))) <<
                 0x1f) < 0) goto LAB_0cb16f36;
      }
      goto LAB_0cb17014;
    }
LAB_0cb16f36:
    *(short *)((int)puRam201492e0 + 0x1f6) = *(short *)((int)puRam201492e0 + 0x1f6) + 1;
    if ((uVar14 < uVar17) &&
       ((fVar22 = (float)*(ushort *)((int)puVar6 + uVar9 * 2 + 0x18),
        fVar19 != fVar22 && fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22)) ||
        ((int)((uint)(fVar13 < fVar22) << 0x1f) < 0)))) {
      FUN_0cb169ac((int)puVar6 + 0x16,puVar6 + 5,uVar14 & 0xffff);
      *(short *)((int)puRam201492e0 + 0x1f6) = *(short *)((int)puRam201492e0 + 0x1f6) + 1;
    }
    fVar18 = (float)FUN_0cb169ac((int)puRam201492e0 + 0x16,puRam201492e0 + 5,uVar9);
    fVar13 = extraout_s10;
    fVar19 = extraout_s11;
    fVar22 = extraout_s13;
    fVar24 = extraout_s14;
  } while (uVar9 == 0);
  fVar20 = (float)*(ushort *)((int)puRam201492e0 + uVar9 * 2 + 0x14);
  if ((extraout_s11 != fVar20 && extraout_s11 < fVar20 == (NAN(extraout_s11) || NAN(fVar20))) ||
     (fVar24 = extraout_s14, (int)((uint)(extraout_s10 < fVar20) << 0x1f) < 0)) {
    uVar9 = uVar9 - 1 & 0xffff;
    fVar18 = (float)FUN_0cb169ac((int)puRam201492e0 + 0x16,puRam201492e0 + 5,uVar9);
    *(short *)((int)puRam201492e0 + 0x1f6) = *(short *)((int)puRam201492e0 + 0x1f6) + 1;
    fVar13 = extraout_s10_00;
    fVar19 = extraout_s11_00;
    fVar22 = extraout_s13_00;
    fVar24 = extraout_s14_00;
  }
  goto LAB_0cb16d7e;
  while (uVar9 = uVar9 + 1, uVar9 != 0xf0) {
LAB_0cb1709c:
    uVar16 = uVar16 + 1 & 0xffff;
    *(undefined2 *)((int)puVar6 + uVar9 * 2 + 0x16) = 0;
    if ((10 - uVar14 & 0xffff) == uVar16) break;
  }
LAB_0cb170ae:
  for (uVar9 = 0; puVar6 = puRam201492e0, uVar9 < (ushort)puRam201492e0[5] + uVar16;
      uVar9 = uVar9 + 10 & 0xffff) {
    uVar14 = (uint)*(ushort *)((int)puRam201492e0 + uVar9 * 2 + 0x22);
    uVar12 = (uint)*(ushort *)((int)puRam201492e0 + uVar9 * 2 + 0x20);
    uVar17 = (uint)*(ushort *)((int)puRam201492e0 + uVar9 * 2 + 0x1e);
    FUN_0c561638(2,0x2ce1b39a,0x2ce1b4e9,*(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x16),
                 *(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x18),
                 *(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x1a),
                 *(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x1c),uVar17,uVar12,uVar14,
                 *(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x24),
                 *(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x26),
                 *(undefined2 *)((int)puRam201492e0 + uVar9 * 2 + 0x28));
    uVar25 = CONCAT44(uVar14,uVar12);
  }
  uVar9 = *puRam201492e0;
  if (((int)((uint)(fVar13 < 3.0) << 0x1f) < 0) ||
     (fVar13 != 300.0 && fVar13 < 300.0 == NAN(fVar13))) {
    *(undefined1 *)((int)puRam201492e0 + 0x2c7) = 0xd;
    *(undefined2 *)((int)puVar6 + 0x2ca) = 0;
    *(undefined2 *)(puVar6 + 0xb3) = 0;
    *(undefined2 *)((int)puVar6 + 0x2ce) = 0;
    *(undefined2 *)(puVar6 + 0xb4) = 0;
    *(undefined2 *)(puVar6 + 0xb2) = 0;
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb171dc,param_1[2],param_1[1],param_1[2],uVar9,uVar17,uVar25);
  }
  else {
    uVar17 = (uint)(0.0 < fVar13 + 0.5) * (int)(fVar13 + 0.5);
    *(short *)(puRam201492e0 + 0xb2) = (short)uVar17;
    fVar13 = param_1[2];
    *(float *)((int)puVar6 + 0x2ca) = param_1[1];
    *(float *)((int)puVar6 + 0x2ce) = fVar13;
    *(undefined1 *)((int)puVar6 + 0x2c7) = 10;
    FUN_0c561638(2,0x2ce1b39a,_FUN_0cb171e0,param_1[2],param_1[1],param_1[2],uVar17 & 0xffff,uVar9,
                 uVar25);
  }
  uVar5 = *(uint3 *)((int)puRam201492e0 + 0x2cf);
LAB_0cb16e48:
  uVar9 = (uint)uVar5;
  uVar8 = *(undefined4 *)((int)puRam201492e0 + 0x2c7);
  uVar10 = *(undefined4 *)((int)puRam201492e0 + 0x2cb);
LAB_0cb16cb2:
  (*pcRam201492dc)(uVar8,uVar10,uVar9);
  FUN_0cb16948();
  return 100;
}


