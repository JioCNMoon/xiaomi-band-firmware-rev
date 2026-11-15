//  @ 0xc414394  (thumb)

undefined4
FUN_0c414394(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  char cVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  if (param_5 == 0) {
    return 4;
  }
  *(short *)(param_5 + 0x18) = *(short *)(param_5 + 0x18) + 1;
  *(undefined4 *)(param_5 + 8) = param_7;
  *(undefined4 *)(param_5 + 0xc) = param_8;
  if (*(int *)(param_5 + 0x10) == 0 && *(int *)(param_5 + 0x14) == 0) {
    func_0x0c18b3e0(2,0x2c764a78,0x2c764bc4,0x49,0x2c764a78);
    *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_5 + 8);
    *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_5 + 0xc);
    *(undefined4 *)(param_5 + 0x3f8) = *(undefined4 *)(param_5 + 8);
    *(undefined4 *)(param_5 + 0x3fc) = *(undefined4 *)(param_5 + 0xc);
  }
  fVar17 = (float)func_0x0c3f0954(param_1,*(undefined4 *)(param_5 + 4));
  fVar21 = *(float *)(param_5 + 0x20);
  fVar19 = *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x1c) = fVar21;
  *(float *)(param_5 + 0x20) = fVar19;
  *(float *)(param_5 + 0x24) = fVar17;
  if ((((fVar21 == 0.0) || (fVar19 == 0.0)) || (fVar17 == 0.0)) ||
     ((-1 < (int)((uint)(fVar21 < fVar19) << 0x1f) ||
      (fVar19 == fVar17 || fVar19 < fVar17 != (NAN(fVar19) || NAN(fVar17)))))) {
    uVar3 = *(uint *)(param_5 + 8);
    iVar4 = *(int *)(param_5 + 0xc);
  }
  else {
    bVar2 = *(byte *)(param_5 + 1000);
    if (bVar2 == 0x78) {
      *(undefined1 *)(param_5 + 0x800) = 0;
      if (*(code **)(param_5 + 2000) != (code *)0x0) {
        (**(code **)(param_5 + 2000))(3,*(undefined4 *)(param_5 + 0x7d4));
        return 2;
      }
    }
    uVar3 = *(uint *)(param_5 + 8);
    iVar4 = *(int *)(param_5 + 0xc);
    iVar6 = bVar2 + 5;
    *(uint *)(param_5 + iVar6 * 8) = uVar3;
    *(int *)(param_5 + iVar6 * 8 + 4) = iVar4;
    *(byte *)(param_5 + 1000) = bVar2 + 1;
    *(char *)(param_5 + 0x3e9) = *(char *)(param_5 + 0x3e9) + '\x01';
  }
  fVar17 = (float)func_0x0c4868f8(uVar3 - *(uint *)(param_5 + 0x10),
                                  (iVar4 - *(int *)(param_5 + 0x14)) -
                                  (uint)(uVar3 < *(uint *)(param_5 + 0x10)));
  fVar19 = fVar17 / 1000.0;
  if ((fVar19 < 54.0 == NAN(fVar19)) && (*(char *)(param_5 + 0x1a) == '\0')) {
    uVar1 = *(ushort *)(param_5 + 0x18);
    *(undefined1 *)(param_5 + 0x1a) = 1;
    if (*(byte *)(param_5 + 0x7cc) != 0) {
      fVar21 = 0.0;
      pfVar7 = (float *)(param_5 + 0x5ec);
      uVar3 = 0;
      do {
        fVar18 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        uVar3 = uVar3 + 1;
        fVar21 = fVar21 + fVar18;
      } while (*(byte *)(param_5 + 0x7cc) != uVar3);
      func_0x0c486028(fVar21);
    }
    func_0x0c486028(fVar17);
    func_0x0c486028(((float)uVar1 * 1000.0) / fVar17);
    func_0x0c18b3e0(2,0x2c764a78,0x2c764bd4,0x49,0x2c764a78);
    if (fVar19 < 59.5 == NAN(fVar19)) {
LAB_0c4144b6:
      uVar3 = 0;
      *(undefined1 *)(param_5 + 0x800) = 0;
      if (*(int *)(param_5 + 2000) == 0) {
        return 4;
      }
      if (*(byte *)(param_5 + 0x7cc) == 0) {
        func_0x0c486028(fVar17);
        func_0x0c18b3e0(3,0x2c764a78,0x2c764c00,0x57,0x2c764a78);
      }
      else {
        fVar19 = 0.0;
        pfVar7 = (float *)(param_5 + 0x5ec);
        do {
          fVar21 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          uVar3 = uVar3 + 1;
          fVar19 = fVar19 + fVar21;
        } while (*(byte *)(param_5 + 0x7cc) != uVar3);
        func_0x0c486028(fVar19);
        func_0x0c486028(fVar17);
        func_0x0c18b3e0(3,0x2c764a78,0x2c764c00,0x57,0x2c764a78);
        if ((0x2c < *(byte *)(param_5 + 0x7cc)) && (fVar19 < 36000.0 == NAN(fVar19))) {
          *(undefined1 *)(param_5 + 0x801) = 5;
          (**(code **)(param_5 + 2000))(5,*(undefined4 *)(param_5 + 0x7d4));
          return 2;
        }
      }
      uVar3 = *(uint *)(param_5 + 0x7fc);
      uVar9 = *(uint *)(param_5 + 0x7f4);
      bVar16 = *(uint *)(param_5 + 0x7f8) <= *(uint *)(param_5 + 0x7f0);
      if (uVar3 < uVar9 || uVar9 - uVar3 < (uint)bVar16) {
        uVar8 = 3;
      }
      else {
        uVar8 = 2;
      }
      (**(code **)(param_5 + 2000))
                (uVar8,*(undefined4 *)(param_5 + 0x7d4),*(code **)(param_5 + 2000),
                 (uVar9 - uVar3) - (uint)!bVar16);
      return 2;
    }
  }
  else if (fVar19 < 59.5 == NAN(fVar19)) goto LAB_0c4144b6;
  bVar2 = *(byte *)(param_5 + 0x5e0);
  if (bVar2 < 0x28) {
    iVar4 = param_5 + (uint)bVar2 * 4;
    *(undefined4 *)(iVar4 + 0x400) = param_2;
    *(undefined4 *)(iVar4 + 0x4a0) = param_3;
    *(undefined4 *)(iVar4 + 0x540) = param_4;
    *(byte *)(param_5 + 0x5e0) = bVar2 + 1;
  }
  uVar3 = *(uint *)(param_5 + 8) - *(uint *)(param_5 + 0x3f8);
  uVar9 = (*(int *)(param_5 + 0xc) - *(int *)(param_5 + 0x3fc)) -
          (uint)(*(uint *)(param_5 + 8) < *(uint *)(param_5 + 0x3f8));
  if (uVar9 == 0 && (0x5dc < uVar3) <= uVar9) {
    return 2;
  }
  uVar5 = (uint)*(byte *)(param_5 + 0x5e0);
  fVar17 = (float)func_0x0c3f0dec(param_5 + 0x400,uVar5,uVar3,uVar9 - (0x5dc >= uVar3));
  fVar22 = (float)(longlong)(int)uVar5 / (float)(longlong)(int)(uVar5 - 1);
  fVar19 = (float)func_0x0c487eb0(fVar22);
  fVar17 = fVar17 * fVar19;
  fVar19 = (float)func_0x0c3f0dec(param_5 + 0x4a0,uVar5);
  fVar21 = (float)func_0x0c487eb0(fVar22);
  fVar18 = (float)func_0x0c3f0dec(param_5 + 0x540,uVar5);
  fVar22 = (float)func_0x0c487eb0(fVar22);
  fVar20 = *(float *)(param_5 + 0x5e4);
  if ((((fVar20 == fVar17 || fVar20 < fVar17 != (NAN(fVar20) || NAN(fVar17))) ||
       (fVar19 = fVar19 * fVar21,
       fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19)))) ||
      (fVar18 = fVar18 * fVar22, fVar20 == fVar18 || fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18))
      )) || (-1 < (int)((uint)(fVar17 + fVar19 + fVar18 < *(float *)(param_5 + 0x5e8)) << 0x1f))) {
    *(char *)(param_5 + 1000) = *(char *)(param_5 + 1000) - *(char *)(param_5 + 0x3e9);
    uVar9 = *(uint *)(param_5 + 0x7f0) + 0x5dc;
    iVar4 = *(int *)(param_5 + 0x7f4) + (uint)(0xfffffa23 < *(uint *)(param_5 + 0x7f0));
    uVar3 = iVar4 + *(int *)(param_5 + 0x7fc) + (uint)CARRY4(uVar9,*(uint *)(param_5 + 0x7f8));
    *(uint *)(param_5 + 0x7f0) = uVar9;
    *(int *)(param_5 + 0x7f4) = iVar4;
    if (uVar3 != 0 || uVar3 < (20000 < uVar9 + *(uint *)(param_5 + 0x7f8))) {
      func_0x0c18b3e0(3,0x2c764a78,0x2c764c4c,0x57,0x2c764a78);
      pcVar11 = *(code **)(param_5 + 2000);
      *(undefined1 *)(param_5 + 0x800) = 0;
      if (pcVar11 == (code *)0x0) {
        return 4;
      }
      uVar8 = 3;
      goto LAB_0c414924;
    }
    pcVar11 = *(code **)(param_5 + 2000);
    if (pcVar11 == (code *)0x0) {
      return 4;
    }
    uVar8 = 1;
  }
  else {
    uVar3 = (uint)*(byte *)(param_5 + 0x3e9);
    if (((uVar3 == 0) || (uVar9 = (uint)*(byte *)(param_5 + 1000), uVar9 < 2)) ||
       ((uVar9 <= uVar3 && (uVar3 = uVar3 - 1, uVar3 == 0)))) {
      uVar5 = (uint)*(byte *)(param_5 + 0x7cc);
      cVar12 = '\0';
      if (uVar5 != 0) goto LAB_0c4147b8;
    }
    else {
      cVar12 = '\0';
      uVar5 = (uint)*(byte *)(param_5 + 0x7cc);
      puVar14 = (uint *)(param_5 + ((uVar9 + 4) - uVar3) * 8);
      do {
        puVar15 = puVar14 + 2;
        fVar17 = (float)func_0x0c4868f8(puVar14[2] - *puVar14,
                                        (puVar14[3] - puVar14[1]) - (uint)(puVar14[2] < *puVar14));
        if (fVar17 < 300.0 == NAN(fVar17)) {
          iVar4 = uVar5 + 0x17a;
          uVar3 = uVar5 + 1;
          if (fVar17 <= 1500.0) {
            uVar5 = uVar3 & 0xff;
            *(float *)(param_5 + iVar4 * 4 + 4) = fVar17;
            *(char *)(param_5 + 0x7cc) = (char)uVar3;
            cVar12 = cVar12 + '\x01';
          }
        }
        puVar14 = puVar15;
      } while ((uint *)(param_5 + 0x20 + uVar9 * 8) != puVar15);
      if (uVar5 != 0) {
LAB_0c4147b8:
        fVar17 = 0.0;
        uVar3 = 0;
        pfVar7 = (float *)(param_5 + 0x5ec);
        do {
          fVar19 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          uVar3 = uVar3 + 1;
          fVar17 = fVar17 + fVar19;
        } while (uVar5 != uVar3);
        if ((0x1d < uVar5) && (fVar17 < 40000.0 == NAN(fVar17))) {
          *(undefined1 *)(param_5 + 0x800) = 0;
          func_0x0c486028(fVar17);
          func_0x0c18b3e0(2,0x2c764a78,0x2c764c20,0x49,0x2c764a78);
          uVar8 = 5;
          pcVar11 = *(code **)(param_5 + 2000);
          *(undefined1 *)(param_5 + 0x801) = 5;
          if (pcVar11 == (code *)0x0) {
            return 4;
          }
LAB_0c414924:
          (*pcVar11)(uVar8,*(undefined4 *)(param_5 + 0x7d4));
          return 2;
        }
      }
      if (cVar12 != '\0') {
        if (*(code **)(param_5 + 2000) == (code *)0x0) {
          return 4;
        }
        (**(code **)(param_5 + 2000))(6,*(undefined4 *)(param_5 + 0x7d4));
        goto LAB_0c414852;
      }
    }
    uVar10 = *(uint *)(param_5 + 0x7f8) + 0x5dc;
    uVar5 = *(int *)(param_5 + 0x7fc) + (uint)(0xfffffa23 < *(uint *)(param_5 + 0x7f8));
    *(uint *)(param_5 + 0x7f8) = uVar10;
    *(uint *)(param_5 + 0x7fc) = uVar5;
    uVar9 = *(uint *)(param_5 + 0x7f0);
    uVar3 = *(uint *)(param_5 + 0x7f4);
    uVar13 = uVar5 + uVar3 + CARRY4(uVar10,uVar9);
    if (uVar13 == 0 && (20000 < uVar10 + uVar9) <= uVar13) {
      if (*(code **)(param_5 + 2000) == (code *)0x0) {
        return 4;
      }
      (**(code **)(param_5 + 2000))(0,*(undefined4 *)(param_5 + 0x7d4));
      goto LAB_0c414852;
    }
    if (uVar3 < uVar5 || uVar5 - uVar3 < (uint)(uVar9 <= uVar10)) {
      uVar8 = 0x2c764c34;
    }
    else {
      uVar8 = 0x2c764c4c;
    }
    func_0x0c18b3e0(3,0x2c764a78,uVar8,0x57,0x2c764a78);
    *(undefined1 *)(param_5 + 0x800) = 0;
    pcVar11 = *(code **)(param_5 + 2000);
    if (*(uint *)(param_5 + 0x7fc) < *(uint *)(param_5 + 0x7f4) ||
        *(uint *)(param_5 + 0x7f4) - *(uint *)(param_5 + 0x7fc) <
        (uint)(*(uint *)(param_5 + 0x7f8) <= *(uint *)(param_5 + 0x7f0))) {
      uVar8 = 3;
    }
    else {
      uVar8 = 2;
    }
    if (pcVar11 == (code *)0x0) goto LAB_0c414852;
  }
  (*pcVar11)(uVar8,*(undefined4 *)(param_5 + 0x7d4));
LAB_0c414852:
  *(undefined4 *)(param_5 + 0x3f8) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_5 + 0x3fc) = *(undefined4 *)(param_5 + 0xc);
  *(undefined1 *)(param_5 + 0x3e9) = 0;
  *(undefined1 *)(param_5 + 0x5e0) = 0;
  return 2;
}


