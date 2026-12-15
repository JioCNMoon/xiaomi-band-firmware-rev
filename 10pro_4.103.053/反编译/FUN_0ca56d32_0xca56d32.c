// FUN_0ca56d32 @ 0xca56d32  (thumb)

/* WARNING: Instruction at (ram,0x0ca56d90) overlaps instruction at (ram,0x0ca56d8e)
    */
/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca56d32(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *unaff_r5;
  uint *puVar13;
  uint **ppuVar14;
  uint **ppuVar15;
  uint *puVar16;
  char cVar17;
  char in_OV;
  char cVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint **ppuStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  uint *puStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  
  ppuVar15 = (uint **)&stack0xffffffe8;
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
    puVar5 = (uint *)param_1[0x59];
    if (((puVar5 != (uint *)0x0) &&
        (puVar5 = (uint *)FUN_0ca562a4(puVar5,param_2), puVar5 != (uint *)0x0)) ||
       (param_4 = param_2[-1] << 0x1f, (int)param_4 < 0)) {
      *param_2 = param_1[0x57];
      param_2[1] = param_3;
      param_1[0x57] = (uint)param_2;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)unaff_r5 & 0xff);
      }
      return puVar5;
    }
  }
  cVar17 = '\0';
  puVar16 = (uint *)0xca56d93;
  uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x55,0);
  puVar8 = (uint *)((ulonglong)uVar19 >> 0x20);
  puVar5 = (uint *)uVar19;
  if (cVar17 != in_OV) {
    uVar20 = CONCAT44((int)puVar8 + (int)puVar5,puVar5);
    goto code_r0x0ca56e66;
  }
  cVar18 = SBORROW4((int)param_2,0xcf);
  cVar17 = (int)param_2 + -0xcf < 0;
  if (puVar8 == (uint *)0x0) {
    return puVar5;
  }
  puStack_28 = param_2;
  puStack_24 = unaff_r5;
  puStack_20 = (undefined1 *)ppuVar15;
  uStack_1c = puVar16;
  iVar4 = FUN_0ca57a5c();
  puVar16 = puStack_28;
  if (iVar4 == 0) {
    puVar16 = (uint *)0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar11 = (int)((ulonglong)uVar20 >> 0x20);
    iVar4 = (int)uVar20;
    if (cVar17 != cVar18) {
      uStack_1c._0_3_ = CONCAT12((char)uVar20,(undefined2)uStack_1c);
      param_2 = puVar8;
      unaff_r5 = puVar5;
      ppuVar15 = &puStack_28;
      goto code_r0x0ca56e66;
    }
    ppuVar14 = (uint **)&uStack_40;
    puVar13 = (uint *)(*(uint *)(iVar4 + 4) & 0xfffffffc);
    uStack_40 = param_4;
    puStack_34 = param_1;
    ppuStack_30 = &puStack_28;
    puStack_2c = puVar16;
    if ((*(uint *)(iVar4 + 4) & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        iVar11 = *(int *)(iVar4 + 0xc);
        iVar12 = *(int *)(iVar11 + 8);
        uVar2 = CONCAT44(iVar11,iVar12);
        if (iVar12 != iVar4) goto LAB_0ca56e2e;
        uVar2 = CONCAT44(*(uint *)(iVar11 + 4),iVar12);
        if (puVar13 < (uint *)(*(uint *)(iVar11 + 4) & 0xfffffffc)) goto LAB_0ca56e36;
        uVar2 = CONCAT44(*(int *)(iVar12 + 8),iVar12);
        if (*(int *)(iVar12 + 8) != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar13;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar5) {
          *(uint **)(iVar4 + 0xc) = puVar13;
        }
        return puVar5;
      }
      puStack_3c = puVar8;
      puStack_38 = puVar5;
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      uVar20 = CONCAT44(puStack_3c,puStack_38);
    }
    else {
      uVar20 = uVar19;
      if ((uint *)0x7 < puVar13) {
        puVar5 = (uint *)(*(int *)(iVar11 + 8) + 1);
        *(uint **)(iVar11 + 8) = puVar5;
        *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)puVar13;
        return puVar5;
      }
    }
    do {
      puStack_3c = (uint *)((ulonglong)uVar20 >> 0x20);
      puStack_38 = (uint *)uVar20;
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
      uVar2 = uVar19;
      uVar19 = CONCAT44(puStack_3c,puStack_38);
LAB_0ca56e2e:
      puStack_3c = (uint *)((ulonglong)uVar19 >> 0x20);
      puStack_38 = (uint *)uVar19;
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
      uVar19 = CONCAT44(puStack_3c,puStack_38);
LAB_0ca56e36:
      puStack_3c = (uint *)((ulonglong)uVar19 >> 0x20);
      puStack_38 = (uint *)uVar19;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
      uVar19 = CONCAT44(puStack_3c,puStack_38);
LAB_0ca56e3e:
      puStack_3c = (uint *)((ulonglong)uVar19 >> 0x20);
      puStack_38 = (uint *)uVar19;
      param_2 = (uint *)((ulonglong)uVar2 >> 0x20);
      unaff_r5 = (uint *)uVar2;
      param_1 = (uint *)param_2[3];
      cVar17 = SBORROW4((int)param_1,(int)unaff_r5);
      if (param_1 == unaff_r5) {
        if (param_2[1] < 4) goto LAB_0ca56e04;
        param_2 = (uint *)(param_2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_2,(int)puVar13);
        if (puVar13 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
        uVar19 = CONCAT44(puStack_3c,puStack_38);
      }
      puStack_3c = (uint *)((ulonglong)uVar19 >> 0x20);
      puStack_38 = (uint *)uVar19;
      cVar18 = '\0';
      puVar16 = (uint *)0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar15 = ppuVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      ppuVar15[-1] = puVar16;
      ppuVar15[-2] = (uint *)ppuVar15;
      ppuVar15[-3] = param_1;
      ppuVar15[-4] = unaff_r5;
      ppuVar15[-5] = param_2;
      ppuVar14 = ppuVar15 + -0x14;
      ppuVar15[-0x13] = (uint *)0x0;
      ppuVar15[-0x12] = (uint *)0x0;
      ppuVar15[-0x11] = (uint *)0x0;
      ppuVar15[-0x10] = (uint *)0x0;
      ppuVar15[-0xf] = (uint *)0x0;
      ppuVar15[-0xe] = (uint *)0x0;
      ppuVar15[-0x14] = (uint *)0x0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,ppuVar15 + -0x14);
      iVar11 = *(int *)(iVar4 + 0x14);
      ppuVar15[-0x10] = ppuVar15[-0x10] + 0x5c;
      iVar12 = *(int *)(iVar4 + 0x18);
      uVar7 = *(undefined4 *)(iVar4 + 0x164);
      ppuVar15[-0x14] = (uint *)(iVar11 + 0x170);
      ppuVar15[-0xe] = (uint *)(iVar12 + 0x170);
      FUN_0ca56148(ppuVar15 + -0xd,uVar7);
      puVar13 = (uint *)((int)ppuVar15[-0x10] + (int)ppuVar15[-0xf]);
      cVar17 = SBORROW4((int)puVar13,(int)ppuVar15[-0x14]);
      ppuVar15[-0x10] = (uint *)((int)ppuVar15[-0x10] - (int)ppuVar15[-8]);
      ppuVar15[-0xf] = (uint *)((int)ppuVar15[-8] + (int)ppuVar15[-0xf]);
      if (puVar13 == ppuVar15[-0x14]) {
        puVar8 = ppuVar15[-0x13];
        puVar16 = ppuVar15[-0x12];
        puVar13 = ppuVar15[-0x11];
        *puVar5 = (uint)ppuVar15[-0x14];
        puVar5[1] = (uint)puVar8;
        puVar5[2] = (uint)puVar16;
        puVar5[3] = (uint)puVar13;
        puVar8 = ppuVar15[-0xf];
        puVar16 = ppuVar15[-0xe];
        puVar5[4] = (uint)ppuVar15[-0x10];
        puVar5[5] = (uint)puVar8;
        puVar5[6] = (uint)puVar16;
        return puVar5;
      }
      puVar5 = (uint *)0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      uVar20 = CONCAT44(puStack_3c,puStack_38);
      uVar19 = 0;
      if (cVar17 == '\0') {
        ppuVar15[-0x15] = puVar5;
        ppuVar15[-0x16] = (uint *)(ppuVar15 + -0x14);
        ppuVar15[-0x17] = (uint *)0x0;
        FUN_0ca5553c(uVar7,ppuVar15 + -0x1f);
        ppuVar15[-0x22] = ppuVar15[-0x1b];
        ppuVar15[-0x23] = ppuVar15[-0x1e];
        ppuVar15[-0x24] = ppuVar15[-0x1d];
        ppuVar15[-0x25] = ppuVar15[-0x1f];
        ppuVar15[-0x26] = ppuVar15[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  puStack_28 = puStack_24;
  puStack_2c = puVar16;
  puStack_24 = param_1;
  if ((puVar5[0x59] == 0) || (puVar16 = (uint *)FUN_0ca55ee0(), (int)puVar16 < 0)) {
    iVar4 = FUN_0ca42594(puVar5);
    if (iVar4 < 0) {
      uVar6 = 0;
      puVar16 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar8);
      uVar6 = puVar8[-1];
      param_1 = (uint *)(uVar6 & 1);
      if (param_1 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_50,0,0x20);
        FUN_0c9e8620(0,&uStack_50,8,0);
        param_4 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_50,uStack_4c,uStack_48,uStack_44,
                     uStack_40,puStack_3c,puStack_38,puStack_34);
        iVar4 = FUN_0ca42720(puVar5);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar8[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar16 = puVar8 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar13 = (uint *)((int)puVar16 + uVar6);
      param_4 = puVar13[1];
      if ((int)(param_4 << 0x1e) < 0) goto LAB_0ca56cce;
      param_1 = (uint *)(param_4 << 0x1f);
      if ((int)param_1 < 0) {
        *puVar13 = uVar6;
        puVar13[1] = param_4 | 2;
      }
      else {
        param_4 = param_4 & 0xfffffffc;
        param_1 = (uint *)((int)puVar13 + param_4);
        if (-1 < (int)(param_1[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + param_4) != param_4) goto LAB_0ca56cd8;
        uVar9 = puVar13[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar10 = puVar13[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar13[3];
        }
        uVar6 = uVar6 + param_4;
        puVar8[-1] = puVar8[-1] & 3 | uVar6;
        *param_1 = uVar6;
        puVar13 = param_1;
      }
      if ((int)(puVar8[-1] << 0x1e) < 0) {
        puVar16 = (uint *)((int)puVar16 - puVar8[-2]);
        param_4 = puVar16[1];
        param_1 = (uint *)(param_4 << 0x1f);
        if ((int)param_1 < 0) goto LAB_0ca56ce2;
        if (puVar8[-2] != (param_4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar16[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar16[2];
        *(uint *)(uVar9 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar16[3];
        }
        uVar6 = uVar6 + (param_4 & 0xfffffffc);
        puVar16[1] = puVar16[1] & 3 | uVar6;
        *puVar13 = uVar6;
      }
      uVar6 = puVar16[1];
      uVar9 = uVar6 & 0xfffffffc;
      param_4 = uVar6;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      param_4 = uVar6 << 0x1f;
      if ((int)param_4 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar4 = iVar11 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar11 = 0x120;
      }
      param_4 = iVar11 + (int)puVar5;
      uVar19 = CONCAT44(iVar4 + (int)puVar5,puVar16);
      uVar10 = iVar4 + (int)puVar5;
      uVar3 = *(uint *)(param_4 + 0x34);
      if (*(uint *)(param_4 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar3;
        param_4 = *(uint *)(uVar6 + 4);
        if ((param_4 == 0) || (param_4 = param_4 & 0xfffffffc, uVar9 <= param_4)) {
          *(uint **)(uVar10 + 8) = puVar16;
          puVar16[2] = uVar6;
          puVar16[3] = uVar10;
          *(uint **)(uVar6 + 0xc) = puVar16;
          goto LAB_0ca56be2;
        }
        param_4 = *(uint *)(uVar6 + 8);
        uVar10 = uVar6;
        uVar3 = param_4;
      } while (param_4 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar16;
    puVar16[2] = param_4;
    puVar16[3] = uVar6;
LAB_0ca56be2:
    while (puVar16 = (uint *)FUN_0ca42720(puVar5), (int)puVar16 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,param_1);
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(param_4 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar9;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar16;
}


