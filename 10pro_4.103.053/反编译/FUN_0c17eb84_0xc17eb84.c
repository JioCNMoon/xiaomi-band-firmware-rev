// FUN_0c17eb84 @ 0xc17eb84  (thumb)

/* WARNING: Possible PIC construction at 0x0c13c65c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c13c67e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c17e8f0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c13c682) */
/* WARNING: Removing unreachable block (ram,0x0c13c686) */
/* WARNING: Removing unreachable block (ram,0x0c13c660) */
/* WARNING: Removing unreachable block (ram,0x0c13c668) */
/* WARNING: Removing unreachable block (ram,0x0c13fc14) */
/* WARNING: Removing unreachable block (ram,0x0c13fc44) */
/* WARNING: Removing unreachable block (ram,0x0c13fc64) */
/* WARNING: Removing unreachable block (ram,0x0c13fc3c) */
/* WARNING: Removing unreachable block (ram,0x0c17e8f4) */
/* WARNING: Removing unreachable block (ram,0x0c17eadc) */
/* WARNING: Removing unreachable block (ram,0x0c17eae0) */
/* WARNING: Removing unreachable block (ram,0x0c17eaf8) */
/* WARNING: Removing unreachable block (ram,0x0c17e780) */

int * FUN_0c17eb84(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  byte bVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  ulonglong uVar23;
  int iStack_150;
  int *piStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [4];
  int iStack_134;
  int *piStack_130;
  undefined4 uStack_124;
  float fStack_110;
  float fStack_10c;
  int *piStack_108;
  undefined4 uStack_104;
  undefined2 uStack_100;
  int iStack_f4;
  int iStack_f0;
  undefined4 uStack_e4;
  
  piVar8 = (int *)func_0x0c195bfc(0x2cd86ea8);
  if (piVar8 != (int *)0x1) {
    return piVar8;
  }
  uVar1 = func_0x0c195dac();
  piVar2 = (int *)func_0x0c19615c(param_2);
  piVar8 = piVar2;
  switch(uVar1) {
  case 2:
    iVar3 = FUN_0c1675f4();
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    piVar8 = (int *)FUN_0c167678();
    if (piVar8 != (int *)0x1) {
      return piVar8;
    }
    FUN_0c167ad4(iVar3,&iStack_134);
    FUN_0c17da00(piVar2,&iStack_f4,&piStack_14c);
    piStack_130 = (int *)((int)piStack_130 - iStack_f0);
    iStack_134 = iStack_134 - iStack_f4;
    if (-1 < (int)((uint)*(byte *)(piVar2 + 0x15) << 0x1f)) {
      iVar4 = func_0x0c195d2c(piVar2,0x20000,0x50);
      iVar5 = (int)piStack_14c - iVar4;
      aiStack_144[0] = iVar4;
      piVar8 = (int *)FUN_0c13d740(piVar2,0x10000);
      iVar3 = iVar4;
      if (piVar8 == (int *)0x0) {
        iVar6 = iVar5;
        if (iVar5 < 0) {
          iVar6 = iVar5 + 3;
        }
        iVar3 = iVar6 >> 2;
        if (iVar6 >> 2 < iVar4) {
          iVar3 = iVar4;
        }
      }
      piVar12 = (int *)(iVar5 - iVar3);
      piStack_14c = piVar12;
      if ((int)piVar12 < 1) {
        piVar8 = (int *)0x1;
        piStack_14c = piVar8;
      }
      if (0 < (int)piVar12) {
        piVar8 = (int *)((int)piStack_14c * (int)piStack_14c);
      }
      if ((int)piVar8 < iStack_134 * iStack_134 + (int)piStack_130 * (int)piStack_130) {
        *(byte *)(piVar2 + 0x15) = *(byte *)(piVar2 + 0x15) | 1;
        piVar8 = (int *)FUN_0c17d984();
        piVar2[0x17] = (int)piVar8;
      }
      if (-1 < (int)((uint)*(byte *)(piVar2 + 0x15) << 0x1f)) {
        return piVar8;
      }
    }
    if (iStack_134 == 0 && piStack_130 == (int *)0x0) {
      return piStack_130;
    }
    fVar22 = (float)piVar2[0x11];
    if ((int)((uint)(fVar22 < (float)piVar2[0x10]) << 0x1f) < 0) {
      fVar22 = fVar22 + 360.0;
    }
    uVar23 = FUN_0c176260();
    fVar20 = (float)(longlong)piVar2[0xd];
    fVar21 = ((float)(uVar23 & 0xffffffff) - fVar20) - (float)piVar2[0x10];
    iVar3 = (uint)(fVar21 < 0.0) << 0x1f;
    if (iVar3 < 0) {
      fVar20 = 360.0;
    }
    uVar13 = (int)piStack_14c * 0x274;
    if (iVar3 < 0) {
      fVar21 = fVar21 + fVar20;
    }
    piVar8 = (int *)FUN_0c1447a0(0,(int)(uVar23 >> 0x20),0x274,(int)((ulonglong)uVar13 * 0x51eb851f)
                                );
    if ((int)piVar8 * 0x32 < 0xf0) {
      uVar11 = 0x168;
    }
    else {
      iVar3 = FUN_0c1447a0(0);
      iVar3 = iVar3 * 0x32 + 0x50;
      piVar8 = (int *)(iVar3 * 0x66666667);
      uVar11 = (iVar3 / 0xa0) * 0x168;
    }
    fVar20 = (float)piVar2[0x10];
    fVar17 = (float)piVar2[0x11];
    fVar18 = (float)((ulonglong)uVar11 / ((ulonglong)uVar13 / 100));
    iVar3 = (uint)*(byte *)(piVar2 + 0x15) << 0x1c;
    fVar19 = fVar20;
    if (-1 < (int)((uint)(fVar20 < fVar17) << 0x1f)) {
      fVar17 = fVar17 + (360.0 - fVar20);
      fVar19 = 0.0;
    }
    if ((fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) || (fVar17 < fVar21)) {
      if (fVar19 - fVar18 <= 0.0) {
        if (360.0 - (fVar17 + (fVar19 - fVar18)) != 0.0) {
          uVar11 = 1;
          uVar13 = uVar11;
          goto LAB_0c17e7b0;
        }
        if (fVar18 <= fVar19) {
          if ((fVar21 < 360.0 - fVar18 == (NAN(fVar21) || NAN(360.0 - fVar18))) && (fVar21 <= 360.0)
             ) goto LAB_0c17eb38;
        }
        else {
          fVar16 = 360.0 - (fVar18 - fVar19);
          if (fVar21 < fVar16 == (NAN(fVar21) || NAN(fVar16))) goto LAB_0c17e760;
        }
        if (fVar18 + fVar17 <= 360.0) goto LAB_0c17ea96;
        if (((fVar18 + fVar17) - 360.0) + 0.0 < fVar21) {
          return piVar8;
        }
        if (fVar21 == fVar17 || fVar21 < fVar17 != (NAN(fVar21) || NAN(fVar17))) {
          return piVar8;
        }
      }
      else {
        if (fVar21 < 360.0 - fVar18 == (NAN(fVar21) || NAN(360.0 - fVar18))) {
LAB_0c17e760:
          if (fVar21 <= 360.0) {
LAB_0c17eb38:
            uVar11 = 0;
            uVar13 = 1;
            goto LAB_0c17e7b0;
          }
        }
LAB_0c17ea96:
        if (fVar21 + fVar19 < fVar17) {
          return piVar8;
        }
        if (fVar18 + fVar17 < fVar21 + fVar19) {
          return piVar8;
        }
      }
      uVar11 = 0;
      uVar13 = 0;
    }
    else {
      uVar11 = 1;
      uVar13 = (uint)((fVar17 - fVar19) * 0.5 < fVar21);
    }
LAB_0c17e7b0:
    fVar17 = (float)piVar2[0x18] - fVar20;
    fVar19 = fVar21 - fVar17;
    bVar9 = *(byte *)(piVar2 + 0x15) & 0xe7;
    *(byte *)(piVar2 + 0x15) = (byte)(uVar13 << 3) | (byte)(uVar11 << 4) | bVar9;
    if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
      iVar4 = (uint)(fVar19 < -280.0) << 0x1f;
      if (iVar4 < 0) {
        bVar9 = 1;
      }
      if (-1 < iVar4) {
        bVar9 = 0;
      }
    }
    else if (fVar19 == 280.0 || fVar19 < 280.0 != NAN(fVar19)) {
      bVar9 = 0;
    }
    else {
      bVar9 = 1;
    }
    fVar20 = fVar22 - fVar20;
    uVar13 = (uint)*(byte *)(piVar2 + 0x15);
    if (bVar9 == 0) {
      if ((int)(uVar13 << 0x1b) < 0) {
LAB_0c17ea5e:
        if (iVar3 < 0) goto joined_r0x0c17eb32;
        bVar15 = (uVar13 & 0x18) == 8;
        fVar20 = (float)((uint)bVar15 * (int)fVar20 + (uint)!bVar15 * (int)fVar21);
      }
      else {
        if ((int)(uVar13 << 0x1c) < 0) {
          fVar21 = -fVar20;
          goto LAB_0c17ea5e;
        }
        if (-1 < iVar3) goto LAB_0c17e80c;
LAB_0c17ea38:
        if (fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) {
          if ((int)((uint)(fVar19 < -280.0) << 0x1f) < 0) {
            fVar20 = 0.0;
          }
        }
        else {
          fVar20 = (float)((uint)(fVar19 == 280.0 || fVar19 < 280.0 != NAN(fVar19)) * (int)fVar20);
        }
      }
    }
    else {
      if ((int)(uVar13 << 0x1c) < 0) {
        fVar21 = 0.0;
        goto LAB_0c17ea5e;
      }
      fVar21 = fVar20;
      if (iVar3 < 0) {
joined_r0x0c17eb32:
        fVar20 = fVar21;
        if ((*(byte *)(piVar2 + 0x15) & 0x18) == 0) goto LAB_0c17ea38;
      }
    }
LAB_0c17e80c:
    fVar20 = fVar20 - fVar17;
    iVar3 = FUN_0c17d9b8(piVar2[0x17]);
    fVar19 = (float)(longlong)(int)((uint)(iVar3 * piVar2[0x16]) / 1000);
    fVar21 = fVar19;
    if ((fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) &&
       (fVar21 = -fVar19, -1 < (int)((uint)(fVar20 < -fVar19) << 0x1f))) {
      fVar21 = fVar20;
    }
    fVar20 = (float)piVar2[0x10];
    piVar14 = (int *)piVar2[0x12];
    piVar8 = (int *)FUN_0c17635c((int)(fVar20 + fVar17 + fVar21 +
                                                (((fVar22 - fVar20) * 8.0) /
                                                 (float)(longlong)(piVar2[0x14] - piVar2[0x13]) +
                                                4.0) * 0.0625),(int)fVar20,(int)fVar22);
    piVar12 = piVar8;
    if ((*(byte *)(piVar2 + 0x15) & 6) == 4) {
      piVar12 = (int *)((piVar2[0x14] - (int)piVar8) + piVar2[0x13]);
    }
    if ((int *)piVar2[0x12] != piVar12) {
      piVar8 = (int *)FUN_0c17d984();
      piVar2[0x17] = (int)piVar8;
      if (piVar12 != (int *)piVar2[0x12]) {
        piVar10 = (int *)piVar2[0x14];
        if ((int)piVar12 <= piVar2[0x14]) {
          piVar10 = piVar12;
        }
        if ((int)piVar10 < piVar2[0x13]) {
          piVar10 = (int *)piVar2[0x13];
        }
        if ((int *)piVar2[0x12] != piVar10) {
          piVar2[0x12] = (int)piVar10;
          piVar8 = (int *)FUN_0c17e104(piVar2);
        }
      }
      if (piVar14 != piVar12) {
        iVar3 = 0;
        uVar1 = 0x21;
        goto SUB_0c196174;
      }
    }
    if ((piVar12 == (int *)piVar2[0x13]) || (piVar12 == (int *)piVar2[0x14])) {
      piVar8 = (int *)FUN_0c17d984();
      piVar2[0x17] = (int)piVar8;
    }
    break;
  case 3:
  case 8:
    *(byte *)(piVar2 + 0x15) = *(byte *)(piVar2 + 0x15) & 0xfe;
    piVar8 = (int *)FUN_0c13d798();
    iVar3 = FUN_0c13c6b0();
    FUN_0c1675f4();
    piVar2 = (int *)FUN_0c167678();
    if (piVar2 != (int *)0x4) {
      return piVar2;
    }
    if (iVar3 == 0) {
      return (int *)0x4;
    }
    if (-1 < (int)((uint)*(byte *)(piVar8 + 7) << 0x1e)) {
      return piVar8;
    }
    *(byte *)(piVar8 + 7) = *(byte *)(piVar8 + 7) & 0xfd;
    if (((int *)piVar8[3] == (int *)0x0) || (piVar2 = *(int **)piVar8[3], piVar2 == (int *)0x0)) {
      return piVar8;
    }
    iVar4 = FUN_0c1675d0(0);
    iVar3 = iVar4;
    if (iVar4 == 0) {
LAB_0c13c656:
      uVar1 = 0x12;
    }
    else {
      iVar5 = 0;
      do {
        iVar6 = FUN_0c167678(iVar4);
        iVar3 = iVar4;
        if (iVar6 == 1) goto LAB_0c13c656;
        piVar12 = (int *)FUN_0c167698(iVar4);
        iVar3 = iVar5;
        if (piVar8 == piVar12) {
          iVar3 = iVar4;
        }
        iVar4 = FUN_0c1675d0(iVar4);
        iVar5 = iVar3;
      } while (iVar4 != 0);
      uVar1 = 0x12;
    }
    goto SUB_0c196174;
  case 0x10:
    iVar3 = func_0x0c1960ec(param_2);
    piVar8 = (int *)(iVar3 + -0x11);
    piVar12 = (int *)piVar2[0x12];
    switch(piVar8) {
    case (int *)0x0:
    case (int *)0x2:
      piVar10 = (int *)piVar2[0x14];
      piVar14 = (int *)((int)piVar12 + 1);
      break;
    case (int *)0x1:
    case (int *)0x3:
      piVar10 = (int *)piVar2[0x14];
      piVar14 = (int *)((int)piVar12 + -1);
      break;
    default:
      return piVar8;
    }
    if ((int)piVar10 <= (int)piVar14) {
      piVar14 = piVar10;
    }
    if ((int)piVar14 < piVar2[0x13]) {
      piVar14 = (int *)piVar2[0x13];
    }
    if (piVar12 == piVar14) {
      return piVar8;
    }
    goto LAB_0c17e4b6;
  case 0x11:
    iVar3 = func_0x0c195c64(param_2);
    piVar12 = (int *)piVar2[0x12];
    piVar8 = (int *)(iVar3 + (int)piVar12);
    if (piVar12 == piVar8) {
      return piVar8;
    }
    if (piVar2[0x14] <= (int)piVar8) {
      piVar8 = (int *)piVar2[0x14];
    }
    piVar14 = (int *)piVar2[0x13];
    if (piVar2[0x13] < (int)piVar8) {
      piVar14 = piVar8;
    }
    if (piVar12 == piVar14) {
      return piVar8;
    }
LAB_0c17e4b6:
    piVar2[0x12] = (int)piVar14;
    piVar8 = (int *)FUN_0c17e104(piVar2);
    if (piVar12 != (int *)piVar2[0x12]) {
      iVar3 = 0;
      uVar1 = 0x21;
SUB_0c196174:
      piVar8 = (int *)(*(code *)0x2c6af1)(piVar2,uVar1,iVar3);
      return piVar8;
    }
    break;
  case 0x15:
    puVar7 = (undefined4 *)func_0x0c195b5c(param_2);
    FUN_0c17da00(piVar2,&iStack_134,aiStack_144);
    iVar3 = piVar2[2];
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x2c);
    }
    iStack_f4 = func_0x0c195d2c(piVar2,0,0x50);
    iVar4 = iStack_f4 + iVar3;
    aiStack_144[0] = aiStack_144[0] - iVar4;
    FUN_0c172d78(&iStack_f4,iStack_134 - aiStack_144[0],(int)piStack_130 - aiStack_144[0],
                 aiStack_144[0] + iStack_134);
    piVar8 = (int *)FUN_0c172ff8(&iStack_f4,*puVar7,0x7fff);
    if (piVar8 == (int *)0x0) {
      FUN_0c172dd4(&iStack_f4,iVar3 + iVar4);
      piVar8 = (int *)FUN_0c172ff8(&iStack_f4,*puVar7,0x7fff);
      *(char *)(puVar7 + 1) = (char)piVar8;
    }
    else {
      *(undefined1 *)(puVar7 + 1) = 0;
    }
    break;
  case 0x19:
    iVar3 = func_0x0c195d2c(piVar2,0,0x12);
    iStack_f4 = iVar3;
    iVar4 = func_0x0c195d2c(piVar2,0,0x13);
    iStack_f4 = iVar4;
    iVar5 = func_0x0c195d2c(piVar2,0,0x10);
    iStack_f4 = iVar5;
    iStack_f4 = func_0x0c195d2c(piVar2,0,0x11);
    if (iVar3 < iVar4) {
      iVar3 = iVar4;
    }
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    if (iVar3 < iStack_f4) {
      iVar3 = iStack_f4;
    }
    iVar4 = func_0x0c195d2c(piVar2,0x30000,0x12);
    iStack_f4 = iVar4;
    iVar5 = func_0x0c195d2c(piVar2,0x30000,0x13);
    iStack_f4 = iVar5;
    iVar6 = func_0x0c195d2c(piVar2,0x30000,0x10);
    iStack_f4 = iVar6;
    iStack_f4 = func_0x0c195d2c(piVar2,0x30000,0x11);
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 < iStack_f4) {
      iVar4 = iStack_f4;
    }
    iVar5 = FUN_0c17dab0(piVar2);
    iVar5 = ((iVar4 + 2) - iVar3) + iVar5;
    piVar8 = (int *)func_0x0c195b5c(param_2);
    if (iVar5 < *piVar8) {
      iVar5 = *piVar8;
    }
    *piVar8 = iVar5;
    return piVar8;
  case 0x1b:
    iVar3 = func_0x0c19615c(param_2);
    uVar1 = func_0x0c195c44(param_2);
    FUN_0c17da00(iVar3,&piStack_14c,&iStack_150);
    if (0 < iStack_150) {
      FUN_0c1460b0(&iStack_134);
      uStack_124 = uVar1;
      FUN_0c13e640(iVar3,0,&iStack_134);
      piStack_108 = piStack_14c;
      uStack_104 = uStack_148;
      fStack_110 = *(float *)(iVar3 + 0x40) + (float)(longlong)*(int *)(iVar3 + 0x34);
      fStack_10c = *(float *)(iVar3 + 0x44) + (float)(longlong)*(int *)(iVar3 + 0x34);
      uStack_100 = (undefined2)iStack_150;
      FUN_0c1460d0(uVar1,&iStack_134);
    }
    iVar4 = func_0x0c195d2c(iVar3,0x20000,0x12);
    iStack_f4 = iVar4;
    iVar5 = func_0x0c195d2c(iVar3,0x20000,0x13);
    iStack_f4 = iVar5;
    iVar6 = func_0x0c195d2c(iVar3,0x20000,0x10);
    iStack_f4 = iVar6;
    iStack_f4 = func_0x0c195d2c(iVar3,0x20000,0x11);
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 < iStack_f4) {
      iVar4 = iStack_f4;
    }
    if (0 < iStack_150 - iVar4) {
      FUN_0c1460b0(&iStack_134);
      uStack_124 = uVar1;
      FUN_0c13e640(iVar3,0x20000,&iStack_134);
      piStack_108 = piStack_14c;
      uStack_104 = uStack_148;
      fStack_110 = *(float *)(iVar3 + 0x38) + (float)(longlong)*(int *)(iVar3 + 0x34);
      fStack_10c = *(float *)(iVar3 + 0x3c) + (float)(longlong)*(int *)(iVar3 + 0x34);
      uStack_100 = (undefined2)(iStack_150 - iVar4);
      FUN_0c1460d0(uVar1,&iStack_134);
    }
    FUN_0c17db64(iVar3,&piStack_14c,iStack_150,aiStack_144);
    FUN_0c14909c(&iStack_f4);
    uStack_e4 = uVar1;
    FUN_0c13dd94(iVar3,0x30000,&iStack_f4);
    piVar8 = (int *)FUN_0c1491ac(uVar1,&iStack_f4,aiStack_144);
  }
  return piVar8;
}


