// FUN_0c348674 @ 0xc348674  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c348674(undefined *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *unaff_r6;
  undefined **ppuVar16;
  undefined **ppuVar17;
  uint uVar18;
  undefined *puVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  uint *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined *puStack_20;
  
  if (param_1 != (undefined *)0x0) {
    FUN_0ca4584c(param_1 + 8);
    bVar1 = param_1[1];
    FUN_0ca458a8(param_1 + 8);
    return (uint *)(uint)bVar1;
  }
  uVar22 = FUN_0ca3dfe4(0x2cbfa3e8,0x9e,0);
  puVar15 = (undefined4 *)uVar22;
  cVar21 = '\0';
  cVar20 = '\x01';
  puStack_20 = &UNK_0c348a40;
  if ((code *)puVar15[0x1a] != (code *)0x0) {
    (*(code *)puVar15[0x1a])(*puVar15,puVar15[0x19],(int)((ulonglong)uVar22 >> 0x20));
  }
  puVar5 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (puVar15 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  ppuVar17 = &puStack_20;
  puStack_20 = param_1;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    puVar19 = (undefined *)0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar22 >> 0x20);
    puVar3 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_30 = puVar5;
    ppuVar16 = (undefined **)&uStack_38;
    puVar4 = (undefined4 *)(puVar3[1] & 0xfffffffc);
    uStack_38 = uVar14;
    puStack_34 = puVar15;
    if ((puVar3[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        puVar15 = (undefined4 *)puVar3[3];
        puVar5 = (uint *)puVar15[2];
        if (puVar5 != puVar3) goto LAB_0ca56e2e;
        puVar15 = (undefined4 *)puVar15[1];
        if (puVar4 < (undefined4 *)((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar15 = (undefined4 *)puVar5[2];
        if (puVar15 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar4;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(undefined4 **)(iVar6 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar15[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)puVar15[1] < 4) goto LAB_0ca56e04;
        puVar15 = (undefined4 *)(puVar15[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar15,(int)puVar4);
        if (puVar4 <= puVar15) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      puVar19 = (undefined *)0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar17 = ppuVar16;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar22 >> 0x20);
      puVar3 = (uint *)uVar22;
      ppuVar17[-1] = puVar19;
      ppuVar17[-2] = (undefined *)ppuVar17;
      ppuVar17[-3] = (undefined *)unaff_r6;
      ppuVar17[-4] = (undefined *)puVar5;
      ppuVar17[-5] = (undefined *)puVar15;
      ppuVar16 = ppuVar17 + -0x14;
      ppuVar17[-0x13] = (undefined *)0x0;
      ppuVar17[-0x12] = (undefined *)0x0;
      ppuVar17[-0x11] = (undefined *)0x0;
      ppuVar17[-0x10] = (undefined *)0x0;
      ppuVar17[-0xf] = (undefined *)0x0;
      ppuVar17[-0xe] = (undefined *)0x0;
      ppuVar17[-0x14] = (undefined *)0x0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,ppuVar17 + -0x14);
      iVar11 = *(int *)(iVar6 + 0x14);
      ppuVar17[-0x10] = ppuVar17[-0x10] + 0x170;
      iVar12 = *(int *)(iVar6 + 0x18);
      uVar8 = *(undefined4 *)(iVar6 + 0x164);
      ppuVar17[-0x14] = (undefined *)(iVar11 + 0x170);
      ppuVar17[-0xe] = (undefined *)(iVar12 + 0x170);
      FUN_0ca56148(ppuVar17 + -0xd,uVar8);
      puVar4 = (undefined4 *)(ppuVar17[-0x10] + (int)ppuVar17[-0xf]);
      cVar20 = SBORROW4((int)puVar4,(int)ppuVar17[-0x14]);
      ppuVar17[-0x10] = ppuVar17[-0x10] + -(int)ppuVar17[-8];
      ppuVar17[-0xf] = ppuVar17[-8] + (int)ppuVar17[-0xf];
      if (puVar4 == (undefined4 *)ppuVar17[-0x14]) {
        puVar19 = ppuVar17[-0x13];
        puVar10 = ppuVar17[-0x12];
        puVar13 = ppuVar17[-0x11];
        *puVar3 = (uint)ppuVar17[-0x14];
        puVar3[1] = (uint)puVar19;
        puVar3[2] = (uint)puVar10;
        puVar3[3] = (uint)puVar13;
        puVar19 = ppuVar17[-0xf];
        puVar10 = ppuVar17[-0xe];
        puVar3[4] = (uint)ppuVar17[-0x10];
        puVar3[5] = (uint)puVar19;
        puVar3[6] = (uint)puVar10;
        return puVar3;
      }
      puVar19 = (undefined *)0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar15 = (undefined4 *)0x0;
      if (cVar20 == '\0') {
        ppuVar17[-0x15] = puVar19;
        ppuVar17[-0x16] = (undefined *)(ppuVar17 + -0x14);
        ppuVar17[-0x17] = (undefined *)0x0;
        FUN_0ca5553c(uVar8,ppuVar17 + -0x1f);
        ppuVar17[-0x22] = ppuVar17[-0x1b];
        ppuVar17[-0x23] = ppuVar17[-0x1e];
        ppuVar17[-0x24] = ppuVar17[-0x1d];
        ppuVar17[-0x25] = ppuVar17[-0x1f];
        ppuVar17[-0x26] = ppuVar17[-0x1c];
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar7 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar15);
      uVar7 = puVar15[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar15,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,puStack_34,puStack_30,in_stack_ffffffd4);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar15[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar4 = puVar15 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar3 = (uint *)((int)puVar4 + uVar7);
      uVar14 = puVar3[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar18 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar14;
        puVar15[-1] = puVar15[-1] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if ((int)(puVar15[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - puVar15[-2]);
        uVar14 = puVar4[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar15[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar6 = puVar4[2];
        *(int *)(uVar9 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + (uVar14 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = puVar4[1];
      uVar9 = uVar7 & 0xfffffffc;
      uVar14 = uVar7;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar7 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar6 = iVar11 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar11 = 0x120;
      }
      uVar14 = iVar11 + (int)puVar5;
      uVar22 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar18 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar2;
        uVar14 = *(uint *)(uVar7 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar9 <= uVar14)) {
          *(undefined4 **)(uVar18 + 8) = puVar4;
          puVar4[2] = uVar7;
          puVar4[3] = uVar18;
          *(undefined4 **)(uVar7 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar7 + 8);
        uVar18 = uVar7;
        uVar2 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar7 + 8) = puVar4;
    puVar4[2] = uVar14;
    puVar4[3] = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar22;
      *(int *)(uVar14 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


