// FUN_0c347a48 @ 0xc347a48  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c347a48(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  char cVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  int *piVar18;
  char *unaff_r5;
  uint *unaff_r6;
  char **ppcVar19;
  char **ppcVar20;
  uint uVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int *piStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  char **ppcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  
  bVar2 = func_0x0c5975d8(param_2);
  uVar17 = (uint)bVar2;
  pcVar3 = (char *)FUN_0ca58054(uVar17 + 3);
  if (uVar17 < 0x1e) {
    cVar22 = '\t';
    cVar12 = bVar2 + 1;
  }
  else {
    uVar17 = 0x1d;
    cVar12 = '\x1e';
    cVar22 = '\b';
  }
  pcVar3[1] = cVar22;
  *pcVar3 = cVar12;
  func_0x0c595e30(pcVar3 + 2,param_2,uVar17);
  pcVar4 = (char *)*param_1;
  if (pcVar4 == (char *)0x0) {
    puVar5 = (uint *)FUN_0ca3dfe4(0x2cbfa35c,0x84,0);
  }
  else {
    puVar5 = (uint *)FUN_0ca57fd4(0xc);
    unaff_r5 = pcVar3;
    if (puVar5 != (uint *)0x0) {
      puVar13 = *(undefined4 **)(pcVar4 + 4);
      *puVar5 = (uint)pcVar4;
      puVar5[1] = (uint)puVar13;
      puVar5[2] = (uint)pcVar3;
      *puVar13 = puVar5;
      *(uint **)(pcVar4 + 4) = puVar5;
      *(int *)(pcVar4 + 8) = *(int *)(pcVar4 + 8) + 1;
      return puVar5;
    }
  }
  uVar23 = FUN_0ca3dfe4(0x2cbfa35c,0x86,puVar5);
  piVar18 = (int *)((ulonglong)uVar23 >> 0x20);
  iVar7 = (int)uVar23;
  pcStack_20 = &UNK_0c348148;
  piVar10 = (int *)piVar18[1];
  *(int **)(*piVar18 + 4) = piVar10;
  *piVar10 = *piVar18;
  *piVar18 = 0;
  piVar18[1] = 0;
  cVar12 = SBORROW4(*(int *)(iVar7 + 8),1);
  iVar14 = *(int *)(iVar7 + 8) + -1;
  cVar22 = iVar14 < 0;
  *(int *)(iVar7 + 8) = iVar14;
  pcStack_1c = pcVar4;
  if (*(code **)(iVar7 + 0xc) != (code *)0x0) {
    (**(code **)(iVar7 + 0xc))(piVar18[2]);
  }
  puVar5 = puRam20133f48;
  uVar17 = 0x20133f48;
  if (piVar18 == (int *)0x0) {
    return puRam20133f48;
  }
  ppcVar20 = &pcStack_20;
  pcStack_20 = pcStack_1c;
  pcStack_1c = unaff_r5;
  iVar7 = FUN_0ca57a5c();
  pcVar3 = pcStack_20;
  if (iVar7 == 0) {
    pcVar3 = (char *)0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar23 >> 0x20);
    puVar6 = (uint *)uVar23;
    if (cVar22 != cVar12) goto code_r0x0ca56e66;
    puStack_30 = puVar5;
    ppcVar19 = (char **)&uStack_38;
    piVar10 = (int *)(puVar6[1] & 0xfffffffc);
    uStack_38 = uVar17;
    piStack_34 = piVar18;
    ppcStack_28 = ppcVar20;
    pcStack_24 = pcVar3;
    if ((puVar6[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar18 = (int *)puVar6[3];
        puVar5 = (uint *)piVar18[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        piVar18 = (int *)piVar18[1];
        if (piVar10 < (int *)((uint)piVar18 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar18 = (int *)puVar5[2];
        if (piVar18 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)piVar10;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(int **)(iVar7 + 0xc) = piVar10;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)piVar10;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar18[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)piVar18[1] < 4) goto LAB_0ca56e04;
        piVar18 = (int *)(piVar18[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)piVar18,(int)piVar10);
        if (piVar10 <= piVar18) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar12 = '\0';
      pcVar3 = (char *)0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppcVar20 = ppcVar19;
      if (cVar12 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar23 >> 0x20);
      puVar6 = (uint *)uVar23;
      ppcVar20[-1] = pcVar3;
      ppcVar20[-2] = (char *)ppcVar20;
      ppcVar20[-3] = (char *)unaff_r6;
      ppcVar20[-4] = (char *)puVar5;
      ppcVar20[-5] = (char *)piVar18;
      ppcVar19 = ppcVar20 + -0x14;
      ppcVar20[-0x13] = (char *)0x0;
      ppcVar20[-0x12] = (char *)0x0;
      ppcVar20[-0x11] = (char *)0x0;
      ppcVar20[-0x10] = (char *)0x0;
      ppcVar20[-0xf] = (char *)0x0;
      ppcVar20[-0xe] = (char *)0x0;
      ppcVar20[-0x14] = (char *)0x0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,ppcVar20 + -0x14);
      iVar14 = *(int *)(iVar7 + 0x14);
      ppcVar20[-0x10] = ppcVar20[-0x10] + 0x170;
      iVar15 = *(int *)(iVar7 + 0x18);
      uVar9 = *(undefined4 *)(iVar7 + 0x164);
      ppcVar20[-0x14] = (char *)(iVar14 + 0x170);
      ppcVar20[-0xe] = (char *)(iVar15 + 0x170);
      FUN_0ca56148(ppcVar20 + -0xd,uVar9);
      piVar10 = (int *)(ppcVar20[-0x10] + (int)ppcVar20[-0xf]);
      cVar22 = SBORROW4((int)piVar10,(int)ppcVar20[-0x14]);
      ppcVar20[-0x10] = ppcVar20[-0x10] + -(int)ppcVar20[-8];
      ppcVar20[-0xf] = ppcVar20[-8] + (int)ppcVar20[-0xf];
      if (piVar10 == (int *)ppcVar20[-0x14]) {
        pcVar3 = ppcVar20[-0x13];
        pcVar4 = ppcVar20[-0x12];
        pcVar16 = ppcVar20[-0x11];
        *puVar6 = (uint)ppcVar20[-0x14];
        puVar6[1] = (uint)pcVar3;
        puVar6[2] = (uint)pcVar4;
        puVar6[3] = (uint)pcVar16;
        pcVar3 = ppcVar20[-0xf];
        pcVar4 = ppcVar20[-0xe];
        puVar6[4] = (uint)ppcVar20[-0x10];
        puVar6[5] = (uint)pcVar3;
        puVar6[6] = (uint)pcVar4;
        return puVar6;
      }
      pcVar3 = (char *)0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      piVar18 = (int *)0x0;
      if (cVar22 == '\0') {
        ppcVar20[-0x15] = pcVar3;
        ppcVar20[-0x16] = (char *)(ppcVar20 + -0x14);
        ppcVar20[-0x17] = (char *)0x0;
        FUN_0ca5553c(uVar9,ppcVar20 + -0x1f);
        ppcVar20[-0x22] = ppcVar20[-0x1b];
        ppcVar20[-0x23] = ppcVar20[-0x1e];
        ppcVar20[-0x24] = ppcVar20[-0x1d];
        ppcVar20[-0x25] = ppcVar20[-0x1f];
        ppcVar20[-0x26] = ppcVar20[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  pcStack_20 = pcStack_1c;
  pcStack_24 = pcVar3;
  if ((puVar5[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar7 = FUN_0ca42594(puVar5);
    if (iVar7 < 0) {
      uVar8 = 0;
      piVar10 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,piVar18);
      uVar8 = piVar18[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar17 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar18,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,piStack_34,puStack_30,uStack_2c);
        iVar7 = FUN_0ca42720(puVar5);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      piVar18[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      piVar10 = piVar18 + -2;
      puVar5[7] = puVar5[7] - uVar8;
      puVar6 = (uint *)((int)piVar10 + uVar8);
      uVar17 = puVar6[1];
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar8;
        puVar6[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar21 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar21;
        if (uVar21 != 0) {
          *(uint *)(uVar21 + 0xc) = puVar6[3];
        }
        uVar8 = uVar8 + uVar17;
        piVar18[-1] = piVar18[-1] & 3U | uVar8;
        *unaff_r6 = uVar8;
        puVar6 = unaff_r6;
      }
      if (piVar18[-1] << 0x1e < 0) {
        piVar10 = (int *)((int)piVar10 - piVar18[-2]);
        uVar17 = piVar10[1];
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar18[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = piVar10[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar7 = piVar10[2];
        *(int *)(uVar11 + 8) = iVar7;
        if (iVar7 != 0) {
          *(int *)(iVar7 + 0xc) = piVar10[3];
        }
        uVar8 = uVar8 + (uVar17 & 0xfffffffc);
        piVar10[1] = piVar10[1] & 3U | uVar8;
        *puVar6 = uVar8;
      }
      uVar8 = piVar10[1];
      uVar11 = uVar8 & 0xfffffffc;
      uVar17 = uVar8;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar8 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar7 = iVar14 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar14 = 0x120;
      }
      uVar17 = iVar14 + (int)puVar5;
      uVar23 = CONCAT44(iVar7 + (int)puVar5,piVar10);
      uVar21 = iVar7 + (int)puVar5;
      uVar1 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar17 = *(uint *)(uVar8 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar11 <= uVar17)) {
          *(int **)(uVar21 + 8) = piVar10;
          piVar10[2] = uVar8;
          piVar10[3] = uVar21;
          *(int **)(uVar8 + 0xc) = piVar10;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar8 + 8);
        uVar21 = uVar8;
        uVar1 = uVar17;
      } while (uVar17 != 0);
    }
    *(int **)(uVar8 + 8) = piVar10;
    piVar10[2] = uVar17;
    piVar10[3] = uVar8;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar5), (int)puVar6 < 0) {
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
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar23;
      *(int *)(uVar17 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar11;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar6;
}


