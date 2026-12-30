// FUN_0c6cad54 @ 0xc6cad54  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c6cad54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,uint param_7,int param_8)

{
  ushort uVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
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
  *(uint *)(param_5 + 8) = param_7;
  *(int *)(param_5 + 0xc) = param_8;
  if (*(int *)(param_5 + 0x10) == 0 && *(int *)(param_5 + 0x14) == 0) {
    FUN_0c36f218(2,0x2cc1fa20,0x2cc1fbf4,(int)cRam2cd5489a,0x2cc1fa20);
    *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_5 + 8);
    *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_5 + 0xc);
    *(undefined4 *)(param_5 + 0x3f8) = *(undefined4 *)(param_5 + 8);
    *(undefined4 *)(param_5 + 0x3fc) = *(undefined4 *)(param_5 + 0xc);
  }
  FUN_0c6950e8(param_1,*(undefined4 *)(param_5 + 0x804));
  if (*(int *)(*(int *)(param_5 + 0x804) + 4) == *(int *)(*(int *)(param_5 + 0x804) + 8)) {
    fVar17 = (float)FUN_0c695960();
    FUN_0c695218(*(undefined4 *)(param_5 + 0x804),0x19);
    if (fVar17 == 1.3e+06 || fVar17 < 1.3e+06 != NAN(fVar17)) goto LAB_0c6cada8;
    sVar7 = *(short *)(param_5 + 0x802) + 1;
    iVar4 = (int)sVar7;
    *(short *)(param_5 + 0x802) = sVar7;
    uVar10 = (uint)*(ushort *)(param_5 + 0x18);
    iVar13 = (int)cRam2cd5489b;
    FUN_0c67ddfc(fVar17);
    FUN_0c36f218(3,0x2cc1fa20,0x2cc1fc04,iVar13,0x2cc1fa20);
    if (*(short *)(param_5 + 0x802) < 10) goto LAB_0c6cada8;
    FUN_0c36f218(3,0x2cc1fa20,0x2cc1fc28,iVar13,0x2cc1fa20,(int)*(short *)(param_5 + 0x802),
                 *(undefined4 *)(param_5 + 0x7f0),*(undefined4 *)(param_5 + 0x7f4),iVar4,uVar10);
LAB_0c6cb198:
    uVar3 = 3;
LAB_0c6cb19a:
    pcVar9 = *(code **)(param_5 + 2000);
    *(undefined1 *)(param_5 + 0x801) = uVar3;
    goto joined_r0x0c6cb1a4;
  }
LAB_0c6cada8:
  fVar17 = (float)FUN_0c695074(param_1,*(undefined4 *)(param_5 + 4));
  fVar21 = *(float *)(param_5 + 0x20);
  fVar19 = *(float *)(param_5 + 0x24);
  *(float *)(param_5 + 0x1c) = fVar21;
  *(float *)(param_5 + 0x20) = fVar19;
  *(float *)(param_5 + 0x24) = fVar17;
  if ((((fVar21 == 0.0) || (fVar19 == 0.0)) || (fVar17 == 0.0)) ||
     ((-1 < (int)((uint)(fVar21 < fVar19) << 0x1f) ||
      (fVar19 < fVar17 != (NAN(fVar19) || NAN(fVar17)))))) {
    uVar10 = *(uint *)(param_5 + 8);
    iVar13 = *(int *)(param_5 + 0xc);
  }
  else {
    bVar2 = *(byte *)(param_5 + 1000);
    if (bVar2 == 0x78) goto LAB_0c6cb218;
    uVar10 = *(uint *)(param_5 + 8);
    iVar13 = *(int *)(param_5 + 0xc);
    iVar4 = bVar2 + 5;
    *(uint *)(param_5 + iVar4 * 8) = uVar10;
    *(int *)(param_5 + iVar4 * 8 + 4) = iVar13;
    *(byte *)(param_5 + 1000) = bVar2 + 1;
    *(char *)(param_5 + 0x3e9) = *(char *)(param_5 + 0x3e9) + '\x01';
  }
  fVar17 = (float)FUN_0c67e6cc(uVar10 - *(uint *)(param_5 + 0x10),
                               (iVar13 - *(int *)(param_5 + 0x14)) -
                               (uint)(uVar10 < *(uint *)(param_5 + 0x10)));
  fVar19 = fVar17 / 1000.0;
  if (fVar19 < 54.0 == NAN(fVar19)) {
    if (*(char *)(param_5 + 0x1a) == '\0') {
      uVar1 = *(ushort *)(param_5 + 0x18);
      *(undefined1 *)(param_5 + 0x1a) = 1;
      uVar6 = FUN_0c6ca420(param_5 + 0x5ec,*(undefined1 *)(param_5 + 0x7cc));
      iVar4 = (int)cRam2cd5489a;
      FUN_0c67ddfc(uVar6);
      FUN_0c67ddfc(fVar17);
      FUN_0c67ddfc(((float)uVar1 * 1000.0) / fVar17);
      FUN_0c36f218(2,0x2cc1fa20,0x2cc1fc40,iVar4,0x2cc1fa20);
    }
    if (fVar19 < 59.5 != NAN(fVar19)) {
      uVar10 = *(uint *)(param_5 + 8);
      iVar13 = *(int *)(param_5 + 0xc);
      goto LAB_0c6cae42;
    }
    *(undefined1 *)(param_5 + 0x800) = 0;
    fVar19 = (float)FUN_0c6ca420(param_5 + 0x5ec,*(undefined1 *)(param_5 + 0x7cc));
    iVar4 = (int)cRam2cd5489b;
    FUN_0c67ddfc(fVar19);
    FUN_0c67ddfc(fVar17);
    FUN_0c36f218(3,0x2cc1fa20,0x2cc1fc6c,iVar4,0x2cc1fa20);
    if ((*(byte *)(param_5 + 0x7cc) < 0x14) || (fVar19 < 36000.0 != NAN(fVar19))) {
      if (*(uint *)(param_5 + 0x7f4) <= *(uint *)(param_5 + 0x7fc) &&
          (uint)(*(uint *)(param_5 + 0x7f8) <= *(uint *)(param_5 + 0x7f0)) <=
          *(uint *)(param_5 + 0x7f4) - *(uint *)(param_5 + 0x7fc)) goto LAB_0c6cb198;
      uVar3 = 4;
      goto LAB_0c6cb19a;
    }
LAB_0c6cb0d6:
    uVar3 = 6;
    pcVar9 = *(code **)(param_5 + 2000);
    *(undefined1 *)(param_5 + 0x801) = 6;
joined_r0x0c6cb1a4:
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(uVar3,*(undefined4 *)(param_5 + 0x7d4));
      return 2;
    }
    return 4;
  }
LAB_0c6cae42:
  bVar2 = *(byte *)(param_5 + 0x5e0);
  if (bVar2 < 0x28) {
    iVar4 = param_5 + (uint)bVar2 * 4;
    *(undefined4 *)(iVar4 + 0x400) = param_2;
    *(undefined4 *)(iVar4 + 0x4a0) = param_3;
    *(undefined4 *)(iVar4 + 0x540) = param_4;
    *(byte *)(param_5 + 0x5e0) = bVar2 + 1;
  }
  uVar5 = iVar13 - *(int *)(param_5 + 0x3fc);
  uVar14 = (uint)(uVar10 < *(uint *)(param_5 + 0x3f8));
  if (uVar5 == uVar14 && (uint)(2000 < uVar10 - *(uint *)(param_5 + 0x3f8)) <= uVar5 - uVar14) {
    return 2;
  }
  uVar10 = (uint)*(byte *)(param_5 + 0x5e0);
  fVar17 = (float)FUN_0c695cb8(param_5 + 0x400,uVar10);
  fVar22 = (float)(longlong)(int)uVar10 / (float)(longlong)(int)(uVar10 - 1);
  fVar19 = (float)FUN_0c36f0d8(fVar22);
  fVar17 = fVar17 * fVar19;
  fVar19 = (float)FUN_0c695cb8(param_5 + 0x4a0,uVar10);
  fVar21 = (float)FUN_0c36f0d8(fVar22);
  fVar18 = (float)FUN_0c695cb8(param_5 + 0x540,uVar10);
  fVar22 = (float)FUN_0c36f0d8(fVar22);
  fVar20 = *(float *)(param_5 + 0x5e4);
  if (((fVar20 == fVar17 || fVar20 < fVar17 != (NAN(fVar20) || NAN(fVar17))) ||
      (fVar19 = fVar19 * fVar21, fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))
      )) || ((fVar18 = fVar18 * fVar22,
             fVar20 == fVar18 || fVar20 < fVar18 != (NAN(fVar20) || NAN(fVar18)) ||
             (-1 < (int)((uint)(fVar17 + fVar19 + fVar18 < *(float *)(param_5 + 0x5e8)) << 0x1f)))))
  {
    uVar14 = *(uint *)(param_5 + 0x7f0) + 2000;
    iVar4 = *(int *)(param_5 + 0x7f4) + (uint)(0xfffff82f < *(uint *)(param_5 + 0x7f0));
    *(char *)(param_5 + 1000) = *(char *)(param_5 + 1000) - *(char *)(param_5 + 0x3e9);
    uVar10 = iVar4 + *(int *)(param_5 + 0x7fc) + (uint)CARRY4(uVar14,*(uint *)(param_5 + 0x7f8));
    bVar16 = 20000 < uVar14 + *(uint *)(param_5 + 0x7f8);
    uVar5 = uVar10 - !bVar16;
    *(uint *)(param_5 + 0x7f0) = uVar14;
    *(int *)(param_5 + 0x7f4) = iVar4;
    if (uVar10 != 0 || uVar10 < bVar16) {
      FUN_0c36f218(3,0x2cc1fa20,0x2cc1fbc0,(int)cRam2cd5489b,0x2cc1fa20);
LAB_0c6cb218:
      *(undefined2 *)(param_5 + 0x800) = 0x400;
      if (*(code **)(param_5 + 2000) != (code *)0x0) {
        (**(code **)(param_5 + 2000))(4,*(undefined4 *)(param_5 + 0x7d4));
        return 2;
      }
      return 4;
    }
    pcVar9 = *(code **)(param_5 + 2000);
    if (pcVar9 == (code *)0x0) {
      return 4;
    }
    uVar3 = 2;
  }
  else {
    uVar10 = (uint)*(byte *)(param_5 + 0x3e9);
    if ((uVar10 == 0) || (uVar5 = (uint)*(byte *)(param_5 + 1000), uVar5 < 2)) {
      fVar17 = (float)FUN_0c6ca420(param_5 + 0x5ec,*(undefined1 *)(param_5 + 0x7cc));
      if ((0x18 < *(byte *)(param_5 + 0x7cc)) &&
         (fVar17 < _FUN_0c6cb43c == (NAN(fVar17) || NAN(_FUN_0c6cb43c)))) goto LAB_0c6cb2ce;
    }
    else {
      cVar12 = '\0';
      if (uVar5 <= uVar10) {
        uVar10 = uVar10 - 1;
      }
      uVar14 = (uint)*(byte *)(param_5 + 0x7cc);
      puVar15 = (uint *)(param_5 + ((uVar5 + 4) - uVar10) * 8);
      do {
        fVar17 = (float)FUN_0c67e6cc(puVar15[2] - *puVar15,
                                     (puVar15[3] - puVar15[1]) - (uint)(puVar15[2] < *puVar15));
        puVar15 = puVar15 + 2;
        if (fVar17 < 300.0 == NAN(fVar17)) {
          iVar4 = uVar14 + 0x17a;
          uVar10 = uVar14 + 1;
          if (fVar17 <= 2000.0) {
            uVar14 = uVar10 & 0xff;
            *(float *)(param_5 + iVar4 * 4 + 4) = fVar17;
            *(char *)(param_5 + 0x7cc) = (char)uVar10;
            cVar12 = cVar12 + '\x01';
          }
        }
      } while ((uint *)(param_5 + 0x20 + uVar5 * 8) != puVar15);
      fVar17 = (float)FUN_0c6ca420(param_5 + 0x5ec,uVar14);
      if ((0x18 < *(byte *)(param_5 + 0x7cc)) && (fVar17 < 40000.0 == NAN(fVar17))) {
LAB_0c6cb2ce:
        *(undefined1 *)(param_5 + 0x800) = 0;
        iVar4 = (int)cRam2cd5489a;
        FUN_0c67ddfc(fVar17);
        FUN_0c36f218(2,0x2cc1fa20,0x2cc1fc8c,iVar4,0x2cc1fa20);
        goto LAB_0c6cb0d6;
      }
      if (cVar12 != '\0') {
        if (*(code **)(param_5 + 2000) == (code *)0x0) {
          return 4;
        }
        (**(code **)(param_5 + 2000))(7,*(undefined4 *)(param_5 + 0x7d4));
        goto LAB_0c6cb052;
      }
    }
    uVar10 = *(uint *)(param_5 + 0x7f0);
    uVar14 = *(uint *)(param_5 + 0x7f8) + 2000;
    uVar8 = *(uint *)(param_5 + 0x7f4);
    uVar5 = *(int *)(param_5 + 0x7fc) + (uint)(0xfffff82f < *(uint *)(param_5 + 0x7f8));
    uVar11 = uVar5 + uVar8 + CARRY4(uVar14,uVar10);
    *(uint *)(param_5 + 0x7f8) = uVar14;
    *(uint *)(param_5 + 0x7fc) = uVar5;
    if (uVar11 == 0 && (20000 < uVar14 + uVar10) <= uVar11) {
      if (*(int *)(param_5 + 2000) == 0) {
        return 4;
      }
      uVar14 = *(uint *)(param_5 + 0x10);
      uVar10 = param_8 - *(int *)(param_5 + 0x14);
      uVar5 = (uint)(param_7 < uVar14);
      iVar4 = (int)cRam2cd5489a;
      FUN_0c36f218(2,0x2cc1fa20,0x2cc1fca0,iVar4,0x2cc1fa20);
      if (uVar10 != uVar5 || uVar10 - uVar5 < (uint)(0xdac < param_7 - uVar14)) {
        FUN_0c36f218(2,0x2cc1fa20,0x2cc1fcb4,iVar4,0x2cc1fa20);
        (**(code **)(param_5 + 2000))(1,*(undefined4 *)(param_5 + 0x7d4));
      }
      goto LAB_0c6cb052;
    }
    if (uVar5 < uVar8 || uVar8 - uVar5 < (uint)(uVar14 <= uVar10)) {
      uVar6 = 0x2cc1fbc0;
    }
    else {
      uVar6 = 0x2cc1fba8;
    }
    FUN_0c36f218(3,0x2cc1fa20,uVar6,(int)cRam2cd5489b,0x2cc1fa20);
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
    pcVar9 = *(code **)(param_5 + 2000);
    *(undefined1 *)(param_5 + 0x801) = uVar3;
    if (pcVar9 == (code *)0x0) goto LAB_0c6cb052;
  }
  (*pcVar9)(uVar3,*(undefined4 *)(param_5 + 0x7d4),uVar5);
LAB_0c6cb052:
  *(undefined4 *)(param_5 + 0x3f8) = *(undefined4 *)(param_5 + 8);
  *(undefined4 *)(param_5 + 0x3fc) = *(undefined4 *)(param_5 + 0xc);
  *(undefined1 *)(param_5 + 0x3e9) = 0;
  *(undefined1 *)(param_5 + 0x5e0) = 0;
  return 2;
}


