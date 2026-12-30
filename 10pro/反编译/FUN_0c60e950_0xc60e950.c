// FUN_0c60e950 @ 0xc60e950  (thumb)

/* WARNING: Instruction at (ram,0x0c6cebe4) overlaps instruction at (ram,0x0c6cebe2)
    */

float * FUN_0c60e950(float *param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  char *pcVar9;
  float *pfVar10;
  float *pfVar11;
  char *pcVar12;
  float fVar13;
  uint uVar14;
  float *pfVar15;
  int unaff_r5;
  float *unaff_r6;
  float *pfVar16;
  uint uVar17;
  undefined1 *puVar18;
  float *unaff_r8;
  float *unaff_r9;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  float fVar22;
  float in_s7;
  float fVar23;
  float in_s8;
  float fVar24;
  float in_s9;
  float fVar25;
  float fVar26;
  float in_s11;
  float fVar27;
  float in_s12;
  float fVar28;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar29;
  longlong unaff_d8;
  undefined8 uVar30;
  int in_stack_00000128;
  undefined1 auStack_c8 [124];
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_3c;
  float *pfStack_38;
  float *pfStack_34;
  float *pfStack_30;
  float *pfStack_2c;
  
  puVar18 = &stack0xffffffe8;
  cVar1 = *(char *)param_2;
  switch(cVar1) {
  case '\t':
    unaff_r6 = (float *)(uint)*(byte *)(param_2 + 2);
    *(char *)param_2 = '\b';
    param_2[2] = (float)unaff_r6;
code_r0x0c60e984:
    if (param_2[4] == param_2[5]) {
      return unaff_r6;
    }
    iVar2 = FUN_0c61c914(param_1);
    if (iVar2 <= (int)unaff_r6) {
      FUN_0c60e174(param_1,param_2,param_2[2]);
      return (float *)param_2[2];
    }
    break;
  case '\n':
    fVar13 = (float)FUN_0c60d9bc(param_1,(int)param_2[2] << 0x10 | 9);
    param_2[2] = fVar13;
    *(char *)param_2 = '\x11';
    FUN_0c60e4b4(param_1,param_2);
    cVar1 = *(char *)param_2;
    goto joined_r0x0c60ea1a;
  case '\v':
    pfVar6 = (float *)**(undefined4 **)((int)param_1[2] + 0x44);
    pfVar5 = (float *)((int)param_2[2] * 0x18);
    pfVar10 = (float *)(*(byte *)(pfVar6 + (int)param_2[2] * 6 + 2) & 0x3f);
    pfVar16 = (float *)&UNK_0c60ea64;
    pfVar7 = pfVar6;
    pfVar11 = pfVar10;
    pfVar15 = param_2;
    puVar21 = (undefined4 *)puVar18;
    switch(pfVar10) {
    case (float *)0x0:
      param_2[0x3183a99] = (float)pfVar5;
      break;
    case (float *)0x1:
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
      while( true ) {
        fVar13 = (float)unaff_d8;
        pfVar5 = param_1 + 8;
        param_1[-8] = in_s8;
        param_1[-7] = in_s9;
        param_1[-6] = in_s11 / fVar13;
        param_1[-5] = in_s12 / fVar13;
        param_1[-4] = in_s13 / fVar13;
        param_1[-3] = in_s14 / fVar13;
        param_1[-2] = in_s15 / fVar13;
        param_1[-1] = in_s7 / fVar13;
        if (unaff_r9 == pfVar5) break;
        fVar13 = param_1[1];
        if (-1 < (int)((uint)(*param_1 < param_1[1]) << 0x1f)) {
          fVar13 = *param_1;
        }
        fVar22 = param_1[2];
        if (-1 < (int)((uint)(fVar13 < param_1[2]) << 0x1f)) {
          fVar22 = fVar13;
        }
        fVar13 = param_1[3];
        if (-1 < (int)((uint)(fVar22 < param_1[3]) << 0x1f)) {
          fVar13 = fVar22;
        }
        fVar22 = param_1[4];
        if (-1 < (int)((uint)(fVar13 < param_1[4]) << 0x1f)) {
          fVar22 = fVar13;
        }
        fVar13 = param_1[5];
        if (-1 < (int)((uint)(fVar22 < param_1[5]) << 0x1f)) {
          fVar13 = fVar22;
        }
        fVar22 = param_1[6];
        if (-1 < (int)((uint)(fVar13 < param_1[6]) << 0x1f)) {
          fVar22 = fVar13;
        }
        fVar13 = param_1[7];
        if (-1 < (int)((uint)(fVar22 < param_1[7]) << 0x1f)) {
          fVar13 = fVar22;
        }
        unaff_d8 = (ulonglong)(uint)fVar13 << 0x20;
        pfVar7 = param_1;
        do {
          fVar22 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar13 = (float)FUN_0c684530(*pfVar7 - fVar22);
          *pfVar7 = fVar13;
          pfVar7 = pfVar7 + 1;
          fVar13 = (float)unaff_d8 + fVar13;
          unaff_d8 = CONCAT44(fVar22,fVar13);
        } while (pfVar5 != pfVar7);
        in_s11 = param_1[2];
        in_s12 = param_1[3];
        in_s13 = param_1[4];
        in_s14 = param_1[5];
        in_s15 = param_1[6];
        in_s7 = param_1[7];
        in_s8 = *param_1 / fVar13;
        in_s9 = param_1[1] / fVar13;
        param_1 = pfVar5;
      }
      pfVar5 = (float *)(unaff_r5 + in_stack_00000128 * 0x20);
      do {
        fVar13 = *param_2;
        fVar22 = param_2[1];
        fVar23 = param_2[2];
        fVar24 = param_2[3];
        fVar25 = param_2[4];
        fVar26 = param_2[5];
        fVar27 = param_2[6];
        fVar28 = param_2[7];
        pfVar7 = unaff_r8;
        pfVar11 = pfVar5;
        do {
          *pfVar11 = 0.0;
          pfVar15 = pfVar7 + 1;
          fVar29 = fVar13 * *pfVar7 + 0.0;
          *pfVar11 = fVar29;
          fVar29 = fVar29 + fVar22 * pfVar7[8];
          *pfVar11 = fVar29;
          fVar29 = fVar29 + fVar23 * pfVar7[0x10];
          *pfVar11 = fVar29;
          fVar29 = fVar29 + fVar24 * pfVar7[0x18];
          *pfVar11 = fVar29;
          fVar29 = fVar29 + fVar25 * pfVar7[0x20];
          *pfVar11 = fVar29;
          fVar29 = fVar29 + fVar26 * pfVar7[0x28];
          *pfVar11 = fVar29;
          fVar29 = fVar29 + fVar27 * pfVar7[0x30];
          *pfVar11 = fVar29;
          *pfVar11 = fVar29 + fVar28 * pfVar7[0x38];
          pfVar7 = pfVar15;
          pfVar11 = pfVar11 + 1;
        } while (unaff_r8 + 8 != pfVar15);
        param_2 = param_2 + 8;
        pfVar5 = pfVar5 + 0x20;
      } while ((float *)&stack0x000000f0 != param_2);
      return (float *)&stack0x000000f0;
    case (float *)0x4:
    case (float *)0x14:
      puVar21 = (undefined4 *)auStack_c8;
      pfVar15 = pfVar5;
      pfStack_30 = param_2;
      pfStack_2c = param_1;
    case (float *)0x3:
      pfVar7 = (float *)0x0;
      pfVar11 = (float *)0x90;
      pfVar5 = (float *)((int)puVar21 + 8);
      puVar18 = (undefined1 *)0x24;
      param_1 = pfVar10;
      pfVar16 = pfVar6;
      unaff_r8 = pfVar6 + (int)param_2[2] * 6;
    case (float *)0x13:
      pfVar10 = param_1;
      func_0x0c4c8980(pfVar5,pfVar7,pfVar11);
      param_1 = pfVar15 + 0x800;
      *puVar21 = 0x43;
    case (float *)0x11:
      *(undefined1 **)((int)puVar21 + 4) = puVar18;
      param_2 = pfVar15;
      break;
    default:
      goto LAB_0c60e998;
    }
    FUN_0c6cdca8(param_1[0x3b8],param_2 + 0x25b,param_2 + 0xb01,pfVar10,pfVar16);
    *puVar21 = puVar18;
    puVar21[1] = puVar18;
    FUN_0c6cdca8(param_1[0x3be],param_2 + 0x855,param_2 + 0xb6d,unaff_r8,puVar21 + 2);
    pfVar5 = (float *)(puVar21 + 2);
    pfVar7 = pfVar16;
    do {
      fVar13 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      *pfVar7 = *pfVar7 + fVar13;
      pfVar7 = pfVar7 + 1;
    } while (pfVar5 != (float *)(puVar21 + 0x26));
    pfVar5 = (float *)FUN_0c6ce104(pfVar16,0x24);
    return pfVar5;
  case '\f':
    unaff_r6 = (float *)(uint)*(byte *)((int)param_2 + 10);
    unaff_r8 = (float *)(int)*(short *)(param_2 + 2);
    if ((int)unaff_r8 < (int)unaff_r6) {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)unaff_r6) {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)unaff_r8) {
code_r0x0c60eade:
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
    }
    else {
      iVar2 = FUN_0c61c914();
      if (iVar2 <= (int)unaff_r8) {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
      iVar2 = FUN_0c61c914(param_1);
      if (iVar2 <= (int)unaff_r6) goto code_r0x0c60eade;
    }
    fVar13 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xc);
    param_2[2] = fVar13;
    *(char *)param_2 = '\x11';
    break;
  case '\r':
    fVar13 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xb);
    param_2[2] = fVar13;
    *(char *)param_2 = '\x11';
    break;
  case '\x0e':
    unaff_r6 = (float *)(uint)*(byte *)((int)param_2 + 10);
    iVar2 = FUN_0c61c914();
    if (iVar2 <= (int)unaff_r6) {
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    }
    fVar13 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xd);
    param_2[2] = fVar13;
    *(char *)param_2 = '\x11';
    break;
  case '\x0f':
    unaff_r6 = (float *)(uint)*(byte *)((int)param_2 + 10);
    iVar2 = FUN_0c61c914();
    if (iVar2 <= (int)unaff_r6) {
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    }
    fVar13 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xe);
    param_2[2] = fVar13;
    *(char *)param_2 = '\x11';
    break;
  default:
    if (cVar1 == '\b') {
      unaff_r6 = (float *)param_2[2];
      goto code_r0x0c60e984;
    }
    break;
  case '\x12':
  case '\x13':
    fVar13 = param_2[2];
    if (cVar1 == '\x12') {
      *(char *)param_2 = '\b';
      unaff_r6 = (float *)((uint)(*(int *)(*(int *)((int)*param_1 + 0x34) + (int)fVar13 * 4) << 0x11
                                 ) >> 0x18);
      param_2[2] = (float)unaff_r6;
      goto code_r0x0c60e984;
    }
    *(uint *)(*(int *)((int)*param_1 + 0x34) + (int)fVar13 * 4) =
         *(uint *)(*(int *)((int)*param_1 + 0x34) + (int)fVar13 * 4) & 0xffffff | 0x2000000;
    *(char *)param_2 = '\x11';
  }
LAB_0c60e998:
  FUN_0c60e4b4(param_1,param_2);
  cVar1 = *(char *)param_2;
joined_r0x0c60ea1a:
  if (cVar1 == '\b') {
    unaff_r6 = (float *)param_2[2];
    iVar2 = FUN_0c61c914(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar2 <= (int)unaff_r6) {
      uVar17 = uVar8 - 1;
      uVar8 = uVar17 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar17;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
  }
  pcVar12 = (char *)*param_1;
  pcVar9 = (char *)(uVar8 + 1);
  if (pcVar9 <= (char *)(uint)(byte)pcVar12[8]) {
LAB_0c60e9c2:
    *(char *)(param_1 + 0xd) = (char)pcVar9;
    FUN_0c60e174(param_1,param_2,((uint)pcVar9 & 0xff) - 1);
    return (float *)param_2[2];
  }
  if (pcVar9 < (char *)0xff) {
    pcVar12[8] = (char)pcVar9;
    pcVar9 = (char *)(*(byte *)(param_1 + 0xd) + 1);
    goto LAB_0c60e9c2;
  }
  uVar30 = FUN_0c61865c(param_1[2],0x2cc04c48);
  uVar8 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar2 = (int)uVar30;
  uStack_3c = 0xaf7cf4bf;
  pfStack_38 = param_1;
  pfStack_34 = unaff_r6;
  pfStack_30 = (float *)puVar18;
  pfStack_2c = unaff_r8;
  if (*pcVar12 == '\x06') {
    uVar17 = 0;
    uStack_48 = *(uint *)(pcVar12 + 8);
    iStack_44 = *(int *)(pcVar12 + 0xc);
LAB_0c60ed10:
    if (*(int *)(pcVar12 + 0x10) != *(int *)(pcVar12 + 0x14)) goto LAB_0c60ec28;
    uVar3 = uStack_48 + 0x7f;
    uVar14 = iStack_44 + (uint)(0xffffff80 < uStack_48);
    if (uVar14 != 0 || uVar14 < (0xff < uVar3)) goto LAB_0c60ec28;
    iStack_4c = FUN_0c60e950(iVar2,pcVar9,*(int *)(pcVar12 + 0x10),uVar14 - (0xff >= uVar3));
    uVar8 = uVar8 + 4 & 0xff;
  }
  else {
    if ((*pcVar12 == '\x05') &&
       (iVar20 = FUN_0c62002c((int)*(undefined8 *)(pcVar12 + 8),&uStack_48,0), iVar20 != 0)) {
      uVar17 = 0x1000000;
      goto LAB_0c60ed10;
    }
    uVar17 = 0;
LAB_0c60ec28:
    if (*pcVar9 == '\x06') {
      uStack_48 = *(uint *)(pcVar9 + 8);
      iStack_44 = *(int *)(pcVar9 + 0xc);
LAB_0c60ed4c:
      if (*(int *)(pcVar9 + 0x10) == *(int *)(pcVar9 + 0x14)) {
        uVar3 = uStack_48 + 0x7f;
        uVar14 = iStack_44 + (uint)(0xffffff80 < uStack_48);
        if (uVar14 == 0 && (0xff < uVar3) <= uVar14) {
          iStack_4c = FUN_0c60e950(iVar2,pcVar12,*(int *)(pcVar9 + 0x10),uVar14 - (0xff >= uVar3));
          if (uVar8 == 0x3a) {
            uVar8 = 0x40;
          }
          else {
            uVar8 = 0x41;
          }
          goto LAB_0c60ec4a;
        }
      }
    }
    else if ((*pcVar9 == '\x05') &&
            (iVar20 = FUN_0c62002c((int)*(undefined8 *)(pcVar9 + 8),&uStack_48,0), iVar20 != 0)) {
      uVar17 = 0x1000000;
      goto LAB_0c60ed4c;
    }
    iStack_4c = FUN_0c60e950(iVar2,pcVar9);
    uVar3 = FUN_0c60e950(iVar2,pcVar12);
  }
LAB_0c60ec4a:
  if (*pcVar9 == '\b') {
    iVar20 = *(int *)(pcVar9 + 8);
    if (*pcVar12 == '\b') goto LAB_0c60ed00;
    iVar19 = -1;
LAB_0c60ecd8:
    if (iVar20 <= iVar19) goto LAB_0c60ec5e;
    iVar4 = FUN_0c61c914(iVar2);
    if (iVar4 <= iVar20) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar20 = FUN_0c61c914(iVar2);
    if (iVar19 < iVar20) goto LAB_0c60ec86;
  }
  else {
    if (*pcVar12 == '\b') {
      iVar20 = -1;
LAB_0c60ed00:
      iVar19 = *(int *)(pcVar12 + 8);
      goto LAB_0c60ecd8;
    }
    iVar19 = -1;
    iVar20 = -1;
LAB_0c60ec5e:
    iVar4 = FUN_0c61c914(iVar2);
    if (iVar4 <= iVar19) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar19 = FUN_0c61c914(iVar2);
    if (iVar20 < iVar19) goto LAB_0c60ec86;
  }
  *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
LAB_0c60ec86:
  FUN_0c60d9bc(iVar2,uVar17 | uVar8 | uVar3 << 0x10 | iStack_4c << 7 | 0x8000);
  pfVar5 = (float *)FUN_0c60d9bc(iVar2,0x7fffff38);
  *(float **)(pcVar9 + 8) = pfVar5;
  *pcVar9 = '\x10';
  return pfVar5;
}


