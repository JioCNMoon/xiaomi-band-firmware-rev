// FUN_0c60efd4 @ 0xc60efd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c6cf136) overlaps instruction at (ram,0x0c6cf134)
    */

float * FUN_0c60efd4(float param_1,float *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float *pfVar12;
  int *unaff_r4;
  char *pcVar13;
  int unaff_r5;
  int *unaff_r6;
  int iVar14;
  int *piVar15;
  int *unaff_r8;
  int *unaff_r9;
  float *in_r12;
  int in_lr;
  bool bVar16;
  float in_s7;
  float in_s10;
  float fVar17;
  float in_s11;
  float fVar18;
  float in_s12;
  float fVar19;
  float in_s13;
  float fVar20;
  undefined8 in_d7;
  float extraout_s15;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined8 uStack_50;
  byte bStack_48;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  float *pfStack_2c;
  int *piStack_28;
  int *piStack_24;
  
  pfVar11 = (float *)(uint)*param_3;
  if (pfVar11 == (float *)0xa) {
    if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
      return param_2;
    }
    uVar3 = FUN_0c60d9bc(param_2,*(int *)(param_3 + 8) << 0x10 | 9);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = 0x11;
  }
  else {
    pfVar9 = (float *)((int)pfVar11 - 9);
    puVar6 = &UNK_0c60f068;
    fVar20 = (float)((ulonglong)in_d7 >> 0x20);
    piVar15 = (int *)&stack0xffffffe8;
    switch(pfVar9) {
    case (float *)0x0:
      do {
        fVar20 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        fVar22 = (float)((ulonglong)in_d7 >> 0x20);
        in_d7 = CONCAT44(fVar22,fVar20 / fVar22);
FUN_0c6cf1ba:
        fVar20 = (float)in_d7 * in_s10;
        in_d7 = CONCAT44((int)((ulonglong)in_d7 >> 0x20),fVar20);
        *pfVar9 = fVar20;
        pfVar9 = pfVar9 + 1;
      } while (pfVar11 != in_r12);
      puVar6 = &UNK_0c60f068;
      iVar4 = 0;
      do {
        iVar14 = iVar4 >> 1;
        param_2[iVar14 + 0xa5] = (*(float *)(puVar6 + 0x108) / in_s12) * 20.0;
        pfVar11 = (float *)(puVar6 + 0x210);
        iVar4 = iVar4 + 2;
        puVar6 = puVar6 + 8;
        (param_2 + iVar14 + 0xa5)[0x21] = (*pfVar11 / in_s13) * 20.0;
      } while (iVar4 != 0x42);
      fVar21 = 1e-06;
      pfVar11 = (float *)&UNK_0c60f380;
      fVar20 = fVar21;
      fVar22 = fVar21;
      do {
        fVar17 = *pfVar11;
        pfVar9 = pfVar11 + 1;
        fVar18 = pfVar11[0x1f];
        fVar19 = pfVar11[0x3e];
        bVar16 = fVar17 < fVar21 == (NAN(fVar17) || NAN(fVar21));
        fVar21 = (float)((uint)bVar16 * (int)fVar17 + (uint)!bVar16 * (int)fVar21);
        bVar16 = fVar18 < fVar20 == (NAN(fVar18) || NAN(fVar20));
        fVar20 = (float)((uint)bVar16 * (int)fVar18 + (uint)!bVar16 * (int)fVar20);
        bVar16 = fVar19 < fVar22 == (NAN(fVar19) || NAN(fVar22));
        fVar22 = (float)((uint)bVar16 * (int)fVar19 + (uint)!bVar16 * (int)fVar22);
        pfVar11 = pfVar9;
      } while (pfVar9 != (float *)&UNK_0c60f3fc);
      pfVar11 = (float *)&UNK_0c60f380;
      pfVar9 = param_2 + 0x42;
      do {
        pfVar12 = pfVar11 + 1;
        *pfVar9 = (*pfVar11 / fVar21) * 20.0;
        pfVar9[0x1f] = (pfVar11[0x1f] / fVar20) * 20.0;
        pfVar9[0x3e] = (pfVar11[0x3e] / fVar22) * 20.0;
        pfVar11 = pfVar12;
        pfVar9 = pfVar9 + 1;
      } while (pfVar12 != (float *)&UNK_0c60f3fc);
      return param_2;
    case (float *)0x1:
    case (float *)0x7:
    case (float *)0x8:
      return param_2;
    case (float *)0x2:
    case (float *)0x4:
      param_1 = fVar20 + in_s7 * in_s12 + param_2[9] * param_2[4] + param_1;
      param_2[4] = in_s12;
      param_2[3] = in_s13;
      param_2[2] = in_s11;
      *param_2 = param_1;
      param_2[1] = param_1;
      return param_2;
    case (float *)0x3:
      goto FUN_0c6cf1ba;
    case (float *)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (float *)0x6:
      if ((int)((uint)(param_1 < fVar20) << 0x1f) < 0) {
        return (float *)0xffff8000;
      }
      if (param_1 < 31.99 == NAN(param_1)) {
        return (float *)0x7fff;
      }
      uVar3 = FPToFixed(param_1,0x20,0x20,10,0,3);
      return (float *)(int)(short)uVar3;
    case (float *)0x9:
    case (float *)0xa:
      while( true ) {
        iVar4 = 0;
        while( true ) {
          if ((int)puVar6 < (int)*(short *)((int)in_r12 + (int)pfVar9 * 2)) {
            cVar1 = *(char *)(*unaff_r8 + iVar4);
          }
          else {
            cVar1 = *(char *)(*unaff_r9 + iVar4);
          }
          iVar4 = (int)cVar1;
          if (iVar4 < 0) break;
          pfVar9 = (float *)(uint)*(byte *)(*piVar15 + iVar4);
          puVar6 = (undefined *)(int)*(short *)(*unaff_r6 + iVar4 * 2);
        }
        in_lr = in_lr + 1;
        param_2 = (float *)(int)(short)(*(short *)(*unaff_r4 + (char)(cVar1 + '\x01') * -2) +
                                       (short)param_2);
        if (unaff_r5 == in_lr) break;
        pfVar9 = (float *)(uint)*(byte *)piVar15[1];
        puVar6 = (undefined *)(int)*(short *)unaff_r6[1];
        unaff_r6 = unaff_r6 + 1;
        piVar15 = piVar15 + 1;
        unaff_r8 = unaff_r8 + 1;
        unaff_r9 = unaff_r9 + 1;
        unaff_r4 = unaff_r4 + 1;
      }
      return param_2;
    default:
      if (pfVar11 == (float *)0x8) {
        if (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) {
          return param_2;
        }
        unaff_r6 = *(int **)(param_3 + 8);
        iVar4 = FUN_0c61c914(param_2);
        if (iVar4 <= (int)unaff_r6) {
          pfVar11 = (float *)FUN_0c60e174(param_2,param_3,*(undefined4 *)(param_3 + 8));
          return pfVar11;
        }
      }
    }
  }
  FUN_0c60e4b4(param_2,param_3);
  if (*param_3 == 8) {
    unaff_r6 = *(int **)(param_3 + 8);
    iVar4 = FUN_0c61c914(param_2);
    uVar8 = (uint)*(byte *)(param_2 + 0xd);
    if (iVar4 <= (int)unaff_r6) {
      uVar10 = uVar8 - 1;
      uVar8 = uVar10 & 0xff;
      *(char *)(param_2 + 0xd) = (char)uVar10;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_2 + 0xd);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)((int)*param_2 + 8)) {
LAB_0c60f046:
    *(char *)(param_2 + 0xd) = (char)uVar8;
    pfVar11 = (float *)FUN_0c60e174(param_2,param_3,(uVar8 & 0xff) - 1);
    return pfVar11;
  }
  if (uVar8 < 0xff) {
    *(char *)((int)*param_2 + 8) = (char)uVar8;
    uVar8 = *(byte *)(param_2 + 0xd) + 1;
    goto LAB_0c60f046;
  }
  uVar23 = FUN_0c61865c(param_2[2],0x2cc04c48);
  pcVar13 = (char *)((ulonglong)uVar23 >> 0x20);
  piVar15 = (int *)uVar23;
  puStack_30 = &UNK_0c6cf51b;
  pfStack_2c = param_2;
  piStack_28 = unaff_r6;
  piStack_24 = (int *)&stack0xffffffe8;
  if (*(int *)(pcVar13 + 0x10) == *(int *)(pcVar13 + 0x14)) {
    pfVar11 = (float *)FUN_0c60e4b4();
    return pfVar11;
  }
  cVar1 = *pcVar13;
  switch(cVar1) {
  case '\t':
    *pcVar13 = '\b';
    *(uint *)(pcVar13 + 8) = (uint)(byte)pcVar13[8];
code_r0x0c60f30c:
    iVar14 = *(int *)(pcVar13 + 8);
    iVar4 = FUN_0c61c914(piVar15);
    if (iVar4 <= iVar14) {
      pfVar11 = (float *)FUN_0c60e174(piVar15,pcVar13,*(undefined4 *)(pcVar13 + 8));
      return pfVar11;
    }
    break;
  case '\n':
    uVar3 = FUN_0c60d9bc(piVar15,*(int *)(pcVar13 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *pcVar13 = '\x11';
    break;
  case '\v':
    pfVar5 = (float *)(*(int *)(pcVar13 + 8) * 0x18);
    pfVar9 = (float *)(**(int **)(piVar15[2] + 0x44) + *(int *)(pcVar13 + 8) * 0x18);
    pfVar11 = (float *)(*(byte *)(pfVar9 + 2) & 0x3f);
    bVar16 = pfVar11 == (float *)0x14;
    pfVar12 = in_r12;
    fVar20 = extraout_s15;
    switch(pfVar11) {
    case (float *)0x0:
      pcVar13 = (char *)((int)pfVar5 - (int)pcVar13);
      break;
    case (float *)0x1:
      pcVar13 = (char *)((int)pfVar5 - (int)pcVar13);
      break;
    case (float *)0x2:
    case (float *)0x5:
    case (float *)0x6:
    case (float *)0x7:
    case (float *)0x8:
    case (float *)0x9:
    case (float *)0xa:
    case (float *)0xb:
    case (float *)0xc:
    case (float *)0xd:
    case (float *)0xe:
    case (float *)0xf:
    case (float *)0x10:
    case (float *)0x12:
      return pfVar5;
    case (float *)0x3:
      while (pfVar12 = in_r12, !bVar16) {
FUN_0c6cf514:
        while( true ) {
          fVar20 = *pfVar12;
          in_r12 = pfVar12 + 1;
          if (fVar20 < 0.0 != NAN(fVar20)) break;
          bVar16 = in_r12 == pfVar9;
FUN_0c6cf50a:
          in_r12[-1] = SQRT(fVar20);
          pfVar12 = in_r12;
          if (bVar16) goto code_r0x0c6cf52a;
        }
        *pfVar12 = (float)pfVar11;
        bVar16 = in_r12 == pfVar9;
      }
code_r0x0c6cf52a:
      pfVar9 = pfVar5 + 5;
      pfVar5 = pfVar5 + 0x24;
      pfVar11 = (float *)(piVar15 + 0x1d2);
      break;
    case (float *)0x4:
    case (float *)0x14:
      goto FUN_0c6cf50a;
    case (float *)0x11:
      goto FUN_0c6cf514;
    case (float *)0x13:
      pfVar5 = (float *)(uint)*(byte *)((int)pfVar5 + 0xb);
      goto FUN_0c6cf514;
    default:
      goto LAB_0c60f31a;
    }
    do {
      pfVar12 = pfVar9 + 1;
      *pfVar11 = *pfVar9;
      pfVar11 = pfVar11 + 1;
      pfVar9 = pfVar12;
    } while (pfVar5 != pfVar12);
    pfVar11 = (float *)FUN_0c6cd73c(&stack0x000007d0,0x100,pcVar13);
    if (pfVar11 == (float *)0x0) {
      FUN_0c6cf160(piVar15 + 3,&UNK_0c60f37c);
      return (float *)0x1;
    }
    pfVar9 = pfVar11;
    do {
      while( true ) {
        fVar20 = *pfVar9;
        pfVar12 = pfVar9 + 1;
        if (fVar20 < 0.0 == NAN(fVar20)) break;
        *pfVar9 = 0.0;
        pfVar9 = pfVar12;
        if (pfVar11 + 0x80 == pfVar12) goto code_r0x0c6cf57e;
      }
      *pfVar9 = SQRT(fVar20);
      pfVar9 = pfVar12;
    } while (pfVar11 + 0x80 != pfVar12);
code_r0x0c6cf57e:
    pfVar9 = (float *)(piVar15 + 0x1f1);
    pfVar12 = pfVar11 + 5;
    do {
      pfVar5 = pfVar12 + 1;
      *pfVar9 = *pfVar12;
      pfVar9 = pfVar9 + 1;
      pfVar12 = pfVar5;
    } while (pfVar11 + 0x24 != pfVar5);
    FUN_0c6cf160(piVar15 + 3,&UNK_0c60f37c);
    return (float *)0x0;
  case '\f':
    uVar8 = (uint)(byte)pcVar13[10];
    iVar4 = (int)*(short *)(pcVar13 + 8);
    if (iVar4 < (int)uVar8) {
      iVar14 = FUN_0c61c914();
      if (iVar14 <= (int)uVar8) {
        *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
      }
      iVar14 = FUN_0c61c914(piVar15);
      if (iVar14 <= iVar4) goto code_r0x0c60f3f6;
    }
    else {
      iVar14 = FUN_0c61c914();
      if (iVar14 <= iVar4) {
        *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
      }
      iVar4 = FUN_0c61c914(piVar15);
      if (iVar4 <= (int)uVar8) {
code_r0x0c60f3f6:
        *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
      }
    }
    uVar3 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                 (uint)(byte)pcVar13[10] << 0x10 | 0xc);
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *pcVar13 = '\x11';
    break;
  case '\r':
    uVar3 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                 (uint)(byte)pcVar13[10] << 0x10 | 0xb);
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *pcVar13 = '\x11';
    break;
  case '\x0e':
    bVar2 = pcVar13[10];
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)(uint)bVar2) {
      *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
    }
    uVar3 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                 (uint)(byte)pcVar13[10] << 0x10 | 0xd);
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *pcVar13 = '\x11';
    break;
  case '\x0f':
    bVar2 = pcVar13[10];
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)(uint)bVar2) {
      *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
    }
    uVar3 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                 (uint)(byte)pcVar13[10] << 0x10 | 0xe);
    *(undefined4 *)(pcVar13 + 8) = uVar3;
    *pcVar13 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c60f30c;
    break;
  case '\x12':
  case '\x13':
    iVar4 = *(int *)(pcVar13 + 8);
    if (cVar1 == '\x12') {
      *pcVar13 = '\b';
      *(uint *)(pcVar13 + 8) =
           (uint)(*(int *)(*(int *)(*piVar15 + 0x34) + iVar4 * 4) << 0x11) >> 0x18;
      goto code_r0x0c60f30c;
    }
    *(uint *)(*(int *)(*piVar15 + 0x34) + iVar4 * 4) =
         *(uint *)(*(int *)(*piVar15 + 0x34) + iVar4 * 4) & 0xffffff | 0x2000000;
    *pcVar13 = '\x11';
  }
LAB_0c60f31a:
  FUN_0c60e4b4(piVar15,pcVar13);
  if (*pcVar13 == '\b') {
    iVar14 = *(int *)(pcVar13 + 8);
    iVar4 = FUN_0c61c914(piVar15);
    uVar8 = (uint)*(byte *)(piVar15 + 0xd);
    if (iVar4 <= iVar14) {
      uVar10 = uVar8 - 1;
      uVar8 = uVar10 & 0xff;
      *(char *)(piVar15 + 0xd) = (char)uVar10;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(piVar15 + 0xd);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)(*piVar15 + 8)) {
LAB_0c60f346:
    *(char *)(piVar15 + 0xd) = (char)uVar8;
    pfVar11 = (float *)FUN_0c60e174(piVar15,pcVar13,(uVar8 & 0xff) - 1);
    return pfVar11;
  }
  if (uVar8 < 0xff) {
    *(char *)(*piVar15 + 8) = (char)uVar8;
    uVar8 = *(byte *)(piVar15 + 0xd) + 1;
    goto LAB_0c60f346;
  }
  uVar3 = 0xc60f557;
  uVar23 = FUN_0c61865c(piVar15[2],0x2cc04c48);
  puVar7 = (undefined1 *)((ulonglong)uVar23 >> 0x20);
  iVar4 = (int)uVar23;
  uStack_40 = 0xea454630;
  piStack_3c = piVar15;
  ppuStack_38 = &puStack_30;
  uStack_34 = uVar3;
  if (*(int *)(puVar7 + 0x10) != *(int *)(puVar7 + 0x14)) goto LAB_0c60f56e;
  switch(*puVar7) {
  case 1:
    bStack_48 = 0;
    auStack_60[0] = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x40);
    uStack_58 = 0x45;
    iVar14 = FUN_0c60d078(iVar4,auStack_60,&uStack_50);
    break;
  case 2:
    bStack_48 = 0x11;
    goto code_r0x0c60f5e2;
  case 3:
    bStack_48 = 1;
code_r0x0c60f5e2:
    iVar14 = FUN_0c60d078(iVar4,&uStack_50);
    break;
  case 4:
    iVar14 = *(int *)(puVar7 + 8);
    break;
  case 5:
    uStack_50 = *(undefined8 *)(puVar7 + 8);
    bStack_48 = 0x13;
    iVar14 = FUN_0c60d078(iVar4,&uStack_50);
    break;
  case 6:
    auStack_60[0] = *(undefined4 *)(puVar7 + 8);
    uStack_50 = *(undefined8 *)(puVar7 + 8);
    uStack_58 = 2;
    bStack_48 = 3;
    iVar14 = FUN_0c60d078(iVar4,auStack_60,&uStack_50);
    break;
  case 7:
    uStack_50 = CONCAT44(uStack_50._4_4_,*(int *)(puVar7 + 8));
    bStack_48 = *(byte *)(*(int *)(puVar7 + 8) + 4) | 0x40;
    iVar14 = FUN_0c60d078(iVar4,&uStack_50);
    break;
  default:
    goto LAB_0c60f56e;
  }
  if (iVar14 < 0x100) {
    *(int *)(puVar7 + 8) = iVar14;
    *puVar7 = 4;
    return (float *)0x1;
  }
LAB_0c60f56e:
  FUN_0c60e950(iVar4,puVar7);
  return (float *)0x0;
}


