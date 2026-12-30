// FUN_0c60f2a8 @ 0xc60f2a8  (thumb)

/* WARNING: Instruction at (ram,0x0c6cf51a) overlaps instruction at (ram,0x0c6cf518)
    */

float * FUN_0c60f2a8(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float *in_r12;
  undefined4 uVar12;
  bool bVar13;
  undefined8 in_d7;
  float fVar14;
  undefined8 uVar15;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  byte bStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  fVar14 = (float)((ulonglong)in_d7 >> 0x20);
  if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
    pfVar4 = (float *)FUN_0c60e4b4();
    return pfVar4;
  }
  cVar1 = *param_2;
  switch(cVar1) {
  case '\t':
    *param_2 = '\b';
    *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
code_r0x0c60f30c:
    iVar11 = *(int *)(param_2 + 8);
    iVar3 = FUN_0c61c914(param_1);
    if (iVar3 <= iVar11) {
      pfVar4 = (float *)FUN_0c60e174(param_1,param_2,*(undefined4 *)(param_2 + 8));
      return pfVar4;
    }
    break;
  case '\n':
    uVar12 = FUN_0c60d9bc(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar12;
    *param_2 = '\x11';
    break;
  case '\v':
    pfVar5 = (float *)(*(int *)(param_2 + 8) * 0x18);
    pfVar9 = (float *)(**(int **)(param_1[2] + 0x44) + *(int *)(param_2 + 8) * 0x18);
    pfVar4 = (float *)(*(byte *)(pfVar9 + 2) & 0x3f);
    bVar13 = pfVar4 == (float *)0x14;
    pfVar10 = in_r12;
    switch(pfVar4) {
    case (float *)0x0:
      param_2 = (char *)((int)pfVar5 - (int)param_2);
      break;
    case (float *)0x1:
      param_2 = (char *)((int)pfVar5 - (int)param_2);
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
      while (pfVar10 = in_r12, !bVar13) {
FUN_0c6cf514:
        while( true ) {
          fVar14 = *pfVar10;
          in_r12 = pfVar10 + 1;
          if (fVar14 < 0.0 != NAN(fVar14)) break;
          bVar13 = in_r12 == pfVar9;
FUN_0c6cf50a:
          in_r12[-1] = SQRT(fVar14);
          pfVar10 = in_r12;
          if (bVar13) goto code_r0x0c6cf52a;
        }
        *pfVar10 = (float)pfVar4;
        bVar13 = in_r12 == pfVar9;
      }
code_r0x0c6cf52a:
      pfVar9 = pfVar5 + 5;
      pfVar5 = pfVar5 + 0x24;
      pfVar4 = (float *)(param_1 + 0x1d2);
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
      pfVar10 = pfVar9 + 1;
      *pfVar4 = *pfVar9;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar10;
    } while (pfVar5 != pfVar10);
    pfVar4 = (float *)FUN_0c6cd73c(&stack0x000007e8,0x100,param_2);
    if (pfVar4 == (float *)0x0) {
      FUN_0c6cf160(param_1 + 3,&UNK_0c60f37c);
      return (float *)0x1;
    }
    pfVar9 = pfVar4;
    do {
      while( true ) {
        fVar14 = *pfVar9;
        pfVar10 = pfVar9 + 1;
        if (fVar14 < 0.0 == NAN(fVar14)) break;
        *pfVar9 = 0.0;
        pfVar9 = pfVar10;
        if (pfVar4 + 0x80 == pfVar10) goto code_r0x0c6cf57e;
      }
      *pfVar9 = SQRT(fVar14);
      pfVar9 = pfVar10;
    } while (pfVar4 + 0x80 != pfVar10);
code_r0x0c6cf57e:
    pfVar9 = (float *)(param_1 + 0x1f1);
    pfVar10 = pfVar4 + 5;
    do {
      pfVar5 = pfVar10 + 1;
      *pfVar9 = *pfVar10;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar5;
    } while (pfVar4 + 0x24 != pfVar5);
    FUN_0c6cf160(param_1 + 3,&UNK_0c60f37c);
    return (float *)0x0;
  case '\f':
    uVar7 = (uint)(byte)param_2[10];
    iVar3 = (int)*(short *)(param_2 + 8);
    if (iVar3 < (int)uVar7) {
      iVar11 = FUN_0c61c914();
      if (iVar11 <= (int)uVar7) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar11 = FUN_0c61c914(param_1);
      if (iVar11 <= iVar3) goto code_r0x0c60f3f6;
    }
    else {
      iVar11 = FUN_0c61c914();
      if (iVar11 <= iVar3) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c61c914(param_1);
      if (iVar3 <= (int)uVar7) {
code_r0x0c60f3f6:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    uVar12 = FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xc);
    *(undefined4 *)(param_2 + 8) = uVar12;
    *param_2 = '\x11';
    break;
  case '\r':
    uVar12 = FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xb);
    *(undefined4 *)(param_2 + 8) = uVar12;
    *param_2 = '\x11';
    break;
  case '\x0e':
    bVar2 = param_2[10];
    iVar3 = FUN_0c61c914();
    if (iVar3 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar12 = FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar12;
    *param_2 = '\x11';
    break;
  case '\x0f':
    bVar2 = param_2[10];
    iVar3 = FUN_0c61c914();
    if (iVar3 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar12 = FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                  (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar12;
    *param_2 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c60f30c;
    break;
  case '\x12':
  case '\x13':
    iVar3 = *(int *)(param_2 + 8);
    if (cVar1 == '\x12') {
      *param_2 = '\b';
      *(uint *)(param_2 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar3 * 4) << 0x11) >> 0x18;
      goto code_r0x0c60f30c;
    }
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar3 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar3 * 4) & 0xffffff | 0x2000000;
    *param_2 = '\x11';
  }
LAB_0c60f31a:
  FUN_0c60e4b4(param_1,param_2);
  if (*param_2 == '\b') {
    iVar11 = *(int *)(param_2 + 8);
    iVar3 = FUN_0c61c914(param_1);
    uVar7 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar3 <= iVar11) {
      uVar8 = uVar7 - 1;
      uVar7 = uVar8 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar8;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0xd);
  }
  uVar7 = uVar7 + 1;
  if (uVar7 <= *(byte *)(*param_1 + 8)) {
LAB_0c60f346:
    *(char *)(param_1 + 0xd) = (char)uVar7;
    pfVar4 = (float *)FUN_0c60e174(param_1,param_2,(uVar7 & 0xff) - 1);
    return pfVar4;
  }
  if (uVar7 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar7;
    uVar7 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c60f346;
  }
  uVar12 = 0xc60f557;
  uVar15 = FUN_0c61865c(param_1[2],0x2cc04c48);
  puVar6 = (undefined1 *)((ulonglong)uVar15 >> 0x20);
  iVar3 = (int)uVar15;
  uStack_28 = 0xea454630;
  piStack_24 = param_1;
  puStack_20 = &stack0xffffffe8;
  uStack_1c = uVar12;
  if (*(int *)(puVar6 + 0x10) != *(int *)(puVar6 + 0x14)) goto LAB_0c60f56e;
  switch(*puVar6) {
  case 1:
    bStack_30 = 0;
    auStack_48[0] = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x40);
    uStack_40 = 0x45;
    iVar11 = FUN_0c60d078(iVar3,auStack_48,&uStack_38);
    break;
  case 2:
    bStack_30 = 0x11;
    goto code_r0x0c60f5e2;
  case 3:
    bStack_30 = 1;
code_r0x0c60f5e2:
    iVar11 = FUN_0c60d078(iVar3,&uStack_38);
    break;
  case 4:
    iVar11 = *(int *)(puVar6 + 8);
    break;
  case 5:
    uStack_38 = *(undefined8 *)(puVar6 + 8);
    bStack_30 = 0x13;
    iVar11 = FUN_0c60d078(iVar3,&uStack_38);
    break;
  case 6:
    auStack_48[0] = *(undefined4 *)(puVar6 + 8);
    uStack_38 = *(undefined8 *)(puVar6 + 8);
    uStack_40 = 2;
    bStack_30 = 3;
    iVar11 = FUN_0c60d078(iVar3,auStack_48,&uStack_38);
    break;
  case 7:
    uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(puVar6 + 8));
    bStack_30 = *(byte *)(*(int *)(puVar6 + 8) + 4) | 0x40;
    iVar11 = FUN_0c60d078(iVar3,&uStack_38);
    break;
  default:
    goto LAB_0c60f56e;
  }
  if (iVar11 < 0x100) {
    *(int *)(puVar6 + 8) = iVar11;
    *puVar6 = 4;
    return (float *)0x1;
  }
LAB_0c60f56e:
  FUN_0c60e950(iVar3,puVar6);
  return (float *)0x0;
}


