// FUN_0ca57fa0 @ 0xca57fa0  (thumb)

/* WARNING: Instruction at (ram,0x0ca56d90) overlaps instruction at (ram,0x0ca56d8e)
    */
/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca57fa0(uint *param_1,uint param_2)

{
  bool bVar1;
  undefined8 uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r5;
  uint *puVar15;
  uint *puVar16;
  uint **ppuVar17;
  uint **ppuVar18;
  uint *puVar19;
  char cVar20;
  char in_OV;
  char cVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint **ppuStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  puVar15 = puRam20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  ppuVar18 = (uint **)&stack0xffffffe8;
  puVar13 = param_1;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    FUN_0ca3dfe4(0x2ccfdb70,0x123,0);
  }
  else {
    unaff_r5 = (uint *)0x0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      unaff_r5 = (uint *)getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar5 = (uint *)puVar15[0x59];
    if (((puVar5 != (uint *)0x0) &&
        (puVar5 = (uint *)FUN_0ca562a4(puVar5,param_1), puVar5 != (uint *)0x0)) ||
       (puVar13 = (uint *)(param_1[-1] << 0x1f), (int)puVar13 < 0)) {
      *param_1 = puVar15[0x57];
      param_1[1] = param_2;
      puVar15[0x57] = (uint)param_1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)unaff_r5 & 0xff);
      }
      return puVar5;
    }
  }
  cVar20 = '\0';
  puVar19 = (uint *)0xca56d93;
  uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x55,0);
  puVar11 = (uint *)((ulonglong)uVar22 >> 0x20);
  puVar5 = (uint *)uVar22;
  if (cVar20 != in_OV) {
    uVar23 = CONCAT44((int)puVar11 + (int)puVar5,puVar5);
    goto code_r0x0ca56e66;
  }
  cVar21 = SBORROW4((int)param_1,0xcf);
  cVar20 = (int)param_1 + -0xcf < 0;
  if (puVar11 == (uint *)0x0) {
    return puVar5;
  }
  puStack_28 = param_1;
  puStack_24 = unaff_r5;
  puStack_20 = (undefined1 *)ppuVar18;
  uStack_1c = puVar19;
  iVar4 = FUN_0ca57a5c();
  puVar16 = puStack_24;
  puVar19 = puStack_28;
  if (iVar4 == 0) {
    puVar19 = (uint *)0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar23 >> 0x20);
    iVar4 = (int)uVar23;
    if (cVar20 != cVar21) {
      uStack_1c._0_3_ = CONCAT12((char)uVar23,(undefined2)uStack_1c);
      param_1 = puVar11;
      unaff_r5 = puVar5;
      ppuVar18 = &puStack_28;
      goto code_r0x0ca56e66;
    }
    puStack_34 = puVar15;
    ppuVar17 = &puStack_40;
    puVar16 = (uint *)(*(uint *)(iVar4 + 4) & 0xfffffffc);
    puStack_40 = puVar13;
    ppuStack_30 = &puStack_28;
    puStack_2c = puVar19;
    if ((*(uint *)(iVar4 + 4) & 1) == 0) {
      if ((uint *)0xf < puVar16) {
        iVar12 = *(int *)(iVar4 + 0xc);
        iVar14 = *(int *)(iVar12 + 8);
        uVar2 = CONCAT44(iVar12,iVar14);
        if (iVar14 != iVar4) goto LAB_0ca56e2e;
        uVar2 = CONCAT44(*(uint *)(iVar12 + 4),iVar14);
        if (puVar16 < (uint *)(*(uint *)(iVar12 + 4) & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = CONCAT44(*(int *)(iVar14 + 8),iVar14);
        if (*(int *)(iVar14 + 8) != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar16;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar15 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar15) {
          *(uint **)(iVar4 + 0xc) = puVar16;
        }
        return puVar15;
      }
      puStack_3c = puVar11;
      puStack_38 = puVar5;
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      uVar23 = CONCAT44(puStack_3c,puStack_38);
    }
    else {
      uVar23 = uVar22;
      if ((uint *)0x7 < puVar16) {
        puVar15 = (uint *)(*(int *)(iVar12 + 8) + 1);
        *(uint **)(iVar12 + 8) = puVar15;
        *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar16;
        return puVar15;
      }
    }
    do {
      puStack_3c = (uint *)((ulonglong)uVar23 >> 0x20);
      puStack_38 = (uint *)uVar23;
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
      uVar2 = uVar22;
      uVar22 = CONCAT44(puStack_3c,puStack_38);
LAB_0ca56e2e:
      puStack_3c = (uint *)((ulonglong)uVar22 >> 0x20);
      puStack_38 = (uint *)uVar22;
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
      uVar22 = CONCAT44(puStack_3c,puStack_38);
LAB_0ca56e36:
      puStack_3c = (uint *)((ulonglong)uVar22 >> 0x20);
      puStack_38 = (uint *)uVar22;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
      uVar22 = CONCAT44(puStack_3c,puStack_38);
LAB_0ca56e3e:
      puStack_3c = (uint *)((ulonglong)uVar22 >> 0x20);
      puStack_38 = (uint *)uVar22;
      param_1 = (uint *)((ulonglong)uVar2 >> 0x20);
      unaff_r5 = (uint *)uVar2;
      puVar15 = (uint *)param_1[3];
      cVar20 = SBORROW4((int)puVar15,(int)unaff_r5);
      if (puVar15 == unaff_r5) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)puVar16);
        if (puVar16 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
        uVar22 = CONCAT44(puStack_3c,puStack_38);
      }
      puStack_3c = (uint *)((ulonglong)uVar22 >> 0x20);
      puStack_38 = (uint *)uVar22;
      cVar21 = '\0';
      puVar19 = (uint *)0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar18 = ppuVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar23 >> 0x20);
      puVar13 = (uint *)uVar23;
      ppuVar18[-1] = puVar19;
      ppuVar18[-2] = (uint *)ppuVar18;
      ppuVar18[-3] = puVar15;
      ppuVar18[-4] = unaff_r5;
      ppuVar18[-5] = param_1;
      ppuVar17 = ppuVar18 + -0x14;
      ppuVar18[-0x13] = (uint *)0x0;
      ppuVar18[-0x12] = (uint *)0x0;
      ppuVar18[-0x11] = (uint *)0x0;
      ppuVar18[-0x10] = (uint *)0x0;
      ppuVar18[-0xf] = (uint *)0x0;
      ppuVar18[-0xe] = (uint *)0x0;
      ppuVar18[-0x14] = (uint *)0x0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,ppuVar18 + -0x14);
      iVar12 = *(int *)(iVar4 + 0x14);
      ppuVar18[-0x10] = ppuVar18[-0x10] + 0x5c;
      iVar14 = *(int *)(iVar4 + 0x18);
      uVar8 = *(undefined4 *)(iVar4 + 0x164);
      ppuVar18[-0x14] = (uint *)(iVar12 + 0x170);
      ppuVar18[-0xe] = (uint *)(iVar14 + 0x170);
      FUN_0ca56148(ppuVar18 + -0xd,uVar8);
      puVar16 = (uint *)((int)ppuVar18[-0x10] + (int)ppuVar18[-0xf]);
      cVar20 = SBORROW4((int)puVar16,(int)ppuVar18[-0x14]);
      ppuVar18[-0x10] = (uint *)((int)ppuVar18[-0x10] - (int)ppuVar18[-8]);
      ppuVar18[-0xf] = (uint *)((int)ppuVar18[-8] + (int)ppuVar18[-0xf]);
      if (puVar16 == ppuVar18[-0x14]) {
        puVar15 = ppuVar18[-0x13];
        puVar5 = ppuVar18[-0x12];
        puVar11 = ppuVar18[-0x11];
        *puVar13 = (uint)ppuVar18[-0x14];
        puVar13[1] = (uint)puVar15;
        puVar13[2] = (uint)puVar5;
        puVar13[3] = (uint)puVar11;
        puVar15 = ppuVar18[-0xf];
        puVar5 = ppuVar18[-0xe];
        puVar13[4] = (uint)ppuVar18[-0x10];
        puVar13[5] = (uint)puVar15;
        puVar13[6] = (uint)puVar5;
        return puVar13;
      }
      puVar15 = (uint *)0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      uVar23 = CONCAT44(puStack_3c,puStack_38);
      uVar22 = 0;
      if (cVar20 == '\0') {
        ppuVar18[-0x15] = puVar15;
        ppuVar18[-0x16] = (uint *)(ppuVar18 + -0x14);
        ppuVar18[-0x17] = (uint *)0x0;
        FUN_0ca5553c(uVar8,ppuVar18 + -0x1f);
        ppuVar18[-0x22] = ppuVar18[-0x1b];
        ppuVar18[-0x23] = ppuVar18[-0x1e];
        ppuVar18[-0x24] = ppuVar18[-0x1d];
        ppuVar18[-0x25] = ppuVar18[-0x1f];
        ppuVar18[-0x26] = ppuVar18[-0x1c];
        puVar15 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar15;
      }
    } while( true );
  }
  puStack_24 = puVar15;
  puStack_28 = puVar16;
  puStack_2c = puVar19;
  if ((puVar5[0x59] == 0) || (puVar19 = (uint *)FUN_0ca55ee0(), (int)puVar19 < 0)) {
    iVar4 = FUN_0ca42594(puVar5);
    if (iVar4 < 0) {
      puVar11 = (uint *)0x0;
      puVar19 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar11);
      uVar6 = puVar11[-1];
      puVar15 = (uint *)(uVar6 & 1);
      if (puVar15 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_50,0,0x20);
        FUN_0c9e8620(0,&uStack_50,8,0);
        puVar13 = (uint *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar11,uStack_50,uStack_4c,uStack_48,uStack_44,
                     puStack_40,puStack_3c,puStack_38,puStack_34);
        iVar4 = FUN_0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar15;
      }
      puVar11[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar19 = puVar11 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar16 = (uint *)((int)puVar19 + uVar6);
      puVar13 = (uint *)puVar16[1];
      if ((int)puVar13 << 0x1e < 0) goto LAB_0ca56cce;
      puVar15 = (uint *)((int)puVar13 << 0x1f);
      if ((int)puVar15 < 0) {
        *puVar16 = uVar6;
        puVar16[1] = (uint)puVar13 | 2;
      }
      else {
        puVar13 = (uint *)((uint)puVar13 & 0xfffffffc);
        puVar15 = (uint *)((int)puVar16 + (int)puVar13);
        if (-1 < (int)(puVar15[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint **)((int)puVar16 + (int)puVar13) != puVar13) goto LAB_0ca56cd8;
        uVar9 = puVar16[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar10 = puVar16[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar16[3];
        }
        uVar6 = uVar6 + (int)puVar13;
        puVar11[-1] = puVar11[-1] & 3 | uVar6;
        *puVar15 = uVar6;
        puVar16 = puVar15;
      }
      if ((int)(puVar11[-1] << 0x1e) < 0) {
        puVar19 = (uint *)((int)puVar19 - puVar11[-2]);
        puVar13 = (uint *)puVar19[1];
        puVar15 = (uint *)((int)puVar13 << 0x1f);
        if ((int)puVar15 < 0) goto LAB_0ca56ce2;
        if (puVar11[-2] != ((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar19[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar19[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar19[3];
        }
        uVar6 = uVar6 + ((uint)puVar13 & 0xfffffffc);
        puVar19[1] = puVar19[1] & 3 | uVar6;
        *puVar16 = uVar6;
      }
      puVar11 = (uint *)puVar19[1];
      puVar16 = (uint *)((uint)puVar11 & 0xfffffffc);
      puVar13 = puVar11;
      if (puVar16 < (uint *)0x10) goto LAB_0ca56cec;
      puVar13 = (uint *)((int)puVar11 << 0x1f);
      if ((int)puVar13 < 0) goto LAB_0ca56cf8;
      if (puVar16 < (uint *)0x400000) {
        iVar12 = (0x1f - LZCOUNT((uint)puVar11 >> 4)) * 0x10;
        iVar4 = iVar12 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar12 = 0x120;
      }
      puVar13 = (uint *)(iVar12 + (int)puVar5);
      uVar22 = CONCAT44((uint *)(iVar4 + (int)puVar5),puVar19);
      puVar7 = (uint *)(iVar4 + (int)puVar5);
      puVar3 = (uint *)puVar13[0xd];
      if ((uint *)puVar13[0xd] == (uint *)0x0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar11 = puVar3;
        puVar13 = (uint *)puVar11[1];
        if ((puVar13 == (uint *)0x0) ||
           (puVar13 = (uint *)((uint)puVar13 & 0xfffffffc), puVar16 <= puVar13)) {
          puVar7[2] = (uint)puVar19;
          puVar19[2] = (uint)puVar11;
          puVar19[3] = (uint)puVar7;
          puVar11[3] = (uint)puVar19;
          goto LAB_0ca56be2;
        }
        puVar13 = (uint *)puVar11[2];
        puVar7 = puVar11;
        puVar3 = puVar13;
      } while (puVar13 != (uint *)0x0);
    }
    puVar11[2] = (uint)puVar19;
    puVar19[2] = (uint)puVar13;
    puVar19[3] = (uint)puVar11;
LAB_0ca56be2:
    while (puVar19 = (uint *)FUN_0ca42720(puVar5), (int)puVar19 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar15);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      uVar6 = (uint)uVar22;
      puVar13[0xd] = uVar6;
      *(uint *)(uVar6 + 8) = uVar9;
      *(int *)(uVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar19;
}


