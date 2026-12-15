// FUN_0cb0375c @ 0xcb0375c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0cb0375c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,uint param_7,int param_8)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  if (param_5 == 0) {
    return 4;
  }
  *(short *)(param_5 + 0x18) = *(short *)(param_5 + 0x18) + 1;
  *(uint *)(param_5 + 8) = param_7;
  *(int *)(param_5 + 0xc) = param_8;
  if (*(int *)(param_5 + 0x10) == 0 && *(int *)(param_5 + 0x14) == 0) {
    FUN_0c561638(2,0x2cd10ed8,0x2cd110ac,(int)cRam2ce47c6a,0x2cd10ed8);
    *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_5 + 8);
    *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_5 + 0xc);
    *(undefined4 *)(param_5 + 0x3f8) = *(undefined4 *)(param_5 + 8);
    *(undefined4 *)(param_5 + 0x3fc) = *(undefined4 *)(param_5 + 0xc);
  }
  FUN_0cacc60c(param_1,*(undefined4 *)(param_5 + 0x804));
  if (*(int *)(*(int *)(param_5 + 0x804) + 4) == *(int *)(*(int *)(param_5 + 0x804) + 8)) {
    fVar18 = (float)FUN_0cacce84();
    FUN_0cacc73c(*(undefined4 *)(param_5 + 0x804),0x19);
    if (fVar18 == 1.3e+06 || fVar18 < 1.3e+06 != NAN(fVar18)) goto LAB_0cb037b0;
    sVar8 = *(short *)(param_5 + 0x802) + 1;
    iVar4 = (int)sVar8;
    *(short *)(param_5 + 0x802) = sVar8;
    uVar11 = (uint)*(ushort *)(param_5 + 0x18);
    iVar14 = (int)cRam2ce47c6b;
    FUN_0ca9d35c(fVar18);
    FUN_0c561638(3,0x2cd10ed8,0x2cd110bc,iVar14,0x2cd10ed8);
    if (*(short *)(param_5 + 0x802) < 10) goto LAB_0cb037b0;
    FUN_0c561638(3,0x2cd10ed8,0x2cd110e0,iVar14,0x2cd10ed8,(int)*(short *)(param_5 + 0x802),
                 *(undefined4 *)(param_5 + 0x7f0),*(undefined4 *)(param_5 + 0x7f4),iVar4,uVar11);
LAB_0cb03ba8:
    uVar3 = 3;
LAB_0cb03baa:
    pcVar10 = *(code **)(param_5 + 2000);
    *(undefined1 *)(param_5 + 0x801) = uVar3;
    goto joined_r0x0cb03bb4;
  }
LAB_0cb037b0:
  fVar18 = (float)FUN_0cacc598(param_1,*(undefined4 *)(param_5 + 4));
  fVar22 = *(float *)(param_5 + 0x20);
  fVar20 = *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x1c) = fVar22;
  *(float *)(param_5 + 0x20) = fVar20;
  *(float *)(param_5 + 0x24) = fVar18;
  if ((((fVar22 == 0.0) || (fVar20 == 0.0)) || (fVar18 == 0.0)) ||
     ((-1 < (int)((uint)(fVar22 < fVar20) << 0x1f) ||
      (fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18)))))) {
    uVar11 = *(uint *)(param_5 + 8);
    iVar14 = *(int *)(param_5 + 0xc);
  }
  else {
    bVar2 = *(byte *)(param_5 + 1000);
    if (0x77 < bVar2) goto LAB_0cb03c28;
    uVar11 = *(uint *)(param_5 + 8);
    iVar14 = *(int *)(param_5 + 0xc);
    iVar4 = bVar2 + 5;
    *(uint *)(param_5 + iVar4 * 8) = uVar11;
    *(int *)(param_5 + iVar4 * 8 + 4) = iVar14;
    *(byte *)(param_5 + 1000) = bVar2 + 1;
    *(char *)(param_5 + 0x3e9) = *(char *)(param_5 + 0x3e9) + '\x01';
  }
  fVar18 = (float)FUN_0ca9dc2c(uVar11 - *(uint *)(param_5 + 0x10),
                               (iVar14 - *(int *)(param_5 + 0x14)) -
                               (uint)(uVar11 < *(uint *)(param_5 + 0x10)));
  fVar20 = fVar18 / 1000.0;
  if (fVar20 < 54.0 == NAN(fVar20)) {
    if (*(char *)(param_5 + 0x1a) == '\0') {
      uVar1 = *(ushort *)(param_5 + 0x18);
      *(undefined1 *)(param_5 + 0x1a) = 1;
      uVar6 = FUN_0cb02e2c(param_5 + 0x5ec,*(undefined1 *)(param_5 + 0x7cc));
      iVar4 = (int)cRam2ce47c6a;
      FUN_0ca9d35c(uVar6);
      FUN_0ca9d35c(fVar18);
      FUN_0ca9d35c(((float)uVar1 * 1000.0) / fVar18);
      FUN_0c561638(2,0x2cd10ed8,0x2cd110f8,iVar4,0x2cd10ed8);
    }
    if (fVar20 < 59.5 != NAN(fVar20)) {
      uVar11 = *(uint *)(param_5 + 8);
      iVar14 = *(int *)(param_5 + 0xc);
      goto LAB_0cb0384a;
    }
    *(undefined1 *)(param_5 + 0x800) = 0;
    fVar20 = (float)FUN_0cb02e2c(param_5 + 0x5ec,*(undefined1 *)(param_5 + 0x7cc));
    iVar4 = (int)cRam2ce47c6b;
    FUN_0ca9d35c(fVar20);
    FUN_0ca9d35c(fVar18);
    FUN_0c561638(3,0x2cd10ed8,0x2cd11124,iVar4,0x2cd10ed8);
    if ((*(byte *)(param_5 + 0x7cc) < 0x14) || (fVar20 < 36000.0 != NAN(fVar20))) {
      if (*(uint *)(param_5 + 0x7f4) <= *(uint *)(param_5 + 0x7fc) &&
          (uint)(*(uint *)(param_5 + 0x7f8) <= *(uint *)(param_5 + 0x7f0)) <=
          *(uint *)(param_5 + 0x7f4) - *(uint *)(param_5 + 0x7fc)) goto LAB_0cb03ba8;
      uVar3 = 4;
      goto LAB_0cb03baa;
    }
LAB_0cb03ae6:
    uVar3 = 6;
    pcVar10 = *(code **)(param_5 + 2000);
    *(undefined1 *)(param_5 + 0x801) = 6;
joined_r0x0cb03bb4:
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)(uVar3,*(undefined4 *)(param_5 + 0x7d4));
      return 2;
    }
    return 4;
  }
LAB_0cb0384a:
  bVar2 = *(byte *)(param_5 + 0x5e0);
  if (bVar2 < 0x28) {
    iVar4 = param_5 + (uint)bVar2 * 4;
    *(undefined4 *)(iVar4 + 0x400) = param_2;
    *(undefined4 *)(iVar4 + 0x4a0) = param_3;
    *(undefined4 *)(iVar4 + 0x540) = param_4;
    *(byte *)(param_5 + 0x5e0) = bVar2 + 1;
  }
  uVar5 = iVar14 - *(int *)(param_5 + 0x3fc);
  uVar16 = (uint)(uVar11 < *(uint *)(param_5 + 0x3f8));
  if (uVar5 == uVar16 && (uint)(2000 < uVar11 - *(uint *)(param_5 + 0x3f8)) <= uVar5 - uVar16) {
    return 2;
  }
  uVar11 = (uint)*(byte *)(param_5 + 0x5e0);
  fVar18 = (float)FUN_0cacd1dc(param_5 + 0x400,uVar11);
  fVar23 = (float)(longlong)(int)uVar11 / (float)(longlong)(int)(uVar11 - 1);
  fVar20 = (float)FUN_0c5614a8(fVar23);
  fVar18 = fVar18 * fVar20;
  fVar20 = (float)FUN_0cacd1dc(param_5 + 0x4a0,uVar11);
  fVar22 = (float)FUN_0c5614a8(fVar23);
  fVar19 = (float)FUN_0cacd1dc(param_5 + 0x540,uVar11);
  fVar23 = (float)FUN_0c5614a8(fVar23);
  fVar21 = *(float *)(param_5 + 0x5e4);
  if (((fVar21 == fVar18 || fVar21 < fVar18 != (NAN(fVar21) || NAN(fVar18))) ||
      (fVar20 = fVar20 * fVar22, fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))
      )) || ((fVar19 = fVar19 * fVar23,
             fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19)) ||
             (-1 < (int)((uint)(fVar18 + fVar20 + fVar19 < *(float *)(param_5 + 0x5e8)) << 0x1f)))))
  {
    uVar16 = *(uint *)(param_5 + 0x7f0) + 2000;
    iVar4 = *(int *)(param_5 + 0x7f4) + (uint)(0xfffff82f < *(uint *)(param_5 + 0x7f0));
    *(char *)(param_5 + 1000) = *(char *)(param_5 + 1000) - *(char *)(param_5 + 0x3e9);
    uVar11 = iVar4 + *(int *)(param_5 + 0x7fc) + (uint)CARRY4(uVar16,*(uint *)(param_5 + 0x7f8));
    bVar17 = 20000 < uVar16 + *(uint *)(param_5 + 0x7f8);
    uVar5 = uVar11 - !bVar17;
    *(uint *)(param_5 + 0x7f0) = uVar16;
    *(int *)(param_5 + 0x7f4) = iVar4;
    if (uVar11 != 0 || uVar11 < bVar17) {
      FUN_0c561638(3,0x2cd10ed8,0x2cd11078,(int)cRam2ce47c6b,0x2cd10ed8);
LAB_0cb03c28:
      *(undefined2 *)(param_5 + 0x800) = 0x400;
      if (*(code **)(param_5 + 2000) != (code *)0x0) {
        (**(code **)(param_5 + 2000))(4,*(undefined4 *)(param_5 + 0x7d4));
        return 2;
      }
      return 4;
    }
    pcVar10 = *(code **)(param_5 + 2000);
    if (pcVar10 == (code *)0x0) {
      return 4;
    }
    uVar3 = 2;
  }
  else {
    uVar11 = (uint)*(byte *)(param_5 + 0x3e9);
    if ((uVar11 == 0) || (uVar5 = (uint)*(byte *)(param_5 + 1000), uVar5 < 2)) {
      fVar18 = (float)FUN_0cb02e2c(param_5 + 0x5ec,*(undefined1 *)(param_5 + 0x7cc));
      if ((0x18 < *(byte *)(param_5 + 0x7cc)) && (fVar18 < 40000.0 == NAN(fVar18)))
      goto LAB_0cb03cde;
    }
    else {
      cVar13 = '\0';
      if (uVar5 <= uVar11) {
        uVar11 = uVar11 - 1;
      }
      uVar16 = (uint)*(byte *)(param_5 + 0x7cc);
      puVar15 = (uint *)(param_5 + ((uVar5 + 4) - uVar11) * 8);
      do {
        fVar18 = (float)FUN_0ca9dc2c(puVar15[2] - *puVar15,
                                     (puVar15[3] - puVar15[1]) - (uint)(puVar15[2] < *puVar15));
        puVar15 = puVar15 + 2;
        if (((fVar18 < 300.0 == NAN(fVar18)) && (cVar7 = cVar13 + '\x01', fVar18 <= 2000.0)) &&
           (cVar13 = cVar7, uVar16 < 0x78)) {
          iVar4 = uVar16 + 0x17a;
          uVar11 = uVar16 + 1;
          uVar16 = uVar11 & 0xff;
          *(float *)(param_5 + iVar4 * 4 + 4) = fVar18;
          *(char *)(param_5 + 0x7cc) = (char)uVar11;
        }
      } while ((uint *)(param_5 + 0x20 + uVar5 * 8) != puVar15);
      fVar18 = (float)FUN_0cb02e2c(param_5 + 0x5ec,uVar16);
      if ((0x18 < *(byte *)(param_5 + 0x7cc)) && (fVar18 < 40000.0 == NAN(fVar18))) {
LAB_0cb03cde:
        *(undefined1 *)(param_5 + 0x800) = 0;
        iVar4 = (int)cRam2ce47c6a;
        FUN_0ca9d35c(fVar18);
        FUN_0c561638(2,0x2cd10ed8,0x2cd11144,iVar4,0x2cd10ed8);
        goto LAB_0cb03ae6;
      }
      if (cVar13 != '\0') {
        if (*(code **)(param_5 + 2000) == (code *)0x0) {
          return 4;
        }
        (**(code **)(param_5 + 2000))(7,*(undefined4 *)(param_5 + 0x7d4));
        goto LAB_0cb03a62;
      }
    }
    uVar11 = *(uint *)(param_5 + 0x7f0);
    uVar16 = *(uint *)(param_5 + 0x7f8) + 2000;
    uVar9 = *(uint *)(param_5 + 0x7f4);
    uVar5 = *(int *)(param_5 + 0x7fc) + (uint)(0xfffff82f < *(uint *)(param_5 + 0x7f8));
    uVar12 = uVar5 + uVar9 + CARRY4(uVar16,uVar11);
    *(uint *)(param_5 + 0x7f8) = uVar16;
    *(uint *)(param_5 + 0x7fc) = uVar5;
    if (uVar12 == 0 && (20000 < uVar16 + uVar11) <= uVar12) {
      if (*(int *)(param_5 + 2000) == 0) {
        return 4;
      }
      uVar16 = *(uint *)(param_5 + 0x10);
      uVar11 = param_8 - *(int *)(param_5 + 0x14);
      uVar5 = (uint)(param_7 < uVar16);
      iVar4 = (int)cRam2ce47c6a;
      FUN_0c561638(2,0x2cd10ed8,0x2cd11158,iVar4,0x2cd10ed8);
      if (uVar11 != uVar5 || uVar11 - uVar5 < (uint)(0xdac < param_7 - uVar16)) {
        FUN_0c561638(2,0x2cd10ed8,0x2cd1116c,iVar4,0x2cd10ed8);
        (**(code **)(param_5 + 2000))(1,*(undefined4 *)(param_5 + 0x7d4));
      }
      goto LAB_0cb03a62;
    }
    if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)(uVar16 <= uVar11)) {
      uVar6 = 0x2cd11078;
    }
    else {
      uVar6 = 0x2cd11060;
    }
    FUN_0c561638(3,0x2cd10ed8,uVar6,(int)cRam2ce47c6b,0x2cd10ed8);
    *(undefined1 *)(param_5 + 0x800) = 0;
    uVar5 = *(uint *)(param_5 + 0x7fc);
    if (uVar5 < *(uint *)(param_5 + 0x7f4) ||
        *(uint *)(param_5 + 0x7f4) - uVar5 <
        (uint)(*(uint *)(param_5 + 0x7f8) <= *(uint *)(param_5 + 0x7f0))) {
      uVar3 = 4;
    }
    else {
      uVar3 = 3;
    }
    pcVar10 = *(code **)(param_5 + 2000);
    *(undefined1 *)(param_5 + 0x801) = uVar3;
    if (pcVar10 == (code *)0x0) goto LAB_0cb03a62;
  }
  (*pcVar10)(uVar3,*(undefined4 *)(param_5 + 0x7d4),uVar5);
LAB_0cb03a62:
  *(undefined4 *)(param_5 + 0x3f8) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_5 + 0x3fc) = *(undefined4 *)(param_5 + 0xc);
  *(undefined1 *)(param_5 + 0x3e9) = 0;
  *(undefined1 *)(param_5 + 0x5e0) = 0;
  return 2;
}


