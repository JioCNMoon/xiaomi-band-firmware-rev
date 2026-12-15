// FUN_0c90ebe4 @ 0xc90ebe4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c90ebe4(void)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 in_r3;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  func_0x0c5963f0(uRam200eb6b8,uRam200eb6b4);
  if (iRam200eb6c8 != 0) {
    func_0x0c596ec8();
    iRam200eb6c8 = 0;
  }
  if (iRam200eb6cc != 0) {
    func_0x0c596ec8();
    iRam200eb6cc = 0;
  }
  func_0x0c5976a0(0xc90e52d,0);
  uRam200eb6b0 = 0;
  piVar7 = (int *)*piRam20117cac;
  piVar13 = piRam20117cac;
  while( true ) {
    piVar1 = piVar7;
    if (piVar13 == (int *)0x20117cac) {
      uRam200eb6b0 = 0;
      return (uint *)0xc90ea41;
    }
    iVar6 = piVar13[2];
    cVar19 = SBORROW4(iVar6,0xc90ea41);
    cVar18 = iVar6 + -0xc90ea41 < 0;
    if (iVar6 == 0xc90ea41) break;
    piVar7 = (int *)*piVar1;
    piVar13 = piVar1;
  }
  if (cRam20117ca8 != '\0') {
    *(undefined1 *)(piVar13 + 5) = 1;
    return (uint *)0xc90ea41;
  }
  piVar7 = (int *)piVar13[1];
  piVar1[1] = (int)piVar7;
  *piVar7 = *piVar13;
  puVar4 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (piVar13 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_10;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
    puVar5 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    piVar7 = (int *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar12;
    piStack_24 = piVar13;
    if ((puVar5[1] & 1) != 0) {
      if (piVar7 < (int *)0x8) goto LAB_0ca56e24;
      puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar4;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)piVar7;
      return puVar4;
    }
    if (piVar7 < (int *)0x10) {
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      goto LAB_0ca56e24;
    }
    piVar13 = (int *)puVar5[3];
    puVar4 = (uint *)piVar13[2];
    if (puVar4 != puVar5) goto LAB_0ca56e2e;
    piVar13 = (int *)piVar13[1];
    if (piVar7 < (int *)((uint)piVar13 & 0xfffffffc)) goto LAB_0ca56e36;
    piVar13 = (int *)puVar4[2];
    if (piVar13 == (int *)0x0) {
LAB_0ca56e04:
      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
      *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)piVar7;
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      puVar4 = *(uint **)((int)uVar20 + 4);
      if (*(uint **)(iVar6 + 0xc) < puVar4) {
        *(int **)(iVar6 + 0xc) = piVar7;
      }
      return puVar4;
    }
    do {
      unaff_r6 = (uint *)piVar13[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)piVar13[1] < 4) goto LAB_0ca56e04;
        piVar13 = (int *)(piVar13[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar13,(int)piVar7);
        if (piVar7 <= piVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
      puVar5 = (uint *)uVar20;
      puVar3[-1] = uVar16;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar4;
      puVar3[-5] = (uint)piVar13;
      puVar14 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,puVar3 + -0x14);
      iVar10 = *(int *)(iVar6 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar11 = *(int *)(iVar6 + 0x18);
      uVar16 = *(undefined4 *)(iVar6 + 0x164);
      puVar3[-0x14] = iVar10 + 0x170;
      puVar3[-0xe] = iVar11 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar16);
      piVar7 = (int *)(puVar3[-0x10] + puVar3[-0xf]);
      cVar18 = SBORROW4((int)piVar7,(int)puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (piVar7 == (int *)puVar3[-0x14]) {
        uVar12 = puVar3[-0x13];
        uVar8 = puVar3[-0x12];
        uVar9 = puVar3[-0x11];
        *puVar5 = puVar3[-0x14];
        puVar5[1] = uVar12;
        puVar5[2] = uVar8;
        puVar5[3] = uVar9;
        uVar12 = puVar3[-0xf];
        uVar8 = puVar3[-0xe];
        puVar5[4] = puVar3[-0x10];
        puVar5[5] = uVar12;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      piVar13 = (int *)0x0;
      if (cVar18 == '\0') {
        puVar3[-0x15] = uVar17;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar16,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
LAB_0ca56e24:
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
    } while( true );
  }
  if ((puVar4[0x59] != 0) && (puVar3 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar3)) {
    return puVar3;
  }
  iVar6 = FUN_0ca42594(puVar4);
  if (iVar6 < 0) {
    uVar8 = 0;
    piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar4,piVar13);
    uVar8 = piVar13[-1];
    unaff_r6 = (uint *)(uVar8 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      uVar12 = 0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar13,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
      iVar6 = FUN_0ca42720(puVar4);
      if (iVar6 < 0) goto LAB_0ca56cc4;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar4;
    }
    piVar13[-1] = uVar8 & 0xfffffffe;
    uVar8 = uVar8 & 0xfffffffc;
    piVar7 = piVar13 + -2;
    puVar4[7] = puVar4[7] - uVar8;
    puVar3 = (uint *)((int)piVar7 + uVar8);
    uVar12 = puVar3[1];
    if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar12 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar3 = uVar8;
      puVar3[1] = uVar12 | 2;
    }
    else {
      uVar12 = uVar12 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar3 + uVar12);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
      uVar9 = puVar3[3];
      if (uVar9 == 0) goto LAB_0ca56d04;
      uVar15 = puVar3[2];
      *(uint *)(uVar9 + 8) = uVar15;
      if (uVar15 != 0) {
        *(uint *)(uVar15 + 0xc) = puVar3[3];
      }
      uVar8 = uVar8 + uVar12;
      piVar13[-1] = piVar13[-1] & 3U | uVar8;
      *unaff_r6 = uVar8;
      puVar3 = unaff_r6;
    }
    if (piVar13[-1] << 0x1e < 0) {
      piVar7 = (int *)((int)piVar7 - piVar13[-2]);
      uVar12 = piVar7[1];
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (piVar13[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar9 = piVar7[3];
      if (uVar9 == 0) goto LAB_0ca56d0c;
      iVar6 = piVar7[2];
      *(int *)(uVar9 + 8) = iVar6;
      if (iVar6 != 0) {
        *(int *)(iVar6 + 0xc) = piVar7[3];
      }
      uVar8 = uVar8 + (uVar12 & 0xfffffffc);
      piVar7[1] = piVar7[1] & 3U | uVar8;
      *puVar3 = uVar8;
    }
    uVar8 = piVar7[1];
    uVar9 = uVar8 & 0xfffffffc;
    uVar12 = uVar8;
    if (uVar9 < 0x10) goto LAB_0ca56cec;
    uVar12 = uVar8 << 0x1f;
    if ((int)uVar12 < 0) goto LAB_0ca56cf8;
    if (uVar9 < 0x400000) {
      iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
      iVar6 = iVar10 + 0x2c;
    }
    else {
      iVar6 = 0x14c;
      iVar10 = 0x120;
    }
    uVar12 = iVar10 + (int)puVar4;
    uVar20 = CONCAT44(iVar6 + (int)puVar4,piVar7);
    uVar15 = iVar6 + (int)puVar4;
    uVar2 = *(uint *)(uVar12 + 0x34);
    if (*(uint *)(uVar12 + 0x34) == 0) {
      uVar9 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar8 = uVar2;
      uVar12 = *(uint *)(uVar8 + 4);
      if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
        *(int **)(uVar15 + 8) = piVar7;
        piVar7[2] = uVar8;
        piVar7[3] = uVar15;
        *(int **)(uVar8 + 0xc) = piVar7;
        goto LAB_0ca56be2;
      }
      uVar12 = *(uint *)(uVar8 + 8);
      uVar15 = uVar8;
      uVar2 = uVar12;
    } while (uVar12 != 0);
  }
  *(int **)(uVar8 + 8) = piVar7;
  piVar7[2] = uVar12;
  piVar7[3] = uVar8;
LAB_0ca56be2:
  while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
    uVar9 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar6 = (int)uVar20;
    *(int *)(uVar12 + 0x34) = iVar6;
    *(uint *)(iVar6 + 8) = uVar9;
    *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
  }
  return puVar3;
}


