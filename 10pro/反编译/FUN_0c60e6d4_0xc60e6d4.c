// FUN_0c60e6d4 @ 0xc60e6d4  (thumb)

/* WARNING: Instruction at (ram,0x0c6ce902) overlaps instruction at (ram,0x0c6ce900)
    */
/* WARNING: Control flow encountered bad instruction data */

undefined ** FUN_0c60e6d4(undefined **param_1,float *param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  uint uVar7;
  int iVar8;
  undefined **ppuVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  float *pfVar14;
  float fVar15;
  char *pcVar16;
  undefined *puVar17;
  uint uVar18;
  undefined **ppuVar19;
  int *piVar20;
  undefined **unaff_r6;
  float *pfVar21;
  float *pfVar22;
  float *unaff_r8;
  float *unaff_r9;
  int iVar23;
  int iVar24;
  undefined **ppuVar25;
  undefined4 uVar26;
  bool bVar27;
  undefined *puVar28;
  undefined *puVar29;
  undefined *puVar30;
  undefined *puVar31;
  float in_s10;
  undefined *puVar32;
  float in_s11;
  undefined *puVar33;
  float in_s12;
  undefined *puVar34;
  float in_s13;
  float in_s14;
  longlong unaff_d8;
  float fVar35;
  ulonglong uVar36;
  undefined8 uVar37;
  undefined1 auStack_e0 [124];
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  int *piStack_50;
  undefined **ppuStack_4c;
  undefined **ppuStack_48;
  float *pfStack_44;
  undefined *puStack_30;
  float *pfStack_2c;
  undefined **ppuStack_28;
  undefined1 *puStack_24;
  undefined **ppuStack_20;
  undefined4 uStack_1c;
  
  ppuVar5 = (undefined **)&stack0xffffffe8;
  cVar1 = *(char *)param_2;
  switch(cVar1) {
  case '\t':
    unaff_r6 = (undefined **)(uint)*(byte *)(param_2 + 2);
    *(char *)param_2 = '\b';
    param_2[2] = (float)unaff_r6;
    goto LAB_0c60e72e;
  case '\n':
    fVar15 = (float)FUN_0c60d9bc(param_1,(int)param_2[2] << 0x10 | 9);
    param_2[2] = fVar15;
    *(char *)param_2 = '\x11';
    break;
  case '\v':
    uVar11 = *(byte *)(**(int **)(param_1[2] + 0x44) + (int)param_2[2] * 0x18 + 8) & 0x3f;
    bVar27 = (int)(uVar11 - 0x14) < 0;
    switch(uVar11) {
    case 0:
      goto code_r0x0c6ce920;
    case 1:
      goto FUN_0c6ce916;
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
      ppuStack_28 = (undefined **)0x20;
      puStack_24 = (undefined1 *)0x20;
      ppuStack_20 = param_1;
      ppuVar5 = (undefined **)
                FUN_0c6cdca8(*(undefined4 *)(uVar11 + 0x404),uVar11,uVar11 + 0x408,
                             (int)param_2[2] * 0x18,**(int **)(param_1[2] + 0x44));
      return ppuVar5;
    case 3:
      goto FUN_0c6ce908;
    case 4:
    case 0x14:
      goto FUN_0c6ce8f8;
    case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x13:
      goto FUN_0c6ce91c;
    }
    break;
  case '\f':
    unaff_r6 = (undefined **)(uint)*(byte *)((int)param_2 + 10);
    unaff_r8 = (float *)(int)*(short *)(param_2 + 2);
    if ((int)unaff_r8 < (int)unaff_r6) {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)unaff_r6) {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
      iVar4 = FUN_0c61c914(param_1);
      if (iVar4 <= (int)unaff_r8) {
code_r0x0c60e79a:
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
    }
    else {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)unaff_r8) {
        *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
      }
      iVar4 = FUN_0c61c914(param_1);
      if (iVar4 <= (int)unaff_r6) goto code_r0x0c60e79a;
    }
    fVar15 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xc);
    param_2[2] = fVar15;
    *(char *)param_2 = '\x11';
    break;
  case '\r':
    fVar15 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xb);
    param_2[2] = fVar15;
    *(char *)param_2 = '\x11';
    break;
  case '\x0e':
    unaff_r6 = (undefined **)(uint)*(byte *)((int)param_2 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)unaff_r6) {
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    }
    fVar15 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xd);
    param_2[2] = fVar15;
    *(char *)param_2 = '\x11';
    break;
  case '\x0f':
    unaff_r6 = (undefined **)(uint)*(byte *)((int)param_2 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)unaff_r6) {
      *(char *)(param_1 + 0xd) = *(char *)(param_1 + 0xd) + -1;
    }
    fVar15 = (float)FUN_0c60d9bc(param_1,(int)*(short *)(param_2 + 2) << 0x18 |
                                         (uint)*(byte *)((int)param_2 + 10) << 0x10 | 0xe);
    param_2[2] = fVar15;
    *(char *)param_2 = '\x11';
    break;
  default:
    if (cVar1 != '\b') break;
    unaff_r6 = (undefined **)param_2[2];
    goto LAB_0c60e72e;
  case '\x12':
  case '\x13':
    fVar15 = param_2[2];
    if (cVar1 != '\x12') {
      *(uint *)(*(int *)(*param_1 + 0x34) + (int)fVar15 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + (int)fVar15 * 4) & 0xffffff | 0x2000000;
      *(char *)param_2 = '\x11';
      break;
    }
    *(char *)param_2 = '\b';
    unaff_r6 = (undefined **)
               ((uint)(*(int *)(*(int *)(*param_1 + 0x34) + (int)fVar15 * 4) << 0x11) >> 0x18);
    param_2[2] = (float)unaff_r6;
LAB_0c60e72e:
    iVar4 = FUN_0c61c914(param_1);
    uVar11 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar4 <= (int)unaff_r6) {
      uVar12 = uVar11 - 1;
      uVar11 = uVar12 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar12;
    }
    goto LAB_0c60e746;
  }
  uVar11 = (uint)*(byte *)(param_1 + 0xd);
LAB_0c60e746:
  uVar11 = uVar11 + 1;
  if (uVar11 <= (byte)(*param_1)[8]) {
LAB_0c60e75e:
    *(char *)(param_1 + 0xd) = (char)uVar11;
    ppuVar5 = (undefined **)FUN_0c60e174(param_1,param_2,(uVar11 & 0xff) - 1);
    return ppuVar5;
  }
  if (uVar11 < 0xff) {
    (*param_1)[8] = (char)uVar11;
    uVar11 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c60e75e;
  }
  uVar26 = 0xc60e94d;
  uVar36 = FUN_0c61865c(param_1[2],0x2cc04c48);
  uVar3 = CONCAT44(ppuStack_48,pfStack_44);
  ppuVar9 = (undefined **)(uVar36 >> 0x20);
  piVar20 = (int *)uVar36;
  uStack_1c = uVar26;
  ppuStack_20 = (undefined **)unaff_r8;
  puStack_24 = (undefined1 *)ppuVar5;
  ppuStack_28 = unaff_r6;
  pfStack_2c = param_2;
  ppuVar5 = &puStack_30;
  puStack_30 = &UNK_0c6cebbd;
  cVar1 = *(char *)ppuVar9;
  switch(cVar1) {
  case '\t':
    unaff_r6 = (undefined **)(uint)*(byte *)(ppuVar9 + 2);
    *(char *)ppuVar9 = '\b';
    ppuVar9[2] = (undefined *)unaff_r6;
code_r0x0c60e984:
    if (ppuVar9[4] == ppuVar9[5]) {
      return unaff_r6;
    }
    iVar4 = FUN_0c61c914(piVar20);
    if (iVar4 <= (int)unaff_r6) {
      FUN_0c60e174(piVar20,ppuVar9,ppuVar9[2]);
      return (undefined **)ppuVar9[2];
    }
    break;
  case '\n':
    puVar17 = (undefined *)FUN_0c60d9bc(piVar20,(int)ppuVar9[2] << 0x10 | 9);
    ppuVar9[2] = puVar17;
    *(char *)ppuVar9 = '\x11';
    FUN_0c60e4b4(piVar20,ppuVar9);
    cVar1 = *(char *)ppuVar9;
    goto joined_r0x0c60ea1a;
  case '\v':
    pfVar10 = (float *)**(undefined4 **)(piVar20[2] + 0x44);
    ppuVar6 = (undefined **)((int)ppuVar9[2] * 0x18);
    uVar11 = (uint)*(byte *)(pfVar10 + (int)ppuVar9[2] * 6 + 2);
    uVar12 = uVar11 & 0x3f;
    uVar2 = CONCAT44(ppuVar9,uVar11) & 0xffffffff0000003f;
    pfVar21 = (float *)&UNK_0c60ea64;
    pfVar22 = pfVar10;
    ppuVar19 = ppuVar9;
    ppuVar25 = ppuVar5;
    switch(uVar12) {
    case 0:
      ppuVar9[0x3183a99] = (undefined *)ppuVar6;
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
      while( true ) {
        param_1 = (undefined **)(uVar36 >> 0x20);
        pfVar22 = (float *)uVar36;
        fVar15 = (float)unaff_d8;
        param_2 = pfVar22 + 8;
        pfVar22[-8] = pfVar22[-8] / fVar15;
        pfVar22[-7] = pfVar22[-7] / fVar15;
        pfVar22[-6] = pfVar22[-6] / fVar15;
        pfVar22[-5] = pfVar22[-5] / fVar15;
        pfVar22[-4] = pfVar22[-4] / fVar15;
        pfVar22[-3] = pfVar22[-3] / fVar15;
        pfVar22[-2] = pfVar22[-2] / fVar15;
        pfVar22[-1] = pfVar22[-1] / fVar15;
        if (unaff_r9 == param_2) break;
        in_s10 = pfVar22[1];
        if (-1 < (int)((uint)(*pfVar22 < pfVar22[1]) << 0x1f)) {
          in_s10 = *pfVar22;
        }
        in_s12 = pfVar22[3];
FUN_0c6ce8f8:
        bVar27 = in_s10 < in_s12;
        in_s13 = param_2[-4];
        in_s11 = in_s10;
FUN_0c6ce908:
        if (!bVar27) {
          in_s12 = in_s11;
        }
        bVar27 = in_s12 < in_s13;
FUN_0c6ce916:
        in_s14 = param_2[-3];
FUN_0c6ce91c:
        if (!bVar27) {
          in_s13 = in_s12;
        }
code_r0x0c6ce920:
        uVar36 = CONCAT44(param_1,param_2);
        if (-1 < (int)((uint)(in_s13 < in_s14) << 0x1f)) {
          in_s14 = in_s13;
        }
        fVar15 = param_2[-2];
        if (-1 < (int)((uint)(in_s14 < param_2[-2]) << 0x1f)) {
          fVar15 = in_s14;
        }
        fVar35 = param_2[-1];
        if (-1 < (int)((uint)(fVar15 < param_2[-1]) << 0x1f)) {
          fVar35 = fVar15;
        }
        unaff_d8 = (ulonglong)(uint)fVar35 << 0x20;
        pfVar22 = param_2 + -8;
        do {
          fVar35 = (float)((ulonglong)unaff_d8 >> 0x20);
          fVar15 = (float)FUN_0c684530(*pfVar22 - fVar35);
          *pfVar22 = fVar15;
          pfVar22 = pfVar22 + 1;
          unaff_d8 = CONCAT44(fVar35,(float)unaff_d8 + fVar15);
        } while (param_2 != pfVar22);
      }
      pfVar22 = (float *)(ppuVar5[1] + (int)ppuVar5[0x50] * 0x20);
      do {
        puVar17 = *param_1;
        puVar28 = param_1[1];
        puVar29 = param_1[2];
        puVar30 = param_1[3];
        puVar31 = param_1[4];
        puVar32 = param_1[5];
        puVar33 = param_1[6];
        puVar34 = param_1[7];
        pfVar21 = unaff_r8;
        pfVar10 = pfVar22;
        do {
          *pfVar10 = 0.0;
          pfVar14 = pfVar21 + 1;
          fVar15 = (float)puVar17 * *pfVar21 + 0.0;
          *pfVar10 = fVar15;
          fVar15 = fVar15 + (float)puVar28 * pfVar21[8];
          *pfVar10 = fVar15;
          fVar15 = fVar15 + (float)puVar29 * pfVar21[0x10];
          *pfVar10 = fVar15;
          fVar15 = fVar15 + (float)puVar30 * pfVar21[0x18];
          *pfVar10 = fVar15;
          fVar15 = fVar15 + (float)puVar31 * pfVar21[0x20];
          *pfVar10 = fVar15;
          fVar15 = fVar15 + (float)puVar32 * pfVar21[0x28];
          *pfVar10 = fVar15;
          fVar15 = fVar15 + (float)puVar33 * pfVar21[0x30];
          *pfVar10 = fVar15;
          *pfVar10 = fVar15 + (float)puVar34 * pfVar21[0x38];
          pfVar21 = pfVar14;
          pfVar10 = pfVar10 + 1;
        } while (unaff_r8 + 8 != pfVar14);
        param_1 = param_1 + 8;
        pfVar22 = pfVar22 + 0x20;
      } while (ppuVar5 + 0x42 != param_1);
      return ppuVar5 + 0x42;
    case 4:
    case 0x14:
      ppuVar25 = (undefined **)auStack_e0;
      ppuVar19 = ppuVar6;
      uVar3 = uVar36;
    case 3:
      uVar36 = CONCAT44(ppuVar19,uVar11) & 0xffffffff0000003f;
      pfVar22 = (float *)0x0;
      uVar12 = 0x90;
      ppuVar6 = ppuVar25 + 2;
      ppuVar5 = (undefined **)0x24;
      pfVar21 = pfVar10;
      unaff_r8 = pfVar10 + (int)ppuVar9[2] * 6;
    case 0x13:
      ppuStack_48 = (undefined **)(uVar3 >> 0x20);
      pfStack_44 = (float *)uVar3;
      func_0x0c4c8980(ppuVar6,pfVar22,uVar12);
      piVar20 = (int *)((int)(uVar36 >> 0x20) + 0x2000);
      *ppuVar25 = (undefined *)0x43;
      uVar2 = uVar36;
    case 0x11:
      ppuVar25[1] = (undefined *)ppuVar5;
      break;
    default:
      goto LAB_0c60e998;
    }
    iVar4 = (int)(uVar2 >> 0x20);
    FUN_0c6cdca8(piVar20[0x3b8],iVar4 + 0x96c,iVar4 + 0x2c04,(int)uVar2,pfVar21);
    *ppuVar25 = (undefined *)ppuVar5;
    ppuVar25[1] = (undefined *)ppuVar5;
    FUN_0c6cdca8(piVar20[0x3be],iVar4 + 0x2154,iVar4 + 0x2db4,unaff_r8,ppuVar25 + 2);
    ppuVar5 = ppuVar25 + 2;
    pfVar22 = pfVar21;
    do {
      puVar17 = *ppuVar5;
      ppuVar5 = ppuVar5 + 1;
      *pfVar22 = *pfVar22 + (float)puVar17;
      pfVar22 = pfVar22 + 1;
    } while (ppuVar5 != ppuVar25 + 0x26);
    ppuVar5 = (undefined **)FUN_0c6ce104(pfVar21,0x24);
    return ppuVar5;
  case '\f':
    unaff_r6 = (undefined **)(uint)*(byte *)((int)ppuVar9 + 10);
    unaff_r8 = (float *)(int)*(short *)(ppuVar9 + 2);
    if ((int)unaff_r8 < (int)unaff_r6) {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)unaff_r6) {
        *(char *)(piVar20 + 0xd) = (char)piVar20[0xd] + -1;
      }
      iVar4 = FUN_0c61c914(piVar20);
      if (iVar4 <= (int)unaff_r8) {
code_r0x0c60eade:
        *(char *)(piVar20 + 0xd) = (char)piVar20[0xd] + -1;
      }
    }
    else {
      iVar4 = FUN_0c61c914();
      if (iVar4 <= (int)unaff_r8) {
        *(char *)(piVar20 + 0xd) = (char)piVar20[0xd] + -1;
      }
      iVar4 = FUN_0c61c914(piVar20);
      if (iVar4 <= (int)unaff_r6) goto code_r0x0c60eade;
    }
    puVar17 = (undefined *)
              FUN_0c60d9bc(piVar20,(int)*(short *)(ppuVar9 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar9 + 10) << 0x10 | 0xc);
    ppuVar9[2] = puVar17;
    *(char *)ppuVar9 = '\x11';
    break;
  case '\r':
    puVar17 = (undefined *)
              FUN_0c60d9bc(piVar20,(int)*(short *)(ppuVar9 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar9 + 10) << 0x10 | 0xb);
    ppuVar9[2] = puVar17;
    *(char *)ppuVar9 = '\x11';
    break;
  case '\x0e':
    unaff_r6 = (undefined **)(uint)*(byte *)((int)ppuVar9 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)unaff_r6) {
      *(char *)(piVar20 + 0xd) = (char)piVar20[0xd] + -1;
    }
    puVar17 = (undefined *)
              FUN_0c60d9bc(piVar20,(int)*(short *)(ppuVar9 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar9 + 10) << 0x10 | 0xd);
    ppuVar9[2] = puVar17;
    *(char *)ppuVar9 = '\x11';
    break;
  case '\x0f':
    unaff_r6 = (undefined **)(uint)*(byte *)((int)ppuVar9 + 10);
    iVar4 = FUN_0c61c914();
    if (iVar4 <= (int)unaff_r6) {
      *(char *)(piVar20 + 0xd) = (char)piVar20[0xd] + -1;
    }
    puVar17 = (undefined *)
              FUN_0c60d9bc(piVar20,(int)*(short *)(ppuVar9 + 2) << 0x18 |
                                   (uint)*(byte *)((int)ppuVar9 + 10) << 0x10 | 0xe);
    ppuVar9[2] = puVar17;
    *(char *)ppuVar9 = '\x11';
    break;
  default:
    if (cVar1 == '\b') {
      unaff_r6 = (undefined **)ppuVar9[2];
      goto code_r0x0c60e984;
    }
    break;
  case '\x12':
  case '\x13':
    puVar17 = ppuVar9[2];
    if (cVar1 == '\x12') {
      *(char *)ppuVar9 = '\b';
      unaff_r6 = (undefined **)
                 ((uint)(*(int *)(*(int *)(*piVar20 + 0x34) + (int)puVar17 * 4) << 0x11) >> 0x18);
      ppuVar9[2] = (undefined *)unaff_r6;
      goto code_r0x0c60e984;
    }
    *(uint *)(*(int *)(*piVar20 + 0x34) + (int)puVar17 * 4) =
         *(uint *)(*(int *)(*piVar20 + 0x34) + (int)puVar17 * 4) & 0xffffff | 0x2000000;
    *(char *)ppuVar9 = '\x11';
  }
LAB_0c60e998:
  FUN_0c60e4b4(piVar20,ppuVar9);
  cVar1 = *(char *)ppuVar9;
joined_r0x0c60ea1a:
  if (cVar1 == '\b') {
    unaff_r6 = (undefined **)ppuVar9[2];
    iVar4 = FUN_0c61c914(piVar20);
    uVar11 = (uint)*(byte *)(piVar20 + 0xd);
    if (iVar4 <= (int)unaff_r6) {
      uVar12 = uVar11 - 1;
      uVar11 = uVar12 & 0xff;
      *(char *)(piVar20 + 0xd) = (char)uVar12;
    }
  }
  else {
    uVar11 = (uint)*(byte *)(piVar20 + 0xd);
  }
  pcVar16 = (char *)*piVar20;
  pcVar13 = (char *)(uVar11 + 1);
  if (pcVar13 <= (char *)(uint)(byte)pcVar16[8]) {
LAB_0c60e9c2:
    *(char *)(piVar20 + 0xd) = (char)pcVar13;
    FUN_0c60e174(piVar20,ppuVar9,((uint)pcVar13 & 0xff) - 1);
    return (undefined **)ppuVar9[2];
  }
  if (pcVar13 < (char *)0xff) {
    pcVar16[8] = (char)pcVar13;
    pcVar13 = (char *)(*(byte *)(piVar20 + 0xd) + 1);
    goto LAB_0c60e9c2;
  }
  uVar37 = FUN_0c61865c(piVar20[2],0x2cc04c48);
  uVar11 = (uint)((ulonglong)uVar37 >> 0x20);
  iVar4 = (int)uVar37;
  uStack_54 = 0xaf7cf4bf;
  piStack_50 = piVar20;
  ppuStack_4c = unaff_r6;
  ppuStack_48 = ppuVar5;
  pfStack_44 = unaff_r8;
  if (*pcVar16 == '\x06') {
    uVar12 = 0;
    uStack_60 = *(uint *)(pcVar16 + 8);
    iStack_5c = *(int *)(pcVar16 + 0xc);
LAB_0c60ed10:
    if (*(int *)(pcVar16 + 0x10) != *(int *)(pcVar16 + 0x14)) goto LAB_0c60ec28;
    uVar7 = uStack_60 + 0x7f;
    uVar18 = iStack_5c + (uint)(0xffffff80 < uStack_60);
    if (uVar18 != 0 || uVar18 < (0xff < uVar7)) goto LAB_0c60ec28;
    iStack_64 = FUN_0c60e950(iVar4,pcVar13,*(int *)(pcVar16 + 0x10),uVar18 - (0xff >= uVar7));
    uVar11 = uVar11 + 4 & 0xff;
  }
  else {
    if ((*pcVar16 == '\x05') &&
       (iVar24 = FUN_0c62002c((int)*(undefined8 *)(pcVar16 + 8),&uStack_60,0), iVar24 != 0)) {
      uVar12 = 0x1000000;
      goto LAB_0c60ed10;
    }
    uVar12 = 0;
LAB_0c60ec28:
    if (*pcVar13 == '\x06') {
      uStack_60 = *(uint *)(pcVar13 + 8);
      iStack_5c = *(int *)(pcVar13 + 0xc);
LAB_0c60ed4c:
      if (*(int *)(pcVar13 + 0x10) == *(int *)(pcVar13 + 0x14)) {
        uVar7 = uStack_60 + 0x7f;
        uVar18 = iStack_5c + (uint)(0xffffff80 < uStack_60);
        if (uVar18 == 0 && (0xff < uVar7) <= uVar18) {
          iStack_64 = FUN_0c60e950(iVar4,pcVar16,*(int *)(pcVar13 + 0x10),uVar18 - (0xff >= uVar7));
          if (uVar11 == 0x3a) {
            uVar11 = 0x40;
          }
          else {
            uVar11 = 0x41;
          }
          goto LAB_0c60ec4a;
        }
      }
    }
    else if ((*pcVar13 == '\x05') &&
            (iVar24 = FUN_0c62002c((int)*(undefined8 *)(pcVar13 + 8),&uStack_60,0), iVar24 != 0)) {
      uVar12 = 0x1000000;
      goto LAB_0c60ed4c;
    }
    iStack_64 = FUN_0c60e950(iVar4,pcVar13);
    uVar7 = FUN_0c60e950(iVar4,pcVar16);
  }
LAB_0c60ec4a:
  if (*pcVar13 == '\b') {
    iVar24 = *(int *)(pcVar13 + 8);
    if (*pcVar16 == '\b') goto LAB_0c60ed00;
    iVar23 = -1;
LAB_0c60ecd8:
    if (iVar24 <= iVar23) goto LAB_0c60ec5e;
    iVar8 = FUN_0c61c914(iVar4);
    if (iVar8 <= iVar24) {
      *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + -1;
    }
    iVar24 = FUN_0c61c914(iVar4);
    if (iVar23 < iVar24) goto LAB_0c60ec86;
  }
  else {
    if (*pcVar16 == '\b') {
      iVar24 = -1;
LAB_0c60ed00:
      iVar23 = *(int *)(pcVar16 + 8);
      goto LAB_0c60ecd8;
    }
    iVar23 = -1;
    iVar24 = -1;
LAB_0c60ec5e:
    iVar8 = FUN_0c61c914(iVar4);
    if (iVar8 <= iVar23) {
      *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + -1;
    }
    iVar23 = FUN_0c61c914(iVar4);
    if (iVar24 < iVar23) goto LAB_0c60ec86;
  }
  *(char *)(iVar4 + 0x34) = *(char *)(iVar4 + 0x34) + -1;
LAB_0c60ec86:
  FUN_0c60d9bc(iVar4,uVar12 | uVar11 | uVar7 << 0x10 | iStack_64 << 7 | 0x8000);
  ppuVar5 = (undefined **)FUN_0c60d9bc(iVar4,0x7fffff38);
  *(undefined ***)(pcVar13 + 8) = ppuVar5;
  *pcVar13 = '\x10';
  return ppuVar5;
}


