// FUN_0c6aaddc @ 0xc6aaddc  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab02e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6aaddc(float param_1,undefined4 param_2,uint *param_3,undefined4 param_4,uint param_5,
                 uint param_6,char param_7)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  uint in_fpscr;
  byte bVar17;
  float extraout_s0;
  uint extraout_s14;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  uVar24 = CONCAT44(param_2,param_1);
  if (param_3 == (uint *)0x0) {
    return;
  }
  if (((param_7 == '\0') && (*param_3 == 0 && param_3[1] == 0)) &&
     (uVar2 = in_fpscr & 0xfffffff | (uint)(param_1 < 30.0) << 0x1f |
              (uint)(param_1 == 30.0) << 0x1e, in_fpscr = uVar2 | (uint)NAN(param_1) << 0x1c,
     bVar17 = (byte)(uVar2 >> 0x18),
     !(bool)(bVar17 >> 6 & 1) && bVar17 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
    return;
  }
  uVar2 = param_3[0x1c];
  fVar23 = 0.0;
  if ((uVar2 != 0 || param_3[0x1d] != 0) && (0 < *(int *)(param_3[0x27] + 4))) {
    fVar23 = (float)FUN_0c67e6cc(param_5 - uVar2,(param_6 - param_3[0x1d]) - (uint)(param_5 < uVar2)
                                );
  }
  param_3[0x1c] = param_5;
  param_3[0x1d] = param_6;
  iVar3 = FUN_0c6aadb0(param_3[0x5d]);
  if (iVar3 == 0) {
    *(undefined2 *)(param_3 + 0x69) = 0;
    *(short *)((int)param_3 + 0x1a2) = *(short *)((int)param_3 + 0x1a2) + 1;
  }
  else {
    *(short *)(param_3 + 0x69) = (short)param_3[0x69] + 1;
    *(undefined2 *)((int)param_3 + 0x1a2) = 0;
  }
  if (param_7 == '\x01') {
    uVar15 = param_3[0x20];
    uVar14 = param_3[0x21];
    uVar4 = 0;
    param_3[0x65] = extraout_s14;
    param_3[0x67] = 0;
    uVar2 = uVar4;
    if (uVar14 < param_6 || param_6 - uVar14 < (uint)(uVar15 <= param_5)) {
      uVar4 = param_5 - uVar15;
      uVar2 = (param_6 - uVar14) - (uint)(param_5 < uVar15);
    }
    uVar9 = param_3[8];
    uVar7 = param_3[9];
    uVar12 = param_3[0x16];
    uVar13 = param_3[0x17];
    if (uVar13 < uVar7 || uVar7 - uVar13 < (uint)(uVar12 <= uVar9)) {
      uVar10 = uVar9 - uVar12;
      uVar9 = (uVar7 - uVar13) - (uint)(uVar9 < uVar12);
    }
    else {
      uVar10 = 0;
      uVar9 = uVar10;
    }
    if (uVar2 == 0 && (5000 < uVar4) <= uVar2) {
LAB_0c6aafa0:
      if (uVar15 != 0 || uVar14 != 0) {
        fVar19 = (float)FUN_0c67e6cc(uVar4,uVar2,uVar7);
        FUN_0c6950e8(fVar19 / 1000.0,param_3[0x29]);
      }
    }
    else {
      uVar7 = *(uint *)(param_3[0x25] + 4);
      if ((uVar7 != 1) || (uVar7 = uVar9 - (4 >= uVar10), uVar9 != 0 || uVar9 < (4 < uVar10)))
      goto LAB_0c6aafa0;
      FUN_0c695280(param_3[0x25]);
      FUN_0c695280(param_3[0x26]);
    }
    uVar5 = FUN_0c67e6cc(param_3[8],param_3[9]);
    FUN_0c6950e8(uVar5,param_3[0x25]);
    if (*(int *)(param_3[0x25] + 4) == 1) {
      param_3[10] = param_3[8];
      param_3[0xb] = param_3[9];
      param_3[0x22] = param_5;
      param_3[0x23] = param_6;
      if (param_3[0x70] == 0 && param_3[0x71] == 0) {
        param_3[0x70] = param_5;
        param_3[0x71] = param_6;
      }
    }
    uVar2 = param_3[8];
    uVar4 = uVar2 - param_3[0x16];
    iVar3 = (param_3[9] - param_3[0x17]) - (uint)(uVar2 < param_3[0x16]);
    param_3[0x16] = uVar2;
    param_3[0x17] = param_3[9];
    param_3[0x20] = param_5;
    param_3[0x21] = param_6;
    param_3[0xe] = param_3[0xe] + 1;
    FUN_0c6950e8(param_3[0x5d],param_3[0x26]);
    if (1 < *(int *)(param_3[0x25] + 4)) {
      uVar2 = param_3[0xc];
      param_3[0xc] = uVar2 + uVar4;
      param_3[0xd] = iVar3 + param_3[0xd] + (uint)CARRY4(uVar2,uVar4);
    }
    if (param_3[0xc] == 2 && param_3[0xd] == 0) {
      uVar2 = param_3[0x10];
      param_3[0x10] = uVar2 + uVar4;
      param_3[0x11] = iVar3 + param_3[0x11] + (uint)CARRY4(uVar2,uVar4);
    }
    if ((char)param_3[0x24] == '\0') {
      param_3[0x13] = param_3[0x18];
    }
LAB_0c6aaf72:
    uVar2 = param_3[0x24];
    *(char *)(param_3 + 0x24) = param_7;
    *(char *)((int)param_3 + 0x91) = (char)uVar2;
  }
  else {
    uVar2 = param_3[0x72];
    param_3[0x72] = uVar2 + 1;
    param_3[0x73] = param_3[0x73] + (uint)(0xfffffffe < uVar2);
    param_3[0x66] = extraout_s14;
    uVar24 = FUN_0c67ddfc(param_3[5]);
    uVar25 = FUN_0c67ddfc(param_3[4]);
    uVar26 = FUN_0c67ddfc(param_3[7]);
    uVar5 = FUN_0c67ddfc(param_3[6]);
    uVar24 = FUN_0c6aef60(uVar5,param_2,(int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar25,
                          (int)((ulonglong)uVar25 >> 0x20),(int)uVar24,
                          (int)((ulonglong)uVar24 >> 0x20));
    uVar2 = FUN_0c67e49c((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    in_fpscr = in_fpscr & 0xfffffff | (uint)(param_1 == 30.0) << 0x1e |
               (uint)(30.0 <= param_1) << 0x1d;
    bVar17 = (byte)(in_fpscr >> 0x18);
    param_3[0xc] = 0;
    param_3[0xd] = 0;
    param_3[0x10] = 0;
    param_3[0x11] = 0;
    uVar14 = *param_3;
    uVar4 = param_3[1];
    param_3[0x1e] = param_5;
    param_3[0x1f] = param_6;
    param_3[99] = uVar2;
    param_3[0xe] = 0;
    if ((bool)(bVar17 >> 5 & 1) && !(bool)(bVar17 >> 6)) {
      if (uVar14 != 0 || uVar4 != 0) goto LAB_0c6ab28a;
    }
    else if (uVar14 == 0 && uVar4 == 0) {
      *param_3 = 1;
      param_3[1] = 0;
      if (param_3[0x70] == 0 && param_3[0x71] == 0) {
        param_3[0x70] = param_5;
        param_3[0x71] = param_6;
      }
    }
    else {
LAB_0c6ab28a:
      *param_3 = uVar14 + 1;
      param_3[1] = uVar4 + (0xfffffffe < uVar14);
    }
    param_3[4] = param_3[6];
    param_3[5] = param_3[7];
    iVar3 = FUN_0c6aadb0(uVar2);
    if (iVar3 != 0) {
      param_3[0x67] = param_3[0x67] + 1;
    }
    if ((param_7 != '\0') || ((char)param_3[0x68] != '\0')) goto LAB_0c6aaf72;
  }
  param_3[0x18] = param_3[0x5d];
  FUN_0c6950e8(param_3[0x27]);
  FUN_0c6950e8(fVar23 / 1000.0,param_3[0x28]);
  fVar19 = (float)param_3[0x5d];
  fVar23 = (float)param_3[0x5e];
  if (fVar19 != fVar23 && fVar19 < fVar23 == (NAN(fVar19) || NAN(fVar23))) {
    param_3[0x5e] = (uint)fVar19;
  }
  fVar23 = (float)param_3[0x14];
  uVar2 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.5) << 0x1f;
  uVar4 = uVar2 | (uint)NAN(fVar23) << 0x1c;
  if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) {
    uVar4 = in_fpscr & 0xfffffff | (uint)(fVar23 == _FUN_0c6aafc0) << 0x1e |
            (uint)(_FUN_0c6aafc0 <= fVar23) << 0x1d;
    bVar17 = (byte)(uVar4 >> 0x18);
    if (!(bool)(bVar17 >> 5 & 1) || (bool)(bVar17 >> 6)) {
      param_3[0x5f] = (uint)fVar23;
    }
  }
  bVar17 = (byte)(uVar4 >> 0x18);
  iVar3 = *(int *)(param_3[0x27] + 4);
  if (iVar3 < 2) goto LAB_0c6ab256;
  if (*(short *)((int)param_3 + 0x1a2) < iVar3) {
    iVar11 = (int)(short)((short)iVar3 - *(short *)((int)param_3 + 0x1a2));
  }
  else {
    iVar11 = 0;
  }
  if (9 < iVar3 - iVar11) {
    iVar11 = (int)(short)((short)iVar3 + -10);
  }
  if (0 < (short)param_3[0x69]) {
    iVar11 = 0;
  }
  FUN_0c6952cc(param_3[0x27],iVar3 + -1);
  extraout_s0 = (float)uVar24;
  FUN_0c6952cc(param_3[0x27],iVar11);
  fVar23 = extraout_s0 - extraout_s0;
  FUN_0c695598(param_3[0x28],iVar11,iVar3);
  bVar17 = (byte)((uVar4 & 0xfffffff) >> 0x18);
  if (fVar23 != 0.001 && fVar23 < 0.001 == NAN(fVar23)) {
    uVar4 = uVar4 & 0xfffffff | (uint)(extraout_s0 < 0.0) << 0x1f |
            (uint)(extraout_s0 == 0.0) << 0x1e;
    uVar2 = uVar4 | (uint)NAN(extraout_s0) << 0x1c;
    bVar17 = (byte)(uVar4 >> 0x18);
    if ((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar2 >> 0x1c) & 1)) {
      iVar3 = FUN_0c6aadb0();
      bVar17 = (byte)(uVar2 >> 0x18);
      if (iVar3 == 0) goto LAB_0c6ab24a;
    }
    fVar19 = extraout_s0 / fVar23;
    uVar2 = uVar2 & 0xfffffff;
    bVar17 = (byte)(uVar2 >> 0x18);
    if (2.4 < fVar19) {
      cVar8 = (char)param_3[0x1b] + '\x01';
      if (cVar8 == '\x7f') {
        *(undefined1 *)(param_3 + 0x1b) = 10;
      }
      else {
        *(char *)(param_3 + 0x1b) = cVar8;
        if (cVar8 < '\x04') goto LAB_0c6ab24a;
      }
      param_3[0x61] = 0;
    }
    else {
      bVar16 = (short)param_3[0x77] == 6;
      fVar20 = (float)((uint)bVar16 * 0x3d23d70a + (uint)!bVar16 * 0x3dcccccd);
      *(undefined1 *)(param_3 + 0x1b) = 0;
      if (fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) {
        uVar4 = uVar2 | (uint)(extraout_s0 < 5.0) << 0x1f | (uint)(extraout_s0 == 5.0) << 0x1e;
        uVar14 = uVar4 | (uint)NAN(extraout_s0) << 0x1c;
        bVar17 = (byte)(uVar4 >> 0x18);
        uVar4 = (uint)(ushort)param_3[0x2a];
        if (((bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar14 >> 0x1c) & 1)) ||
           (uVar2 = uVar2 | (uint)(fVar23 < 10.0) << 0x1f | (uint)(fVar23 == 10.0) << 0x1e,
           uVar14 = uVar2 | (uint)NAN(fVar23) << 0x1c, bVar17 = (byte)(uVar2 >> 0x18),
           (bool)(bVar17 >> 6 & 1) || bVar17 >> 7 != ((byte)(uVar14 >> 0x1c) & 1))) {
          bVar17 = (byte)(uVar14 >> 0x18);
          if (uVar4 == 0) {
            uVar2 = uVar14 & 0xfffffff | (uint)(fVar19 < 0.2) << 0x1f |
                    (uint)(fVar19 == 0.2) << 0x1e | (uint)(0.2 <= fVar19) << 0x1d;
            bVar17 = (byte)(uVar2 >> 0x18);
            if ((int)uVar2 < 0) {
              fVar19 = 0.2;
            }
            param_3[0x61] = (uint)fVar19;
          }
        }
        else {
          param_3[uVar4 % 0x32 + 0x2b] = (uint)fVar19;
          uVar2 = uVar4 + 1 & 0xffff;
          if (uVar2 == 0xffff) {
            uVar2 = 0x22;
          }
          fVar20 = (float)param_3[0x2b];
          *(short *)(param_3 + 0x2a) = (short)uVar2;
          if (1 < uVar2) {
            if (uVar2 == 2) {
              fVar20 = (fVar20 + (float)param_3[0x2c]) * 0.5;
            }
            else {
              if (0x31 < uVar2) {
                uVar2 = 0x32;
              }
              fVar21 = 0.0;
              iVar3 = 0;
              pfVar6 = (float *)(param_3 + 0x2b);
              fVar22 = fVar20;
              do {
                fVar18 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                uVar4 = uVar14 & 0xfffffff | (uint)(fVar20 < fVar18) << 0x1f |
                        (uint)(fVar20 == fVar18) << 0x1e;
                uVar14 = uVar4 | (uint)(NAN(fVar20) || NAN(fVar18)) << 0x1c;
                bVar16 = fVar18 < fVar22 == (NAN(fVar18) || NAN(fVar22));
                fVar22 = (float)((uint)(fVar18 != fVar22 && bVar16) * (int)fVar18 +
                                (uint)(fVar18 == fVar22 || !bVar16) * (int)fVar22);
                bVar17 = (byte)(uVar4 >> 0x18);
                iVar3 = iVar3 + 1;
                bVar16 = !(bool)(bVar17 >> 6 & 1);
                bVar1 = bVar17 >> 7 == ((byte)(uVar14 >> 0x1c) & 1);
                fVar20 = (float)((uint)(bVar16 && bVar1) * (int)fVar18 +
                                (uint)(!bVar16 || !bVar1) * (int)fVar20);
                fVar21 = fVar21 + fVar18;
              } while (iVar3 < (int)uVar2);
              fVar20 = ((fVar21 - fVar22) - fVar20) / (float)(longlong)(int)(uVar2 - 2);
            }
          }
          if (*(char *)((int)param_3 + 0x1de) < '2') {
            uVar2 = uVar14 & 0xfffffff | (uint)(fVar20 < 0.2) << 0x1f |
                    (uint)(fVar20 == 0.2) << 0x1e | (uint)(0.2 <= fVar20) << 0x1d;
            bVar17 = (byte)(uVar2 >> 0x18);
            fVar22 = fVar20;
            if (-1 < (int)uVar2) goto LAB_0c6ab23c;
            param_3[0x61] = 0x3e4ccccd;
          }
          else {
            uVar2 = uVar14 & 0xfffffff | (uint)(fVar19 < 0.2) << 0x1f |
                    (uint)(fVar19 == 0.2) << 0x1e | (uint)(0.2 <= fVar19) << 0x1d;
            bVar17 = (byte)(uVar2 >> 0x18);
            fVar22 = fVar19;
            if ((int)uVar2 < 0) {
              fVar22 = 0.2;
            }
LAB_0c6ab23c:
            bVar17 = bVar17 & 0xf;
            param_3[0x61] = (uint)fVar22;
            if (0.2 < fVar20) goto LAB_0c6ab24a;
          }
          FUN_0c67ddfc(fVar23);
          FUN_0c67ddfc(extraout_s0);
          FUN_0c67ddfc(fVar19);
          FUN_0c67ddfc(param_3[0x61]);
          FUN_0c67ddfc(fVar20);
          FUN_0c36f218(2,0x2ccd1241,0x2ccd121e,(int)cRam2cd5489a,0x2ccd1241);
        }
      }
    }
  }
LAB_0c6ab24a:
  if (6 < (short)param_3[0x69]) {
    param_3[0x61] = 0;
  }
LAB_0c6ab256:
  iVar3 = FUN_0c6aadb0(param_3[0x61]);
  if (iVar3 == 0) {
    fVar23 = (float)param_3[0x15];
    if ((char)(bVar17 & 0xf | (byte)(((uint)(fVar23 < 4.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar23 == 4.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(4.0 <= fVar23) << 0x1d) >> 0x18)) < '\0') {
      param_3[0x60] = (uint)fVar23;
    }
  }
  else {
    param_3[0x60] = 0;
  }
  if (*(char *)((int)param_3 + 0xd) == '\0') {
    param_3[0x5f] = 0;
    param_3[0x60] = 0;
  }
  return;
}


