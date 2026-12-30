// FUN_0c60e930 @ 0xc60e930  (thumb)

/* WARNING: Instruction at (ram,0x0c6cebe4) overlaps instruction at (ram,0x0c6cebe2)
    */

undefined ** FUN_0c60e930(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined **ppuVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  undefined *puVar14;
  uint uVar15;
  int *unaff_r4;
  undefined **ppuVar16;
  undefined **ppuVar17;
  undefined1 *unaff_r5;
  undefined **ppuVar18;
  float *pfVar19;
  float *pfVar20;
  undefined **ppuVar21;
  float *unaff_r8;
  float *unaff_r9;
  int iVar22;
  int iVar23;
  undefined **ppuVar24;
  float fVar25;
  undefined *puVar26;
  float extraout_s7;
  undefined *puVar27;
  float extraout_s8;
  float fVar28;
  undefined *puVar29;
  float extraout_s9;
  undefined *puVar30;
  undefined *puVar31;
  float extraout_s11;
  float fVar32;
  undefined *puVar33;
  float extraout_s12;
  float fVar34;
  undefined *puVar35;
  float extraout_s13;
  float fVar36;
  float extraout_s14;
  float fVar37;
  float extraout_s15;
  float fVar38;
  float fVar39;
  float fVar40;
  longlong unaff_d8;
  ulonglong uVar41;
  undefined8 uVar42;
  int in_stack_00000128;
  undefined1 auStack_c8 [124];
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_3c;
  float *pfStack_38;
  undefined **ppuStack_34;
  undefined **ppuStack_30;
  float *pfStack_2c;
  undefined *puStack_18;
  
  *unaff_r5 = 8;
  ppuVar18 = (undefined **)
             ((uint)(*(int *)(*(int *)(*param_1 + 0x34) + param_4 * 4) << 0x11) >> 0x18);
  *(undefined ***)(unaff_r5 + 8) = ppuVar18;
  iVar4 = FUN_0c61c914();
  uVar10 = (uint)*(byte *)(unaff_r4 + 0xd);
  if (iVar4 <= (int)ppuVar18) {
    uVar11 = uVar10 - 1;
    uVar10 = uVar11 & 0xff;
    *(char *)(unaff_r4 + 0xd) = (char)uVar11;
  }
  uVar10 = uVar10 + 1;
  if (uVar10 <= *(byte *)(*unaff_r4 + 8)) {
LAB_0c60e75e:
    *(char *)(unaff_r4 + 0xd) = (char)uVar10;
    ppuVar18 = (undefined **)FUN_0c60e174();
    return ppuVar18;
  }
  if (uVar10 < 0xff) {
    *(char *)(*unaff_r4 + 8) = (char)uVar10;
    uVar10 = *(byte *)(unaff_r4 + 0xd) + 1;
    goto LAB_0c60e75e;
  }
  uVar41 = FUN_0c61865c(unaff_r4[2],0x2cc04c48);
  uVar3 = CONCAT44(ppuStack_30,pfStack_2c);
  ppuVar16 = (undefined **)(uVar41 >> 0x20);
  pfVar20 = (float *)uVar41;
  ppuVar21 = &puStack_18;
  puStack_18 = &UNK_0c6cebbd;
  cVar1 = *(char *)ppuVar16;
  switch(cVar1) {
  case '\t':
    ppuVar18 = (undefined **)(uint)*(byte *)(ppuVar16 + 2);
    *(char *)ppuVar16 = '\b';
    ppuVar16[2] = (undefined *)ppuVar18;
code_r0x0c60e984:
    if (ppuVar16[4] == ppuVar16[5]) {
      return ppuVar18;
    }
    iVar4 = FUN_0c61c914(pfVar20);
    if (iVar4 <= (int)ppuVar18) {
      FUN_0c60e174(pfVar20,ppuVar16,ppuVar16[2]);
      return (undefined **)ppuVar16[2];
    }
    break;
  case '\n':
    puVar14 = (undefined *)FUN_0c60d9bc(pfVar20,(int)ppuVar16[2] << 0x10 | 9);
    ppuVar16[2] = puVar14;
    *(char *)ppuVar16 = '\x11';
    FUN_0c60e4b4(pfVar20,ppuVar16);
    cVar1 = *(char *)ppuVar16;
    goto joined_r0x0c60ea1a;
  case '\v':
    pfVar8 = (float *)**(undefined4 **)((int)pfVar20[2] + 0x44);
    ppuVar5 = (undefined **)((int)ppuVar16[2] * 0x18);
    uVar10 = (uint)*(byte *)(pfVar8 + (int)ppuVar16[2] * 6 + 2);
    uVar11 = uVar10 & 0x3f;
    uVar2 = CONCAT44(ppuVar16,uVar10) & 0xffffffff0000003f;
    pfVar19 = (float *)&UNK_0c60ea64;
    pfVar9 = pfVar8;
    ppuVar17 = ppuVar16;
    ppuVar24 = ppuVar21;
    switch(uVar11) {
    case 0:
      ppuVar16[0x3183a99] = (undefined *)ppuVar5;
      break;
    case 1:
      break;
    case 2:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x12:
      fVar39 = extraout_s7;
      fVar28 = extraout_s8;
      fVar25 = extraout_s9;
      fVar32 = extraout_s11;
      fVar34 = extraout_s12;
      fVar36 = extraout_s13;
      fVar37 = extraout_s14;
      fVar38 = extraout_s15;
      while( true ) {
        fVar40 = (float)unaff_d8;
        pfVar9 = pfVar20 + 8;
        pfVar20[-8] = fVar28;
        pfVar20[-7] = fVar25;
        pfVar20[-6] = fVar32 / fVar40;
        pfVar20[-5] = fVar34 / fVar40;
        pfVar20[-4] = fVar36 / fVar40;
        pfVar20[-3] = fVar37 / fVar40;
        pfVar20[-2] = fVar38 / fVar40;
        pfVar20[-1] = fVar39 / fVar40;
        if (unaff_r9 == pfVar9) break;
        fVar39 = pfVar20[1];
        if (-1 < (int)((uint)(*pfVar20 < pfVar20[1]) << 0x1f)) {
          fVar39 = *pfVar20;
        }
        fVar28 = pfVar20[2];
        if (-1 < (int)((uint)(fVar39 < pfVar20[2]) << 0x1f)) {
          fVar28 = fVar39;
        }
        fVar39 = pfVar20[3];
        if (-1 < (int)((uint)(fVar28 < pfVar20[3]) << 0x1f)) {
          fVar39 = fVar28;
        }
        fVar28 = pfVar20[4];
        if (-1 < (int)((uint)(fVar39 < pfVar20[4]) << 0x1f)) {
          fVar28 = fVar39;
        }
        fVar39 = pfVar20[5];
        if (-1 < (int)((uint)(fVar28 < pfVar20[5]) << 0x1f)) {
          fVar39 = fVar28;
        }
        fVar28 = pfVar20[6];
        if (-1 < (int)((uint)(fVar39 < pfVar20[6]) << 0x1f)) {
          fVar28 = fVar39;
        }
        fVar39 = pfVar20[7];
        if (-1 < (int)((uint)(fVar28 < pfVar20[7]) << 0x1f)) {
          fVar39 = fVar28;
        }
        unaff_d8 = (ulonglong)(uint)fVar39 << 0x20;
        pfVar19 = pfVar20;
        do {
          fVar39 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar25 = (float)FUN_0c684530(*pfVar19 - fVar39);
          *pfVar19 = fVar25;
          pfVar19 = pfVar19 + 1;
          fVar25 = (float)unaff_d8 + fVar25;
          unaff_d8 = CONCAT44(fVar39,fVar25);
        } while (pfVar9 != pfVar19);
        fVar32 = pfVar20[2];
        fVar34 = pfVar20[3];
        fVar36 = pfVar20[4];
        fVar37 = pfVar20[5];
        fVar38 = pfVar20[6];
        fVar39 = pfVar20[7];
        fVar28 = *pfVar20 / fVar25;
        fVar25 = pfVar20[1] / fVar25;
        pfVar20 = pfVar9;
      }
      pfVar20 = (float *)(unaff_r5 + in_stack_00000128 * 0x20);
      do {
        puVar14 = *ppuVar16;
        puVar26 = ppuVar16[1];
        puVar27 = ppuVar16[2];
        puVar29 = ppuVar16[3];
        puVar30 = ppuVar16[4];
        puVar31 = ppuVar16[5];
        puVar33 = ppuVar16[6];
        puVar35 = ppuVar16[7];
        pfVar9 = unaff_r8;
        pfVar19 = pfVar20;
        do {
          *pfVar19 = 0.0;
          pfVar8 = pfVar9 + 1;
          fVar39 = (float)puVar14 * *pfVar9 + 0.0;
          *pfVar19 = fVar39;
          fVar39 = fVar39 + (float)puVar26 * pfVar9[8];
          *pfVar19 = fVar39;
          fVar39 = fVar39 + (float)puVar27 * pfVar9[0x10];
          *pfVar19 = fVar39;
          fVar39 = fVar39 + (float)puVar29 * pfVar9[0x18];
          *pfVar19 = fVar39;
          fVar39 = fVar39 + (float)puVar30 * pfVar9[0x20];
          *pfVar19 = fVar39;
          fVar39 = fVar39 + (float)puVar31 * pfVar9[0x28];
          *pfVar19 = fVar39;
          fVar39 = fVar39 + (float)puVar33 * pfVar9[0x30];
          *pfVar19 = fVar39;
          *pfVar19 = fVar39 + (float)puVar35 * pfVar9[0x38];
          pfVar9 = pfVar8;
          pfVar19 = pfVar19 + 1;
        } while (unaff_r8 + 8 != pfVar8);
        ppuVar16 = ppuVar16 + 8;
        pfVar20 = pfVar20 + 0x20;
      } while ((undefined **)&stack0x000000f0 != ppuVar16);
      return (undefined **)&stack0x000000f0;
    case 4:
    case 0x14:
      ppuVar24 = (undefined **)auStack_c8;
      ppuVar17 = ppuVar5;
      uVar3 = uVar41;
    case 3:
      uVar41 = CONCAT44(ppuVar17,uVar10) & 0xffffffff0000003f;
      pfVar9 = (float *)0x0;
      uVar11 = 0x90;
      ppuVar5 = ppuVar24 + 2;
      ppuVar21 = (undefined **)0x24;
      pfVar19 = pfVar8;
      unaff_r8 = pfVar8 + (int)ppuVar16[2] * 6;
    case 0x13:
      ppuStack_30 = (undefined **)(uVar3 >> 0x20);
      pfStack_2c = (float *)uVar3;
      func_0x0c4c8980(ppuVar5,pfVar9,uVar11);
      pfVar20 = (float *)((int)(uVar41 >> 0x20) + 0x2000);
      *ppuVar24 = (undefined *)0x43;
      uVar2 = uVar41;
    case 0x11:
      ppuVar24[1] = (undefined *)ppuVar21;
      break;
    default:
      goto LAB_0c60e998;
    }
    iVar4 = (int)(uVar2 >> 0x20);
    FUN_0c6cdca8(pfVar20[0x3b8],iVar4 + 0x96c,iVar4 + 0x2c04,(int)uVar2,pfVar19);
    *ppuVar24 = (undefined *)ppuVar21;
    ppuVar24[1] = (undefined *)ppuVar21;
    FUN_0c6cdca8(pfVar20[0x3be],iVar4 + 0x2154,iVar4 + 0x2db4,unaff_r8,ppuVar24 + 2);
    ppuVar18 = ppuVar24 + 2;
    pfVar20 = pfVar19;
    do {
      puVar14 = *ppuVar18;
      ppuVar18 = ppuVar18 + 1;
      *pfVar20 = *pfVar20 + (float)puVar14;
      pfVar20 = pfVar20 + 1;
    } while (ppuVar18 != ppuVar24 + 0x26);
    ppuVar18 = (undefined **)FUN_0c6ce104(pfVar19,0x24);
    return ppuVar18;
  case '\f':
    ppuVar18 = (undefined **)(uint)*(byte *)((int)ppuVar16 + 10);
    unaff_r8 = (float *)(int)*(short *)(ppuVar16 + 2);
    if ((int)unaff_r8 < (int)ppuVar18) {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)ppuVar18) {
        *(char *)(pfVar20 + 0xd) = *(char *)(pfVar20 + 0xd) + -1;
      }
      iVar4 = FUN_0c61c914(pfVar20);
      if (iVar4 <= (int)unaff_r8) {
code_r0x0c60eade:
        *(char *)(pfVar20 + 0xd) = *(char *)(pfVar20 + 0xd) + -1;
      }
    }
    else {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)unaff_r8) {
        *(char *)(pfVar20 + 0xd) = *(char *)(pfVar20 + 0xd) + -1;
      }
      iVar4 = FUN_0c61c914(pfVar20);
      if (iVar4 <= (int)ppuVar18) goto code_r0x0c60eade;
    }
    puVar14 = (undefined *)
              FUN_0c60d9bc(pfVar20,(int)*(short *)(ppuVar16 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar16 + 10) << 0x10 | 0xc);
    ppuVar16[2] = puVar14;
    *(char *)ppuVar16 = '\x11';
    break;
  case '\r':
    puVar14 = (undefined *)
              FUN_0c60d9bc(pfVar20,(int)*(short *)(ppuVar16 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar16 + 10) << 0x10 | 0xb);
    ppuVar16[2] = puVar14;
    *(char *)ppuVar16 = '\x11';
    break;
  case '\x0e':
    ppuVar18 = (undefined **)(uint)*(byte *)((int)ppuVar16 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)ppuVar18) {
      *(char *)(pfVar20 + 0xd) = *(char *)(pfVar20 + 0xd) + -1;
    }
    puVar14 = (undefined *)
              FUN_0c60d9bc(pfVar20,(int)*(short *)(ppuVar16 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar16 + 10) << 0x10 | 0xd);
    ppuVar16[2] = puVar14;
    *(char *)ppuVar16 = '\x11';
    break;
  case '\x0f':
    ppuVar18 = (undefined **)(uint)*(byte *)((int)ppuVar16 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)ppuVar18) {
      *(char *)(pfVar20 + 0xd) = *(char *)(pfVar20 + 0xd) + -1;
    }
    puVar14 = (undefined *)
              FUN_0c60d9bc(pfVar20,(int)*(short *)(ppuVar16 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar16 + 10) << 0x10 | 0xe);
    ppuVar16[2] = puVar14;
    *(char *)ppuVar16 = '\x11';
    break;
  default:
    if (cVar1 == '\b') {
      ppuVar18 = (undefined **)ppuVar16[2];
      goto code_r0x0c60e984;
    }
    break;
  case '\x12':
  case '\x13':
    puVar14 = ppuVar16[2];
    if (cVar1 == '\x12') {
      *(char *)ppuVar16 = '\b';
      ppuVar18 = (undefined **)
                 ((uint)(*(int *)(*(int *)((int)*pfVar20 + 0x34) + (int)puVar14 * 4) << 0x11) >>
                 0x18);
      ppuVar16[2] = (undefined *)ppuVar18;
      goto code_r0x0c60e984;
    }
    *(uint *)(*(int *)((int)*pfVar20 + 0x34) + (int)puVar14 * 4) =
         *(uint *)(*(int *)((int)*pfVar20 + 0x34) + (int)puVar14 * 4) & 0xffffff | 0x2000000;
    *(char *)ppuVar16 = '\x11';
  }
LAB_0c60e998:
  FUN_0c60e4b4(pfVar20,ppuVar16);
  cVar1 = *(char *)ppuVar16;
joined_r0x0c60ea1a:
  if (cVar1 == '\b') {
    ppuVar18 = (undefined **)ppuVar16[2];
    iVar4 = FUN_0c61c914(pfVar20);
    uVar10 = (uint)*(byte *)(pfVar20 + 0xd);
    if (iVar4 <= (int)ppuVar18) {
      uVar11 = uVar10 - 1;
      uVar10 = uVar11 & 0xff;
      *(char *)(pfVar20 + 0xd) = (char)uVar11;
    }
  }
  else {
    uVar10 = (uint)*(byte *)(pfVar20 + 0xd);
  }
  pcVar13 = (char *)*pfVar20;
  pcVar12 = (char *)(uVar10 + 1);
  if (pcVar12 <= (char *)(uint)(byte)pcVar13[8]) {
LAB_0c60e9c2:
    *(char *)(pfVar20 + 0xd) = (char)pcVar12;
    FUN_0c60e174(pfVar20,ppuVar16,((uint)pcVar12 & 0xff) - 1);
    return (undefined **)ppuVar16[2];
  }
  if (pcVar12 < (char *)0xff) {
    pcVar13[8] = (char)pcVar12;
    pcVar12 = (char *)(*(byte *)(pfVar20 + 0xd) + 1);
    goto LAB_0c60e9c2;
  }
  uVar42 = FUN_0c61865c(pfVar20[2],0x2cc04c48);
  uVar10 = (uint)((ulonglong)uVar42 >> 0x20);
  iVar4 = (int)uVar42;
  uStack_3c = 0xaf7cf4bf;
  pfStack_38 = pfVar20;
  ppuStack_34 = ppuVar18;
  ppuStack_30 = ppuVar21;
  pfStack_2c = unaff_r8;
  if (*pcVar13 == '\x06') {
    uVar11 = 0;
    uStack_48 = *(uint *)(pcVar13 + 8);
    iStack_44 = *(int *)(pcVar13 + 0xc);
LAB_0c60ed10:
    if (*(int *)(pcVar13 + 0x10) != *(int *)(pcVar13 + 0x14)) goto LAB_0c60ec28;
    uVar6 = uStack_48 + 0x7f;
    uVar15 = iStack_44 + (uint)(0xffffff80 < uStack_48);
    if (uVar15 != 0 || uVar15 < (0xff < uVar6)) goto LAB_0c60ec28;
    iStack_4c = FUN_0c60e950(iVar4,pcVar12,*(int *)(pcVar13 + 0x10),uVar15 - (0xff >= uVar6));
    uVar10 = uVar10 + 4 & 0xff;
  }
  else {
    if ((*pcVar13 == '\x05') &&
       (iVar23 = FUN_0c62002c((int)*(undefined8 *)(pcVar13 + 8),&uStack_48,0), iVar23 != 0)) {
      uVar11 = 0x1000000;
      goto LAB_0c60ed10;
    }
    uVar11 = 0;
LAB_0c60ec28:
    if (*pcVar12 == '\x06') {
      uStack_48 = *(uint *)(pcVar12 + 8);
      iStack_44 = *(int *)(pcVar12 + 0xc);
LAB_0c60ed4c:
      if (*(int *)(pcVar12 + 0x10) == *(int *)(pcVar12 + 0x14)) {
        uVar6 = uStack_48 + 0x7f;
        uVar15 = iStack_44 + (uint)(0xffffff80 < uStack_48);
        if (uVar15 == 0 && (0xff < uVar6) <= uVar15) {
          iStack_4c = FUN_0c60e950(iVar4,pcVar13,*(int *)(pcVar12 + 0x10),uVar15 - (0xff >= uVar6));
          if (uVar10 == 0x3a) {
            uVar10 = 0x40;
          }
          else {
            uVar10 = 0x41;
          }
          goto LAB_0c60ec4a;
        }
      }
    }
    else if ((*pcVar12 == '\x05') &&
            (iVar23 = FUN_0c62002c((int)*(undefined8 *)(pcVar12 + 8),&uStack_48,0), iVar23 != 0)) {
      uVar11 = 0x1000000;
      goto LAB_0c60ed4c;
    }
    iStack_4c = FUN_0c60e950(iVar4,pcVar12);
    uVar6 = FUN_0c60e950(iVar4,pcVar13);
  }
LAB_0c60ec4a:
  if (*pcVar12 == '\b') {
    iVar23 = *(int *)(pcVar12 + 8);
    if (*pcVar13 == '\b') goto LAB_0c60ed00;
    iVar22 = -1;
LAB_0c60ecd8:
    if (iVar23 <= iVar22) goto LAB_0c60ec5e;
    iVar7 = FUN_0c61c914(iVar4);
    if (iVar7 <= iVar23) {
      *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + -1;
    }
    iVar23 = FUN_0c61c914(iVar4);
    if (iVar22 < iVar23) goto LAB_0c60ec86;
  }
  else {
    if (*pcVar13 == '\b') {
      iVar23 = -1;
LAB_0c60ed00:
      iVar22 = *(int *)(pcVar13 + 8);
      goto LAB_0c60ecd8;
    }
    iVar22 = -1;
    iVar23 = -1;
LAB_0c60ec5e:
    iVar7 = FUN_0c61c914(iVar4);
    if (iVar7 <= iVar22) {
      *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + -1;
    }
    iVar22 = FUN_0c61c914(iVar4);
    if (iVar23 < iVar22) goto LAB_0c60ec86;
  }
  *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + -1;
LAB_0c60ec86:
  FUN_0c60d9bc(iVar4,uVar11 | uVar10 | uVar6 << 0x10 | iStack_4c << 7 | 0x8000);
  ppuVar18 = (undefined **)FUN_0c60d9bc(iVar4,0x7fffff38);
  *(undefined ***)(pcVar12 + 8) = ppuVar18;
  *pcVar12 = '\x10';
  return ppuVar18;
}


