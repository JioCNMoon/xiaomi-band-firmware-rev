// FUN_0c60f138 @ 0xc60f138  (thumb)

/* WARNING: Instruction at (ram,0x0c6cf258) overlaps instruction at (ram,0x0c6cf256)
    */

float * FUN_0c60f138(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                    undefined4 param_5,float *param_6)

{
  char cVar1;
  byte bVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  short sVar6;
  float *pfVar7;
  undefined1 *puVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  char *unaff_r4;
  char *pcVar13;
  int *unaff_r5;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  float *in_r12;
  float *in_lr;
  undefined4 uVar19;
  bool bVar20;
  float in_s10;
  float in_s11;
  float in_s12;
  float in_s13;
  undefined8 in_d7;
  float extraout_s15;
  float fVar21;
  undefined8 uVar22;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  byte bStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  
  pfVar7 = (float *)**(uint **)(param_3 + 0x44);
  pfVar4 = (float *)(*(int *)(unaff_r4 + 8) * 0x18);
  pfVar12 = pfVar7 + *(int *)(unaff_r4 + 8) * 6;
  pfVar10 = (float *)(*(byte *)(pfVar12 + 2) & 0x3f);
  bVar20 = pfVar10 == (float *)0x14;
  pfVar3 = pfVar10;
  switch(pfVar10) {
  case (float *)0x0:
  case (float *)0x1:
    while( true ) {
      pfVar12[0x1e] = (in_s10 / (float)in_d7) * in_s11;
FUN_0c6cf272:
      in_s12 = (pfVar10[0x3d] / (float)((ulonglong)in_d7 >> 0x20)) * in_s11;
      bVar20 = pfVar7 == pfVar10;
FUN_0c6cf280:
      pfVar12[0x3d] = in_s12;
      pfVar3 = pfVar10;
      if (bVar20) break;
code_r0x0c6cf252:
      pfVar10 = pfVar3 + 1;
      *pfVar12 = (*pfVar3 / in_s13) * in_s11;
      pfVar12 = pfVar12 + 1;
      in_s10 = pfVar3[0x1f];
    }
    return pfVar4;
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
    sVar6 = 0x2c16;
    uVar9 = 1;
    param_5 = (int *)0x2cd704fc;
    piVar15 = (int *)0x2cd7057c;
    piVar16 = (int *)0x2cd706fc;
    piVar17 = (int *)0x2cd705fc;
    piVar18 = (int *)0x2cd7067c;
    pfVar3 = in_lr;
    while( true ) {
      iVar5 = 0;
      while( true ) {
        if (sVar6 < *(short *)(((uint)pfVar4 >> 0x18) + uVar9 * 2)) {
          cVar1 = *(char *)(*piVar17 + iVar5);
        }
        else {
          cVar1 = *(char *)(*piVar18 + iVar5);
        }
        iVar5 = (int)cVar1;
        if (iVar5 < 0) break;
        uVar9 = (uint)*(byte *)(*piVar16 + iVar5);
        sVar6 = *(short *)(*piVar15 + iVar5 * 2);
      }
      pfVar3 = (float *)((int)pfVar3 + 1);
      in_lr = (float *)(int)(short)(*(short *)(*param_5 + (char)(cVar1 + '\x01') * -2) +
                                   (short)in_lr);
      if (param_6 == pfVar3) break;
      uVar9 = (uint)*(byte *)piVar16[1];
      sVar6 = *(short *)piVar15[1];
      piVar15 = piVar15 + 1;
      piVar16 = piVar16 + 1;
      piVar17 = piVar17 + 1;
      piVar18 = piVar18 + 1;
      param_5 = param_5 + 1;
    }
    return in_lr;
  case (float *)0x3:
    goto code_r0x0c6cf252;
  case (float *)0x4:
  case (float *)0x14:
    pfVar12 = pfVar4 + 0x42;
    goto code_r0x0c6cf252;
  case (float *)0x11:
    goto FUN_0c6cf280;
  case (float *)0x13:
    goto FUN_0c6cf272;
  }
  FUN_0c60e4b4();
  if (*unaff_r4 == '\b') {
    iVar14 = *(int *)(unaff_r4 + 8);
    iVar5 = FUN_0c61c914();
    uVar9 = (uint)*(byte *)(unaff_r5 + 0xd);
    if (iVar5 <= iVar14) {
      uVar11 = uVar9 - 1;
      uVar9 = uVar11 & 0xff;
      *(char *)(unaff_r5 + 0xd) = (char)uVar11;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(unaff_r5 + 0xd);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 <= *(byte *)(*unaff_r5 + 8)) {
LAB_0c60f046:
    *(char *)(unaff_r5 + 0xd) = (char)uVar9;
    pfVar3 = (float *)FUN_0c60e174();
    return pfVar3;
  }
  if (uVar9 < 0xff) {
    *(char *)(*unaff_r5 + 8) = (char)uVar9;
    uVar9 = *(byte *)(unaff_r5 + 0xd) + 1;
    goto LAB_0c60f046;
  }
  uVar22 = FUN_0c61865c(unaff_r5[2],0x2cc04c48);
  pcVar13 = (char *)((ulonglong)uVar22 >> 0x20);
  piVar15 = (int *)uVar22;
  puStack_18 = &UNK_0c6cf51b;
  if (*(int *)(pcVar13 + 0x10) == *(int *)(pcVar13 + 0x14)) {
    pfVar3 = (float *)FUN_0c60e4b4();
    return pfVar3;
  }
  cVar1 = *pcVar13;
  switch(cVar1) {
  case '\t':
    *pcVar13 = '\b';
    *(uint *)(pcVar13 + 8) = (uint)(byte)pcVar13[8];
code_r0x0c60f30c:
    iVar14 = *(int *)(pcVar13 + 8);
    iVar5 = FUN_0c61c914(piVar15);
    if (iVar5 <= iVar14) {
      pfVar3 = (float *)FUN_0c60e174(piVar15,pcVar13,*(undefined4 *)(pcVar13 + 8));
      return pfVar3;
    }
    break;
  case '\n':
    uVar19 = FUN_0c60d9bc(piVar15,*(int *)(pcVar13 + 8) << 0x10 | 9);
    *(undefined4 *)(pcVar13 + 8) = uVar19;
    *pcVar13 = '\x11';
    break;
  case '\v':
    pfVar10 = (float *)(*(int *)(pcVar13 + 8) * 0x18);
    pfVar4 = (float *)(**(int **)(piVar15[2] + 0x44) + *(int *)(pcVar13 + 8) * 0x18);
    pfVar3 = (float *)(*(byte *)(pfVar4 + 2) & 0x3f);
    bVar20 = pfVar3 == (float *)0x14;
    pfVar7 = in_r12;
    fVar21 = extraout_s15;
    switch(pfVar3) {
    case (float *)0x0:
      pcVar13 = (char *)((int)pfVar10 - (int)pcVar13);
      break;
    case (float *)0x1:
      pcVar13 = (char *)((int)pfVar10 - (int)pcVar13);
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
      return pfVar10;
    case (float *)0x3:
      while (pfVar7 = in_r12, !bVar20) {
FUN_0c6cf514:
        while( true ) {
          fVar21 = *pfVar7;
          in_r12 = pfVar7 + 1;
          if (fVar21 < 0.0 != NAN(fVar21)) break;
          bVar20 = in_r12 == pfVar4;
FUN_0c6cf50a:
          in_r12[-1] = SQRT(fVar21);
          pfVar7 = in_r12;
          if (bVar20) goto code_r0x0c6cf52a;
        }
        *pfVar7 = (float)pfVar3;
        bVar20 = in_r12 == pfVar4;
      }
code_r0x0c6cf52a:
      pfVar4 = pfVar10 + 5;
      pfVar10 = pfVar10 + 0x24;
      pfVar3 = (float *)(piVar15 + 0x1d2);
      break;
    case (float *)0x4:
    case (float *)0x14:
      goto FUN_0c6cf50a;
    case (float *)0x11:
      goto FUN_0c6cf514;
    case (float *)0x13:
      pfVar10 = (float *)(uint)*(byte *)((int)pfVar10 + 0xb);
      goto FUN_0c6cf514;
    default:
      goto LAB_0c60f31a;
    }
    do {
      pfVar7 = pfVar4 + 1;
      *pfVar3 = *pfVar4;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar7;
    } while (pfVar10 != pfVar7);
    pfVar3 = (float *)FUN_0c6cd73c(&stack0x000007e8,0x100,pcVar13);
    if (pfVar3 == (float *)0x0) {
      FUN_0c6cf160(piVar15 + 3,&UNK_0c60f37c);
      return (float *)0x1;
    }
    pfVar4 = pfVar3;
    do {
      while( true ) {
        fVar21 = *pfVar4;
        pfVar7 = pfVar4 + 1;
        if (fVar21 < 0.0 == NAN(fVar21)) break;
        *pfVar4 = 0.0;
        pfVar4 = pfVar7;
        if (pfVar3 + 0x80 == pfVar7) goto code_r0x0c6cf57e;
      }
      *pfVar4 = SQRT(fVar21);
      pfVar4 = pfVar7;
    } while (pfVar3 + 0x80 != pfVar7);
code_r0x0c6cf57e:
    pfVar4 = (float *)(piVar15 + 0x1f1);
    pfVar7 = pfVar3 + 5;
    do {
      pfVar10 = pfVar7 + 1;
      *pfVar4 = *pfVar7;
      pfVar4 = pfVar4 + 1;
      pfVar7 = pfVar10;
    } while (pfVar3 + 0x24 != pfVar10);
    FUN_0c6cf160(piVar15 + 3,&UNK_0c60f37c);
    return (float *)0x0;
  case '\f':
    uVar9 = (uint)(byte)pcVar13[10];
    iVar5 = (int)*(short *)(pcVar13 + 8);
    if (iVar5 < (int)uVar9) {
      iVar14 = FUN_0c61c914();
      if (iVar14 <= (int)uVar9) {
        *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
      }
      iVar14 = FUN_0c61c914(piVar15);
      if (iVar14 <= iVar5) goto code_r0x0c60f3f6;
    }
    else {
      iVar14 = FUN_0c61c914();
      if (iVar14 <= iVar5) {
        *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
      }
      iVar5 = FUN_0c61c914(piVar15);
      if (iVar5 <= (int)uVar9) {
code_r0x0c60f3f6:
        *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
      }
    }
    uVar19 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                  (uint)(byte)pcVar13[10] << 0x10 | 0xc);
    *(undefined4 *)(pcVar13 + 8) = uVar19;
    *pcVar13 = '\x11';
    break;
  case '\r':
    uVar19 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                  (uint)(byte)pcVar13[10] << 0x10 | 0xb);
    *(undefined4 *)(pcVar13 + 8) = uVar19;
    *pcVar13 = '\x11';
    break;
  case '\x0e':
    bVar2 = pcVar13[10];
    iVar5 = FUN_0c61c914();
    if (iVar5 <= (int)(uint)bVar2) {
      *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
    }
    uVar19 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                  (uint)(byte)pcVar13[10] << 0x10 | 0xd);
    *(undefined4 *)(pcVar13 + 8) = uVar19;
    *pcVar13 = '\x11';
    break;
  case '\x0f':
    bVar2 = pcVar13[10];
    iVar5 = FUN_0c61c914();
    if (iVar5 <= (int)(uint)bVar2) {
      *(char *)(piVar15 + 0xd) = (char)piVar15[0xd] + -1;
    }
    uVar19 = FUN_0c60d9bc(piVar15,(int)*(short *)(pcVar13 + 8) << 0x18 |
                                  (uint)(byte)pcVar13[10] << 0x10 | 0xe);
    *(undefined4 *)(pcVar13 + 8) = uVar19;
    *pcVar13 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c60f30c;
    break;
  case '\x12':
  case '\x13':
    iVar5 = *(int *)(pcVar13 + 8);
    if (cVar1 == '\x12') {
      *pcVar13 = '\b';
      *(uint *)(pcVar13 + 8) =
           (uint)(*(int *)(*(int *)(*piVar15 + 0x34) + iVar5 * 4) << 0x11) >> 0x18;
      goto code_r0x0c60f30c;
    }
    *(uint *)(*(int *)(*piVar15 + 0x34) + iVar5 * 4) =
         *(uint *)(*(int *)(*piVar15 + 0x34) + iVar5 * 4) & 0xffffff | 0x2000000;
    *pcVar13 = '\x11';
  }
LAB_0c60f31a:
  FUN_0c60e4b4(piVar15,pcVar13);
  if (*pcVar13 == '\b') {
    iVar14 = *(int *)(pcVar13 + 8);
    iVar5 = FUN_0c61c914(piVar15);
    uVar9 = (uint)*(byte *)(piVar15 + 0xd);
    if (iVar5 <= iVar14) {
      uVar11 = uVar9 - 1;
      uVar9 = uVar11 & 0xff;
      *(char *)(piVar15 + 0xd) = (char)uVar11;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(piVar15 + 0xd);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 <= *(byte *)(*piVar15 + 8)) {
LAB_0c60f346:
    *(char *)(piVar15 + 0xd) = (char)uVar9;
    pfVar3 = (float *)FUN_0c60e174(piVar15,pcVar13,(uVar9 & 0xff) - 1);
    return pfVar3;
  }
  if (uVar9 < 0xff) {
    *(char *)(*piVar15 + 8) = (char)uVar9;
    uVar9 = *(byte *)(piVar15 + 0xd) + 1;
    goto LAB_0c60f346;
  }
  uVar19 = 0xc60f557;
  uVar22 = FUN_0c61865c(piVar15[2],0x2cc04c48);
  puVar8 = (undefined1 *)((ulonglong)uVar22 >> 0x20);
  iVar5 = (int)uVar22;
  uStack_28 = 0xea454630;
  piStack_24 = piVar15;
  ppuStack_20 = &puStack_18;
  uStack_1c = uVar19;
  if (*(int *)(puVar8 + 0x10) != *(int *)(puVar8 + 0x14)) goto LAB_0c60f56e;
  switch(*puVar8) {
  case 1:
    bStack_30 = 0;
    auStack_48[0] = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x40);
    uStack_40 = 0x45;
    iVar14 = FUN_0c60d078(iVar5,auStack_48,&uStack_38);
    break;
  case 2:
    bStack_30 = 0x11;
    goto code_r0x0c60f5e2;
  case 3:
    bStack_30 = 1;
code_r0x0c60f5e2:
    iVar14 = FUN_0c60d078(iVar5,&uStack_38);
    break;
  case 4:
    iVar14 = *(int *)(puVar8 + 8);
    break;
  case 5:
    uStack_38 = *(undefined8 *)(puVar8 + 8);
    bStack_30 = 0x13;
    iVar14 = FUN_0c60d078(iVar5,&uStack_38);
    break;
  case 6:
    auStack_48[0] = *(undefined4 *)(puVar8 + 8);
    uStack_38 = *(undefined8 *)(puVar8 + 8);
    uStack_40 = 2;
    bStack_30 = 3;
    iVar14 = FUN_0c60d078(iVar5,auStack_48,&uStack_38);
    break;
  case 7:
    uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(puVar8 + 8));
    bStack_30 = *(byte *)(*(int *)(puVar8 + 8) + 4) | 0x40;
    iVar14 = FUN_0c60d078(iVar5,&uStack_38);
    break;
  default:
    goto LAB_0c60f56e;
  }
  if (iVar14 < 0x100) {
    *(int *)(puVar8 + 8) = iVar14;
    *puVar8 = 4;
    return (float *)0x1;
  }
LAB_0c60f56e:
  FUN_0c60e950(iVar5,puVar8);
  return (float *)0x0;
}


