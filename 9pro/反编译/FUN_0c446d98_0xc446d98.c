// FUN_0c446d98 @ 0xc446d98  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0c446d98(float param_1,ushort *param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  float fVar6;
  uint uVar7;
  int extraout_r1;
  int iVar8;
  int iVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  ushort uVar13;
  int iVar14;
  undefined2 uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  char cVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  
  if (param_2 == (ushort *)0x0) {
    city_list_create(2,0x2c75e40b,0x2c770a2a);
    return 1;
  }
  if (param_2[0x23] == 0) {
    city_list_create(2,0x2c75e40b,0x2c770a65);
    return 0x21;
  }
  uVar5 = *(uint *)(param_2 + 8);
  uVar7 = *(uint *)(param_2 + 10);
  if (*param_2 == 0) {
    iVar14 = (param_5 - uVar7) - (uint)(uVar5 > param_4);
    uVar15 = 0;
    if (param_5 <= uVar7 && (uint)(uVar5 <= param_4) <= param_5 - uVar7) goto LAB_0c446df0;
  }
  else {
    if (uVar7 < param_5 || param_5 - uVar7 < (uint)(uVar5 <= param_4)) {
      uVar25 = FUN_0c4868f8(param_4 - uVar5,(param_5 - uVar7) - (uint)(param_4 < uVar5),param_4,
                            (param_5 - uVar7) - (uint)(uVar5 > param_4));
      iVar14 = (int)((ulonglong)uVar25 >> 0x20);
      fVar6 = (float)uVar25 / 1000.0;
      if (fVar6 == 86400.0 || fVar6 < 86400.0 != NAN(fVar6)) {
        uVar15 = 0;
        goto LAB_0c446dfc;
      }
      uVar11 = 0x2c770ade;
    }
    else {
LAB_0c446df0:
      uVar11 = 0x2c770aa2;
    }
    city_list_create(2,0x2c75e40b,uVar11);
    uVar15 = 0x20;
    iVar14 = extraout_r1;
  }
LAB_0c446dfc:
  param_3 = param_3 & 0xff;
  if (param_3 == 0) {
    if (*param_2 == 0) {
      param_3 = (uint)(byte)param_2[0x30];
    }
    else {
      param_3 = (uint)*(byte *)((int)param_2 + 0x35);
    }
  }
  uVar5 = (uint)*(byte *)((int)param_2 + 0x49);
  if (uVar5 == 3) {
LAB_0c446e12:
    *(undefined1 *)((int)param_2 + 0x49) = 99;
    goto LAB_0c446e6c;
  }
  switch(uVar5) {
  case 1:
    *(undefined1 *)((int)param_2 + 0x49) = 10;
    uVar12 = 1;
    goto code_r0x0c446e68;
  case 2:
  case 9:
  case 10:
    break;
  default:
    if ((uVar5 != 0) && (3 < uVar5 - 4)) goto LAB_0c446e12;
    break;
  case 8:
    *(undefined1 *)((int)param_2 + 0x49) = 9;
    uVar12 = 2;
code_r0x0c446e68:
    *(undefined1 *)(param_2 + 0x26) = uVar12;
  }
LAB_0c446e6c:
  fVar6 = fRam200d7370;
  if (param_3 == 0) {
    fVar24 = (*(float *)(param_2 + 0x28) * 6.25 + *(float *)(param_2 + 0x2a) * 10.0) -
             (float)(longlong)(int)((uint)*(byte *)((int)param_2 + 0x4b) * 5);
    if ((char)param_2[0x25] == '\x01') {
      fVar24 = fVar24 + 5.0;
    }
    else {
      fVar24 = fVar24 - 161.0;
    }
    fVar23 = 0.0;
    if (param_1 == 0.0) {
      *(float *)(param_2 + 0x3e) = *(float *)(param_2 + 0x3e) + 0.0;
      param_2[0x42] = 0;
      param_2[0x43] = 0;
      *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x3c) + 0.0;
    }
    else {
      FUN_0c402198(param_1,*(undefined1 *)((int)param_2 + 0x49),iVar14);
      if ((int)((uint)(fRam200d7370 - 1.0 < 0.0) << 0x1f) < 0) {
        fRam200d7370 = 1.0;
      }
      fVar23 = (fVar24 / 1440.0) / 60.0;
      *(float *)(param_2 + 0x3e) = *(float *)(param_2 + 0x3e) + fVar23 * fVar6;
      fVar24 = fRam200d7370 - 1.0;
      *(float *)(param_2 + 0x42) = fVar23 * fVar6;
      *(float *)(param_2 + 0x3c) = *(float *)(param_2 + 0x3c) + fVar23 * fVar24;
      fVar23 = (fRam200d7370 - 1.0) * fVar23;
    }
    goto LAB_0c446eea;
  }
  if (*param_2 < 0x3c) {
    FUN_0c43e784(0x200d7058,param_3);
    FUN_0c43e7b8(uRam200d7364,0x200d7058,*param_2);
    FUN_0c43e824(uRam200d7364,0x200d7148,*param_2);
    fRam200d7238 = (float)*(byte *)((int)param_2 + 0x49);
    fRam200d723c = (float)(byte)param_2[0x30];
    fRam200d7240 = (float)(byte)param_2[0x31];
    fRam200d7244 = (float)(byte)param_2[0x25];
    uRam200d7248 = *(undefined4 *)(param_2 + 0x28);
    uRam200d724c = *(undefined4 *)(param_2 + 0x2a);
    fRam200d7250 = (float)*(byte *)((int)param_2 + 0x4b);
    uRam200d7254 = *(undefined4 *)(param_2 + 0x2e);
    fRam200d7258 = (float)(longlong)(int)(*param_2 + 1);
    FUN_0c486004(param_3 - (byte)param_2[0x31]);
    fRam200d725c = (float)FUN_0c4866c8();
    fRam200d725c = ABS(fRam200d725c);
    FUN_0c486004(param_3 - (byte)param_2[0x30]);
    fVar6 = (float)FUN_0c4866c8();
    fRam200d7260 = ABS(fVar6);
    FUN_0c486004((uint)(byte)param_2[0x31] - (uint)(byte)param_2[0x30]);
    fRam200d7264 = (float)FUN_0c4866c8();
    fRam200d7264 = ABS(fRam200d7264);
    fRam200d7268 = ABS(fVar6) / fRam200d7264;
    uRam200d726c = uRam200d7234;
    FUN_0c43e864(uRam200d7364,0x200d7058,*param_2);
    uRam200d7270 = FUN_0c4866c8();
  }
  else {
    FUN_0c43e784(0x200d7058,param_3);
    FUN_0c43e7b8(uRam200d7364,0x200d7058,*param_2);
    FUN_0c43e824(uRam200d7364,0x200d7148,*param_2);
    fRam200d7238 = (float)*(byte *)((int)param_2 + 0x49);
    fRam200d723c = (float)(byte)param_2[0x30];
    fRam200d7240 = (float)(byte)param_2[0x31];
    fRam200d7244 = (float)(byte)param_2[0x25];
    uRam200d7248 = *(undefined4 *)(param_2 + 0x28);
    uRam200d724c = *(undefined4 *)(param_2 + 0x2a);
    fRam200d7250 = (float)*(byte *)((int)param_2 + 0x4b);
    uRam200d7254 = *(undefined4 *)(param_2 + 0x2e);
    fRam200d7258 = (float)(longlong)(int)(*param_2 + 1);
    FUN_0c486004(param_3 - (byte)param_2[0x31]);
    fRam200d725c = (float)FUN_0c4866c8();
    fRam200d725c = ABS(fRam200d725c);
    FUN_0c486004(param_3 - (byte)param_2[0x30]);
    fVar6 = (float)FUN_0c4866c8();
    fRam200d7260 = ABS(fVar6);
    FUN_0c486004((uint)(byte)param_2[0x31] - (uint)(byte)param_2[0x30]);
    fRam200d7264 = (float)FUN_0c4866c8();
    fRam200d7264 = ABS(fRam200d7264);
    fRam200d7268 = ABS(fVar6) / fRam200d7264;
    uRam200d726c = uRam200d7234;
    FUN_0c43e864(uRam200d7364,0x200d7058,*param_2);
    uRam200d7270 = FUN_0c4866c8();
    iVar14 = iRam200d7144;
    iVar8 = 0x3b;
    pfVar10 = (float *)0x200d7274;
    do {
      iVar9 = iVar8 * 4;
      bVar22 = iVar8 != 0;
      iVar8 = iVar8 + -1;
      *pfVar10 = (float)(longlong)(iVar14 - *(int *)(iVar9 + 0x200d7058));
      pfVar10 = pfVar10 + 1;
    } while (bVar22);
  }
  iVar14 = 0x32;
  fRam200e1250 = 0.0;
  piVar16 = (int *)0x2c777990;
  piVar17 = (int *)0x2c777de8;
  piVar18 = (int *)0x2c777544;
  piVar19 = (int *)0x2c778ecc;
  piVar20 = (int *)0x2c77824c;
  do {
    iVar8 = 0;
    do {
      fVar6 = *(float *)((uint)*(byte *)(*piVar17 + iVar8) * 4 + 0x200d7238);
      fVar24 = *(float *)(*piVar19 + iVar8 * 4);
      iVar9 = *piVar20;
      if (fVar6 == fVar24 || fVar6 < fVar24 != (NAN(fVar6) || NAN(fVar24))) {
        iVar9 = *piVar16;
      }
      pcVar3 = (char *)(iVar9 + iVar8);
      iVar8 = (int)*pcVar3;
    } while (-1 < iVar8);
    iVar14 = iVar14 + -1;
    fRam200e1250 = fRam200e1250 + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar18);
    piVar16 = piVar16 + 1;
    piVar17 = piVar17 + 1;
    piVar18 = piVar18 + 1;
    piVar19 = piVar19 + 1;
    piVar20 = piVar20 + 1;
  } while (iVar14 != 0);
  iVar14 = 0x32;
  fRam200e124c = 0.0;
  piVar16 = (int *)0x2c7778c8;
  piVar17 = (int *)0x2c777d20;
  piVar18 = (int *)0x2c77747c;
  piVar19 = (int *)0x2c778e04;
  piVar20 = (int *)0x2c778184;
  do {
    iVar8 = 0;
    do {
      fVar6 = *(float *)((uint)*(byte *)(*piVar17 + iVar8) * 4 + 0x200d7238);
      fVar24 = *(float *)(*piVar19 + iVar8 * 4);
      iVar9 = *piVar20;
      if (fVar6 == fVar24 || fVar6 < fVar24 != (NAN(fVar6) || NAN(fVar24))) {
        iVar9 = *piVar16;
      }
      pcVar3 = (char *)(iVar9 + iVar8);
      iVar8 = (int)*pcVar3;
    } while (-1 < iVar8);
    iVar14 = iVar14 + -1;
    fRam200e124c = fRam200e124c + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar18);
    piVar16 = piVar16 + 1;
    piVar17 = piVar17 + 1;
    piVar18 = piVar18 + 1;
    piVar19 = piVar19 + 1;
    piVar20 = piVar20 + 1;
  } while (iVar14 != 0);
  if ((int)((uint)(fRam200e1250 < 0.0) << 0x1f) < 0) {
    fRam200e1250 = 0.0;
  }
  if ((int)((uint)(fRam200e124c < 0.0) << 0x1f) < 0) {
    fRam200e124c = 0.0;
  }
  if (*(char *)((int)param_2 + 0x49) == '\0') {
    if (*(float *)(param_2 + 0x2e) <= 19.5) {
      fRam200e1250 = fRam200e1250 * 0.7;
      fVar6 = 0.67;
      goto code_r0x0c44722a;
    }
    goto LAB_0c4473a0;
  }
  switch(*(char *)((int)param_2 + 0x49)) {
  case '\x02':
    if (param_1 == 0.0) {
      fRam200e1250 = fRam200e1250 * 0.75;
      fRam200e124c = fRam200e124c * 0.75;
    }
    else if (param_1 != 0.0 && param_1 < 0.0 == NAN(param_1)) {
      FUN_0c402198(param_1,2);
      if ((int)((uint)(fRam200d7370 - 1.0 < 0.0) << 0x1f) < 0) {
        fRam200d7370 = 1.0;
      }
      fRam200e1250 = (((fRam200d7370 - 3.5) * 169.0) / 2.3 + 257.0) / 3600.0;
      fRam200e124c = (((fRam200d7370 - 2.5) * 120.0) / 2.3 + 184.0) / 3600.0;
    }
    break;
  case '\x06':
    fVar6 = *(float *)(param_2 + 0x2e);
    bVar4 = (byte)(((uint)(fVar6 == 30.0) << 0x1e) >> 0x18);
    cVar21 = -((char)((byte)(((uint)(fVar6 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
    if ((bool)(bVar4 >> 6) || (bool)cVar21 != NAN(fVar6)) {
      if ((cVar21 == '\0') || (fVar6 == 26.0 || fVar6 < 26.0 != NAN(fVar6))) {
        if (((int)((uint)(fVar6 < 26.0) << 0x1f) < 0) &&
           (fVar6 != 19.5 && fVar6 < 19.5 == NAN(fVar6))) {
          fRam200e1250 = fRam200e1250 * 0.83;
          fVar6 = 0.782;
        }
        else {
          fRam200e1250 = fRam200e1250 * 0.973;
          fVar6 = 0.983;
        }
      }
      else {
        fRam200e1250 = fRam200e1250 * _FUN_0c4474c4;
        fVar6 = 0.75;
      }
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.296;
      fVar6 = 0.15;
    }
    goto code_r0x0c44722a;
  case '\a':
    if (*(float *)(param_2 + 0x2e) <= 19.5) {
      fRam200e1250 = fRam200e1250 * 0.728;
      fVar6 = 0.616;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.945;
      fVar6 = 0.874;
    }
code_r0x0c44722a:
    fRam200e124c = fRam200e124c * fVar6;
    break;
  case '\t':
    if ((char)param_2[0x26] != '\x02') {
      fVar6 = *(float *)(param_2 + 0x2e);
      if (fVar6 != 26.0 && fVar6 < 26.0 == NAN(fVar6)) {
        fRam200e1250 = fRam200e1250 * _FUN_0c4474ec;
        fVar6 = 0.607;
        goto code_r0x0c44722a;
      }
      fRam200e1250 = fRam200e1250 * 0.895;
      fRam200e124c = fRam200e124c * 0.895;
    }
    break;
  case '\n':
    if ((char)param_2[0x26] != '\x01') {
      if (*(float *)(param_2 + 0x2e) < 26.0 == NAN(*(float *)(param_2 + 0x2e))) {
        fRam200e1250 = fRam200e1250 * 0.67;
        fVar6 = 0.61;
      }
      else {
        fRam200e1250 = fRam200e1250 * 0.75;
        fVar6 = 0.7;
      }
      goto code_r0x0c44722a;
    }
  }
LAB_0c4473a0:
  fVar6 = fRam200e1250;
  fVar23 = fRam200e124c;
  bVar22 = fRam200e124c < fRam200e1250;
  bVar1 = fRam200e124c == fRam200e1250;
  bVar2 = NAN(fRam200e124c) || NAN(fRam200e1250);
  fVar24 = *(float *)(param_2 + 0x3c);
  if (!bVar1 && bVar22 == bVar2) {
    fVar24 = fRam200e1250 + fVar24;
  }
  if (bVar1 || bVar22 != bVar2) {
    fVar24 = fRam200e124c + fVar24;
  }
  *(float *)(param_2 + 0x3e) = fRam200e1250 + *(float *)(param_2 + 0x3e);
  if (!bVar1 && bVar22 == bVar2) {
    *(float *)(param_2 + 0x3c) = fVar24;
  }
  if (!bVar1 && bVar22 == bVar2) {
    *(float *)(param_2 + 0x42) = fVar6;
    fVar23 = fVar6;
  }
  if (bVar1 || bVar22 != bVar2) {
    *(float *)(param_2 + 0x3c) = fVar24;
  }
  if (bVar1 || bVar22 != bVar2) {
    *(float *)(param_2 + 0x42) = fVar6;
  }
LAB_0c446eea:
  *(float *)(param_2 + 0x40) = fVar23;
  uVar13 = *param_2 + 1;
  if (uVar13 == 0xffff) {
    uVar13 = 0x1f;
  }
  *(uint *)(param_2 + 8) = param_4;
  *(uint *)(param_2 + 10) = param_5;
  *param_2 = uVar13;
  return uVar15;
}


