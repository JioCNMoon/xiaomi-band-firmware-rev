// FUN_0c347f80 @ 0xc347f80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c347f80(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined *puVar13;
  uint uVar14;
  int *piVar15;
  undefined *unaff_r5;
  uint *unaff_r6;
  undefined **ppuVar16;
  undefined **ppuVar17;
  uint uVar18;
  undefined *puVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int *piStack_3c;
  uint *puStack_38;
  undefined4 in_stack_ffffffcc;
  undefined *puStack_28;
  
  if (param_1 != 0) {
    return *(uint **)(param_1 + 8);
  }
  uVar22 = FUN_0ca3dfe4(0x2cbfa35c,0x70,0);
  puVar9 = (undefined *)((ulonglong)uVar22 >> 0x20);
  puVar19 = (undefined *)uVar22;
  if (puVar19 == (undefined *)0x0) {
    puVar2 = (uint *)FUN_0ca3dfe4(0x2cbfa35c,0x84,0,0xc348108);
  }
  else {
    puVar2 = (uint *)FUN_0ca57fd4(0xc);
    unaff_r5 = puVar9;
    if (puVar2 != (uint *)0x0) {
      puVar10 = *(undefined4 **)(puVar19 + 4);
      *puVar2 = (uint)puVar19;
      puVar2[1] = (uint)puVar10;
      puVar2[2] = (uint)puVar9;
      *puVar10 = puVar2;
      *(uint **)(puVar19 + 4) = puVar2;
      *(int *)(puVar19 + 8) = *(int *)(puVar19 + 8) + 1;
      return puVar2;
    }
  }
  uVar22 = FUN_0ca3dfe4(0x2cbfa35c,0x86,puVar2);
  piVar15 = (int *)((ulonglong)uVar22 >> 0x20);
  iVar4 = (int)uVar22;
  puStack_28 = &UNK_0c348148;
  piVar7 = (int *)piVar15[1];
  *(int **)(*piVar15 + 4) = piVar7;
  *piVar7 = *piVar15;
  *piVar15 = 0;
  piVar15[1] = 0;
  cVar21 = SBORROW4(*(int *)(iVar4 + 8),1);
  iVar11 = *(int *)(iVar4 + 8) + -1;
  cVar20 = iVar11 < 0;
  *(int *)(iVar4 + 8) = iVar11;
  if (*(code **)(iVar4 + 0xc) != (code *)0x0) {
    (**(code **)(iVar4 + 0xc))(piVar15[2]);
  }
  puVar2 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (piVar15 == (int *)0x0) {
    return puRam20133f48;
  }
  ppuVar17 = &puStack_28;
  puStack_28 = puVar19;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    puVar19 = (undefined *)0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar22 >> 0x20);
    puVar3 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_38 = puVar2;
    ppuVar16 = (undefined **)&uStack_40;
    piVar7 = (int *)(puVar3[1] & 0xfffffffc);
    uStack_40 = uVar14;
    piStack_3c = piVar15;
    if ((puVar3[1] & 1) == 0) {
      if ((int *)0xf < piVar7) {
        piVar15 = (int *)puVar3[3];
        puVar2 = (uint *)piVar15[2];
        if (puVar2 != puVar3) goto LAB_0ca56e2e;
        piVar15 = (int *)piVar15[1];
        if (piVar7 < (int *)((uint)piVar15 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar15 = (int *)puVar2[2];
        if (piVar15 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)piVar7;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar2 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar2) {
          *(int **)(iVar4 + 0xc) = piVar7;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar7) {
      puVar2 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar2;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)piVar7;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar15[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if ((uint)piVar15[1] < 4) goto LAB_0ca56e04;
        piVar15 = (int *)(piVar15[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)piVar15,(int)piVar7);
        if (piVar7 <= piVar15) goto LAB_0ca56e04;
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
      iVar4 = (int)((ulonglong)uVar22 >> 0x20);
      puVar3 = (uint *)uVar22;
      ppuVar17[-1] = puVar19;
      ppuVar17[-2] = (undefined *)ppuVar17;
      ppuVar17[-3] = (undefined *)unaff_r6;
      ppuVar17[-4] = (undefined *)puVar2;
      ppuVar17[-5] = (undefined *)piVar15;
      ppuVar16 = ppuVar17 + -0x14;
      ppuVar17[-0x13] = (undefined *)0x0;
      ppuVar17[-0x12] = (undefined *)0x0;
      ppuVar17[-0x11] = (undefined *)0x0;
      ppuVar17[-0x10] = (undefined *)0x0;
      ppuVar17[-0xf] = (undefined *)0x0;
      ppuVar17[-0xe] = (undefined *)0x0;
      ppuVar17[-0x14] = (undefined *)0x0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,ppuVar17 + -0x14);
      iVar11 = *(int *)(iVar4 + 0x14);
      ppuVar17[-0x10] = ppuVar17[-0x10] + 0x170;
      iVar12 = *(int *)(iVar4 + 0x18);
      uVar6 = *(undefined4 *)(iVar4 + 0x164);
      ppuVar17[-0x14] = (undefined *)(iVar11 + 0x170);
      ppuVar17[-0xe] = (undefined *)(iVar12 + 0x170);
      FUN_0ca56148(ppuVar17 + -0xd,uVar6);
      piVar7 = (int *)(ppuVar17[-0x10] + (int)ppuVar17[-0xf]);
      cVar20 = SBORROW4((int)piVar7,(int)ppuVar17[-0x14]);
      ppuVar17[-0x10] = ppuVar17[-0x10] + -(int)ppuVar17[-8];
      ppuVar17[-0xf] = ppuVar17[-8] + (int)ppuVar17[-0xf];
      if (piVar7 == (int *)ppuVar17[-0x14]) {
        puVar19 = ppuVar17[-0x13];
        puVar9 = ppuVar17[-0x12];
        puVar13 = ppuVar17[-0x11];
        *puVar3 = (uint)ppuVar17[-0x14];
        puVar3[1] = (uint)puVar19;
        puVar3[2] = (uint)puVar9;
        puVar3[3] = (uint)puVar13;
        puVar19 = ppuVar17[-0xf];
        puVar9 = ppuVar17[-0xe];
        puVar3[4] = (uint)ppuVar17[-0x10];
        puVar3[5] = (uint)puVar19;
        puVar3[6] = (uint)puVar9;
        return puVar3;
      }
      puVar19 = (undefined *)0xca56ef3;
      uVar6 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      piVar15 = (int *)0x0;
      if (cVar20 == '\0') {
        ppuVar17[-0x15] = puVar19;
        ppuVar17[-0x16] = (undefined *)(ppuVar17 + -0x14);
        ppuVar17[-0x17] = (undefined *)0x0;
        FUN_0ca5553c(uVar6,ppuVar17 + -0x1f);
        ppuVar17[-0x22] = ppuVar17[-0x1b];
        ppuVar17[-0x23] = ppuVar17[-0x1e];
        ppuVar17[-0x24] = ppuVar17[-0x1d];
        ppuVar17[-0x25] = ppuVar17[-0x1f];
        ppuVar17[-0x26] = ppuVar17[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  puStack_28 = unaff_r5;
  if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar4 = FUN_0ca42594(puVar2);
    if (iVar4 < 0) {
      uVar5 = 0;
      piVar7 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,piVar15);
      uVar5 = piVar15[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_50,0,0x20);
        FUN_0c9e8620(0,&uStack_50,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar15,uStack_50,uStack_4c,uStack_48,uStack_44,
                     uStack_40,piStack_3c,puStack_38,in_stack_ffffffcc);
        iVar4 = FUN_0ca42720(puVar2);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      piVar15[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      piVar7 = piVar15 + -2;
      puVar2[7] = puVar2[7] - uVar5;
      puVar3 = (uint *)((int)piVar7 + uVar5);
      uVar14 = puVar3[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar5;
        puVar3[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar18 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + uVar14;
        piVar15[-1] = piVar15[-1] & 3U | uVar5;
        *unaff_r6 = uVar5;
        puVar3 = unaff_r6;
      }
      if (piVar15[-1] << 0x1e < 0) {
        piVar7 = (int *)((int)piVar7 - piVar15[-2]);
        uVar14 = piVar7[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar15[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar7[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar4 = piVar7[2];
        *(int *)(uVar8 + 8) = iVar4;
        if (iVar4 != 0) {
          *(int *)(iVar4 + 0xc) = piVar7[3];
        }
        uVar5 = uVar5 + (uVar14 & 0xfffffffc);
        piVar7[1] = piVar7[1] & 3U | uVar5;
        *puVar3 = uVar5;
      }
      uVar5 = piVar7[1];
      uVar8 = uVar5 & 0xfffffffc;
      uVar14 = uVar5;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar5 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar4 = iVar11 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar11 = 0x120;
      }
      uVar14 = iVar11 + (int)puVar2;
      uVar22 = CONCAT44(iVar4 + (int)puVar2,piVar7);
      uVar18 = iVar4 + (int)puVar2;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar14 = *(uint *)(uVar5 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar8 <= uVar14)) {
          *(int **)(uVar18 + 8) = piVar7;
          piVar7[2] = uVar5;
          piVar7[3] = uVar18;
          *(int **)(uVar5 + 0xc) = piVar7;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar5 + 8);
        uVar18 = uVar5;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(int **)(uVar5 + 8) = piVar7;
    piVar7[2] = uVar14;
    piVar7[3] = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar22;
      *(int *)(uVar14 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


