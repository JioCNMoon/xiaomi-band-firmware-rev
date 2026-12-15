// FUN_0c356558 @ 0xc356558  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c356558(uint param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined2 unaff_r5;
  uint *unaff_r6;
  char *pcVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint *puStack_60;
  undefined4 in_stack_ffffffa4;
  uint uStack_50;
  
  pcVar10 = pcRam20101e14;
  if (pcRam20101e14 != (char *)0x0) {
    pcVar13 = pcRam20101e14 + 8;
    FUN_0ca4584c(pcVar13);
    if (pcVar10[1] != *pcVar10) {
      if (param_1 == 0) {
        iVar1 = FUN_0c348094(*(undefined4 *)(pcVar10 + 4),&UNK_0c3484a5,param_2);
      }
      else {
        iVar1 = FUN_0c348094(*(undefined4 *)(pcVar10 + 4),&UNK_0c3484bd,param_1);
      }
      if (iVar1 == 0) {
        puVar2 = (uint *)FUN_0ca57fd4(8);
        uVar3 = *(undefined4 *)(pcVar10 + 4);
        *puVar2 = param_1;
        puVar2[1] = param_2;
        FUN_0c347f98(uVar3,puVar2);
        pcVar10[1] = pcVar10[1] + '\x01';
        FUN_0ca458a8(pcVar13);
        return puVar2;
      }
    }
    FUN_0ca458a8(pcVar13);
    return (uint *)0x0;
  }
  uVar19 = FUN_0ca3dfe4(0x2cbfa3e8,0x52);
  puVar8 = (undefined4 *)((ulonglong)uVar19 >> 0x20);
  iVar1 = (int)uVar19;
  *(undefined2 *)(((uint)unaff_r6 >> 0x10) + 0x24) = unaff_r5;
  uVar12 = (uint)unaff_r6 >> 0x10;
  if (iVar1 != 0) {
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar14 = iVar1 + 8;
    FUN_0ca4584c(iVar14);
    iVar4 = FUN_0c347f3c(uVar3);
    while( true ) {
      if (iVar4 == 0) {
        FUN_0ca458a8(iVar14);
        return (uint *)0x0;
      }
      pcVar13 = (char *)FUN_0c347f80(iVar4);
      if (pcVar10 == pcVar13) break;
      iVar4 = FUN_0c347f5c(uVar3,iVar4);
    }
    *(char *)(iVar1 + 1) = *(char *)(iVar1 + 1) + -1;
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = *(undefined4 *)pcVar10;
    }
    FUN_0c347fd8(uVar3,iVar4);
    FUN_0ca458a8(iVar14);
    return (uint *)0x1;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbfa3e8,0x74,0,&UNK_0c34895c);
  cVar18 = SBORROW4(uVar12,0xbf);
  cVar17 = (int)(uVar12 - 0xbf) < 0;
  if (uVar5 == 0) {
    return (uint *)0x0;
  }
  iVar1 = uVar5 + 8;
  uStack_50 = uVar12;
  FUN_0ca4584c(iVar1);
  FUN_0c347e50(*(undefined4 *)(uVar5 + 4));
  FUN_0ca458a8(iVar1);
  FUN_0ca45784(iVar1);
  puVar2 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (uVar5 == 0) {
    return puRam20133f48;
  }
  puVar6 = &uStack_50;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar9 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar19 >> 0x20);
    puVar7 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_60 = puVar2;
    puVar15 = &uStack_68;
    uVar9 = puVar7[1] & 0xfffffffc;
    uStack_68 = uVar12;
    uStack_64 = uVar5;
    if ((puVar7[1] & 1) == 0) {
      if (0xf < uVar9) {
        uVar5 = puVar7[3];
        puVar2 = *(uint **)(uVar5 + 8);
        if (puVar2 != puVar7) goto LAB_0ca56e2e;
        uVar5 = *(uint *)(uVar5 + 4);
        if (uVar9 < (uVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar5 = puVar2[2];
        if (uVar5 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar9;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar2) {
          *(uint *)(iVar1 + 0xc) = uVar9;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar2 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar2;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar9;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar5 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar5 + 4) < 4) goto LAB_0ca56e04;
        uVar5 = *(uint *)(uVar5 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar5,uVar9);
        if (uVar9 <= uVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar9 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar15;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar19 >> 0x20);
      puVar7 = (uint *)uVar19;
      puVar6[-1] = uVar9;
      puVar6[-2] = (uint)puVar6;
      puVar6[-3] = (uint)unaff_r6;
      puVar6[-4] = (uint)puVar2;
      puVar6[-5] = uVar5;
      puVar15 = puVar6 + -0x14;
      puVar6[-0x13] = 0;
      puVar6[-0x12] = 0;
      puVar6[-0x11] = 0;
      puVar6[-0x10] = 0;
      puVar6[-0xf] = 0;
      puVar6[-0xe] = 0;
      puVar6[-0x14] = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,puVar6 + -0x14);
      iVar4 = *(int *)(iVar1 + 0x14);
      puVar6[-0x10] = puVar6[-0x10] + 0x170;
      iVar14 = *(int *)(iVar1 + 0x18);
      uVar3 = *(undefined4 *)(iVar1 + 0x164);
      puVar6[-0x14] = iVar4 + 0x170;
      puVar6[-0xe] = iVar14 + 0x170;
      FUN_0ca56148(puVar6 + -0xd,uVar3);
      uVar9 = puVar6[-0x10] + puVar6[-0xf];
      cVar17 = SBORROW4(uVar9,puVar6[-0x14]);
      puVar6[-0x10] = puVar6[-0x10] - puVar6[-8];
      puVar6[-0xf] = puVar6[-8] + puVar6[-0xf];
      if (uVar9 == puVar6[-0x14]) {
        uVar12 = puVar6[-0x13];
        uVar5 = puVar6[-0x12];
        uVar9 = puVar6[-0x11];
        *puVar7 = puVar6[-0x14];
        puVar7[1] = uVar12;
        puVar7[2] = uVar5;
        puVar7[3] = uVar9;
        uVar12 = puVar6[-0xf];
        uVar5 = puVar6[-0xe];
        puVar7[4] = puVar6[-0x10];
        puVar7[5] = uVar12;
        puVar7[6] = uVar5;
        return puVar7;
      }
      uVar12 = 0xca56ef3;
      uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar5 = 0;
      if (cVar17 == '\0') {
        puVar6[-0x15] = uVar12;
        puVar6[-0x16] = (uint)(puVar6 + -0x14);
        puVar6[-0x17] = 0;
        FUN_0ca5553c(uVar3,puVar6 + -0x1f);
        puVar6[-0x22] = puVar6[-0x1b];
        puVar6[-0x23] = puVar6[-0x1e];
        puVar6[-0x24] = puVar6[-0x1d];
        puVar6[-0x25] = puVar6[-0x1f];
        puVar6[-0x26] = puVar6[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar1 = FUN_0ca42594(puVar2);
    if (iVar1 < 0) {
      uVar5 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar5);
      uVar9 = *(uint *)(uVar5 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_78,0,0x20);
        FUN_0c9e8620(0,&uStack_78,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar5,uStack_78,uStack_74,uStack_70,uStack_6c,
                     uStack_68,uStack_64,puStack_60,in_stack_ffffffa4);
        iVar1 = FUN_0ca42720(puVar2);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar5 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar1 = uVar5 - 8;
      puVar2[7] = puVar2[7] - uVar9;
      puVar6 = (uint *)(iVar1 + uVar9);
      uVar12 = puVar6[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar16 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar12;
        *(uint *)(uVar5 - 4) = *(uint *)(uVar5 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if (*(int *)(uVar5 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar5 - 8);
        uVar12 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar5 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar1 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar1 + 8);
        *(int *)(uVar11 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar9 = uVar9 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar9;
        *puVar6 = uVar9;
      }
      uVar5 = *(uint *)(iVar1 + 4);
      uVar9 = uVar5 & 0xfffffffc;
      uVar12 = uVar5;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar5 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar4 = iVar14 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar14 = 0x120;
      }
      uVar12 = iVar14 + (int)puVar2;
      uVar19 = CONCAT44(iVar4 + (int)puVar2,iVar1);
      uVar11 = iVar4 + (int)puVar2;
      uVar16 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar16;
        uVar12 = *(uint *)(uVar5 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(int *)(uVar11 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar5;
          *(uint *)(iVar1 + 0xc) = uVar11;
          *(int *)(uVar5 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar5 + 8);
        uVar11 = uVar5;
        uVar16 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar5 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar12;
    *(uint *)(iVar1 + 0xc) = uVar5;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar2), (int)puVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar19;
      *(int *)(uVar12 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar11;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar6;
}


