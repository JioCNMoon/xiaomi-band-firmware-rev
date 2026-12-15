// FUN_0c7894c0 @ 0xc7894c0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */
/* WARNING: Removing unreachable block (ram,0x0c8d79ac) */

uint FUN_0c7894c0(uint param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 unaff_r4;
  undefined4 uVar12;
  undefined4 unaff_r5;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 unaff_r6;
  uint uVar15;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  char cVar16;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  undefined8 uVar17;
  undefined8 in_stack_ffffffd8;
  undefined4 uVar18;
  
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffd8 >> 0x20);
  if (param_2 == 0) {
    uVar8 = FUN_0ca4ef40(3,0,0x2cc944ac,0x2cc93848,0x2cddf444);
    return uVar8;
  }
  if (param_1 == 0) {
    uVar8 = FUN_0ca4ef40(3,0,0x2cc944c4,0x2cc93848,0x2cddf444);
    return uVar8;
  }
  if (*(int *)(param_1 + 4) != 0x2cd80e68) {
    uVar8 = FUN_0ca4ef40(3,0,0x2cc944e8,0x2cc93848,0x2cddf444);
    return uVar8;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x114) + 8);
  if (iVar10 == 1) {
    FUN_0ca4ef40(6,0,0x2cc94508,0x2cc93848,0x2cddf444);
    if (*(char *)(param_2 + 0x728) != '\0') {
      iVar10 = func_0x0c596428(param_2 + 0x708);
      uVar8 = (*(code *)0x1c065829)(param_2 + 0x708,iVar10 + 1);
      return uVar8;
    }
    if (bRam20117d59 == 2) {
      uVar8 = FUN_0c8fcb78();
      uVar17 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
      if ((uVar8 == 0) &&
         (uVar17 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), bRam20117d59 == 2)) {
        if (cRam2cc8532c != '\0') {
          FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2cc8532c);
        }
        uRam20117b73 = 1;
        FUN_0ca4ee20(0x20117cc4,0x2cc8532c,0x21);
        uRam20117ce4 = 0;
        uRam20117ce8 = FUN_0c8facbc();
        uVar17 = FUN_0c8fad24();
        iRam20117be0 = uRam201179d8 + (uint)uVar17;
        iRam20117be4 = (int)((ulonglong)uVar17 >> 0x20) +
                       ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar17);
        uVar8 = FUN_0c278a10(0x20117be8);
        bVar2 = bRam20117d59;
        uVar17 = uRam20117ce8;
        if (uVar8 == 0) {
          iRam201179e4 = iRam201179e4 + 1;
          FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
          if (iRam201179e4 == 1) {
            FUN_0c8d6d14(bVar2,2,bRam20117aa0);
          }
          FUN_0c2789f0(uRam20117810);
          uVar8 = FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
          return uVar8;
        }
      }
      uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
      uRam20117ce8._0_4_ = (undefined4)uVar17;
      return uVar8;
    }
    iVar10 = FUN_0c8a6800();
    if (iVar10 != 0) {
      uVar8 = FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2cc8532c);
      return uVar8;
    }
    FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18,0x2ce00614,0x2cc8532c);
    uRam20117cf0 = 5;
    uRam20117b73 = 0;
    uRam20117cf8 = FUN_0ca4fa14();
    uRam20117d00 = FUN_0c8fad8c();
    bVar2 = bRam20117d59;
    iRam20117d50 = iRam20117d50 + 1;
    uRam20117d08 = bRam20117aa0 == 2;
    iRam201179e4 = iRam201179e4 + 1;
    uRam20117d28 = uRam20117d00;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(bVar2,2,bRam20117aa0);
    }
    uVar17 = FUN_0c8fad24();
    iRam20117be0 = uRam201179d8 + (uint)uVar17;
    iRam20117be4 = (int)((ulonglong)uVar17 >> 0x20) +
                   ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar17);
    FUN_0c2789f0(uRam20117810);
    uVar8 = FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
    bVar2 = bRam20117d59;
    uVar17 = uRam20117cf8;
    uVar5 = uRam20117d00;
    uVar6 = uRam20117d28;
    if (cRam201179cc != '\0') {
      iRam201179e4 = iRam201179e4 + 1;
      uVar8 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4);
      uVar17 = uRam20117cf8;
      uVar5 = uRam20117d00;
      uVar6 = uRam20117d28;
      if (iRam201179e4 == 1) {
        uVar8 = FUN_0c8d6d14(bVar2,2,bRam20117aa0);
        uVar17 = uRam20117cf8;
        uVar5 = uRam20117d00;
        uVar6 = uRam20117d28;
      }
    }
    bVar2 = bRam20117d59;
    uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
    uRam20117d28._0_4_ = (undefined4)uVar6;
    uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
    uRam20117d00._0_4_ = (undefined4)uVar5;
    uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    uRam20117cf8._0_4_ = (undefined4)uVar17;
    if (cRam201179cd != '\0') {
      iRam201179e4 = iRam201179e4 + 1;
      uRam20117cf8 = uVar17;
      uRam20117d00 = uVar5;
      uRam20117d28 = uVar6;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf6c,iRam201179e4);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(bVar2,2,bRam20117aa0);
      }
      uVar8 = iRam201179d0 * 1000;
      lRam20117b78 = FUN_0c8fad24();
      lRam20117b78 = lRam20117b78 + (ulonglong)uVar8;
      FUN_0c2789f0(uRam20117810);
      uVar8 = FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,uVar8,0,0);
      uRam20117b70 = 1;
      return uVar8;
    }
    uRam20117b70 = 1;
    return uVar8;
  }
  if (iVar10 != 2) {
    return param_1;
  }
  if (*(char *)(param_2 + 0x728) != '\0') {
    return param_1;
  }
  if (*(int *)(param_2 + 0x92c) != 0) {
    return param_1;
  }
  if (*(char *)(param_2 + 0x8e4) != '\0') {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2cc9452c,0x2cc93848,0x2cddf444);
  iVar10 = norflash_calib_seq_pattern_valid_4();
  bVar2 = bRam20117d59;
  if (iVar10 == 0) {
    return 0;
  }
  uVar14 = (uint)bRam20117d59;
  uVar17 = CONCAT44(uVar18,0x2cccd67c);
  uVar8 = FUN_0ca4ef40(6,0,0x2cccd108,0x2cccc978,0x2ce005f0,*(undefined4 *)(uVar14 * 4 + 0x2ce00a14)
                       ,0x2cccd67c);
  bVar3 = bRam201179ec;
  uVar15 = (uint)bRam201179ec;
  uRam20117b70 = 1;
  if (uVar14 != 2) {
    if (uVar14 == 3) {
      iVar10 = 8;
      bRam20117aa0 = 8;
    }
    else {
      iVar10 = 0;
      bRam20117aa0 = 0;
      if (uVar14 == uVar15) {
        bRam20117aa0 = 0;
        uRam20117b70 = 1;
        return uVar8;
      }
    }
    if (uVar15 != bRam20117d59) {
      FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                   *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                   *(undefined4 *)(uVar15 * 4 + 0x2ce00a14));
      bRam20117d59 = bVar3;
    }
    if (cRam20117f88 == '\0') {
      bRam20117f89 = bVar2;
      bRam20117f8a = bVar3;
      cRam20117f88 = '\x01';
      bRam20117f8b = (char)iVar10;
      uVar8 = FUN_0c27ea2c(0x20117f90);
    }
    else {
      bRam20117f8d = bVar3;
      uRam20117f8c = 1;
      bRam20117f8e = (char)iVar10;
      uVar8 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                           *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                           *(undefined4 *)(uVar15 * 4 + 0x2ce00a14),
                           *(undefined4 *)(iVar10 * 4 + 0x2ce009c4));
    }
    bRam20117aa0 = 0;
    return uVar8;
  }
  FUN_0ca4ef40(6,0,0x2cccd12c,0x2cccc978,0x2ce005f0,0x2cc8532c,uVar17);
  if (cRam201178d9 != '\0') {
    FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,0x2cccd150,uVar17);
    cRam201178d9 = '\0';
    uRam201178dc = 0;
    FUN_0c8d7f50();
    FUN_0c8f7474(0x16,4,0);
  }
  uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (cRam201179cc != '\0') {
    FUN_0c8d7da4(0x2ccccf64,4);
  }
  iVar10 = FUN_0c278a10(0x20117be8);
  if (iVar10 == 0) {
    return 0;
  }
  FUN_0c280a18(0x20117be8);
  bVar2 = bRam20117d59;
  if (0 < iRam201179e4) {
    iRam201179e4 = iRam201179e4 + -1;
  }
  uVar14 = (uint)bRam20117d59;
  uVar8 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce009b4,0x2ccccc8c,iRam201179e4,uVar18,unaff_r4,
                       unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,unaff_r10,in_lr);
  bVar3 = bRam201179ec;
  if (iRam201179e4 != 0) {
    return uVar8;
  }
  uVar8 = (uint)bRam201179ec;
  if (uVar8 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar8 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar3;
  }
  if (puRam201178f8 != (undefined4 *)0x201178f8) {
    puVar13 = (undefined4 *)*puRam201178f8;
    puVar9 = puRam201178f8;
    cVar16 = '\0';
    do {
      while (puVar11 = puVar9, puVar9 = puVar13, cVar1 = *(char *)(puVar11 + 7), cVar1 == '\0') {
        puVar13 = (undefined4 *)*puVar9;
        if (puVar9 == (undefined4 *)0x201178f8) {
          if (cVar16 == '\0') goto LAB_0c8d7e72;
          goto LAB_0c8d7e8e;
        }
      }
      puVar13 = (undefined4 *)puVar11[1];
      puVar9[1] = puVar13;
      *puVar13 = *puVar11;
      *puVar11 = 0;
      puVar11[1] = 0;
      *(undefined1 *)((int)puVar11 + 0x1d) = 0;
      puVar13 = puRam201178f4;
      *puVar11 = 0x201178f0;
      puVar11[1] = puVar13;
      *puRam201178f4 = puVar11;
      puVar13 = (undefined4 *)*puVar9;
      puRam201178f4 = puVar11;
      cVar16 = cVar1;
    } while (puVar9 != (undefined4 *)0x201178f8);
LAB_0c8d7e8e:
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    FUN_0c8d6de0();
LAB_0c8d7e72:
    uVar8 = (uint)bRam20117d59;
  }
  bVar3 = bRam20117aa0;
  uVar15 = (uint)bRam20117aa0;
  if (uVar14 == uVar8) {
    return uVar14;
  }
  bVar4 = (byte)uVar8;
  if (uVar8 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar8 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar4;
  }
  if (cRam20117f88 != '\0') {
    uRam20117f8c = 1;
    bRam20117f8e = bVar3;
    bRam20117f8d = bVar4;
    uVar8 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                         *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar8 * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar15 * 4 + 0x2ce009c4));
    return uVar8;
  }
  bRam20117f89 = bVar2;
  bRam20117f8a = bVar4;
  bRam20117f8b = bVar3;
  cRam20117f88 = 1;
  uVar18 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar12 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar10 = iRam20117f94;
  bRam20117f89 = bVar2;
  bRam20117f8b = bVar3;
  do {
    iVar10 = FUN_0ca2a76c(uVar12,0x2ccef414,1,iVar10,uVar18,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                          in_lr);
    if (iVar10 != -1) {
      if (iVar10 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar7 = (int *)FUN_0ca40254();
    iVar10 = *piVar7;
  } while (iVar10 == 4);
  while ((piVar7 = (int *)FUN_0ca40254(), *piVar7 != 0xb &&
         (piVar7 = (int *)FUN_0ca40254(), *piVar7 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


