// FUN_0c3c4df8 @ 0xc3c4df8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c4df8(uint *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  uint *unaff_r4;
  uint *puVar17;
  uint *unaff_r6;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  piVar10 = *(int **)*in_stack_00000000;
  FUN_0c3a0924();
  puVar5 = (undefined4 *)FUN_0c3a094c();
  cVar23 = '\0';
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    puVar6 = unaff_r4;
  }
  else {
    puVar6 = (uint *)FUN_0ca57fd4(0x74);
    if (puVar6 == (uint *)0x0) {
      uVar11 = 0x2cc126b8;
code_r0x0c3c5000:
      puStack_1c = (uint *)&stack0xfffffff8;
      puVar6 = (uint *)FUN_0ca4ef74(3,uVar11);
      return puVar6;
    }
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0x13] = 0;
    puVar6[0x10] = 0xffffffff;
    puVar6[0x1c] = 0;
    uVar7 = FUN_0c3a1168(param_1);
    uVar12 = piVar10[3];
    puVar6[0x1a] = 7;
    puVar6[0x18] = uVar12;
    uVar12 = piVar10[4];
    uVar13 = piVar10[2];
    puVar6[0x1b] = uVar7;
    puVar6[0x19] = uVar12;
    puVar6[0x17] = uVar13;
    uVar7 = FUN_0ca4e878(puVar5[1]);
    puVar6[0x1c] = uVar7;
    param_1 = (uint *)*puVar5;
    cVar23 = '\0';
    if (param_1 != (uint *)0x0) {
      if ((*piVar10 == 0) || (iVar8 = FUN_0c3b726c(), iVar8 != 0)) {
        param_1 = (uint *)0x0;
        iVar8 = 0xca;
        uVar11 = 0x2cc1281c;
      }
      else {
        uVar7 = FUN_0c3b7048(puVar5[1],*piVar10);
        if (uVar7 != 0) {
          bVar1 = *(byte *)(piVar10 + 1);
          puVar6[0x13] = uVar7;
          puVar6[0x16] = (uint)bVar1;
          *puVar6 = (uint)puVar6;
          iVar8 = FUN_0c27e734(*puVar5,puVar6,&UNK_0c3c5705,&UNK_0c3c66f5);
          if (iVar8 == 0) {
            return (uint *)0x0;
          }
          uVar11 = 0x2cc1272c;
          goto code_r0x0c3c5000;
        }
        puStack_20 = (uint *)*piVar10;
        FUN_0c3c5000(3,0x2cc126f4,0x2cc12810,0x486);
        iVar8 = 0xca;
        uVar11 = 0x2cc1281c;
        param_1 = (uint *)0x0;
      }
      goto FUN_0c3c6184;
    }
  }
  FUN_0c3c5000(3,0x2cc1252c,0x2cc12810,0x47d);
  iVar8 = 200;
  uVar11 = 0x2cc12560;
FUN_0c3c6184:
  cVar24 = '\0';
  uVar7 = puVar6[0x1b];
  puStack_20 = param_1;
  puStack_1c = unaff_r4;
  iVar4 = FUN_0c3a11b8(uVar7);
  if (iVar4 == 0) {
    if (iVar8 == 0) {
      cVar24 = (int)param_1 < 0;
      cVar23 = '\0';
      if (param_1 == (uint *)0x0) {
        iVar8 = FUN_0c3a0bd0(uVar7,puVar6[0x17]);
        cVar24 = iVar8 < 0;
        cVar22 = '\0';
        cVar23 = '\0';
        if (iVar8 == 0) {
          cVar24 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar23 = cVar22;
        }
      }
      else {
        iVar8 = FUN_0c3a0bd0(uVar7,puVar6[0x17],param_1);
        if (iVar8 == 0) {
          cVar24 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar8 = FUN_0c3a0bd0(uVar7,puVar6[0x18],uVar11,iVar8);
      cVar24 = iVar8 < 0;
      cVar23 = '\0';
      if (iVar8 == 0) {
        cVar24 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar8 = FUN_0c3a0bd0(uVar7,puVar6[0x19]);
    if (iVar8 == 0) {
      cVar24 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar7,puVar6[0x17]);
    FUN_0c3a0c34(uVar7,puVar6[0x18]);
    FUN_0c3a0c34(uVar7,puVar6[0x19]);
  }
  if (param_1 != (uint *)0x0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar7);
  if (puVar6 == (uint *)0x0) {
    return puVar6;
  }
  if (puVar6[0x13] != 0) {
    FUN_0ca57f88();
  }
  if (puVar6[0x14] != 0) {
    FUN_0c3a067c();
  }
  uVar7 = puVar6[0x15];
  if (uVar7 != 0) {
    iVar4 = *(int *)(uVar7 + 0x2c);
    iVar18 = uVar7 + 0x28;
    cVar23 = SBORROW4(iVar18,iVar4);
    iVar8 = iVar18 - iVar4;
    iVar16 = *(int *)(iVar4 + 4);
    while (iVar2 = iVar16, iVar18 != iVar4) {
      FUN_0c3c5e74(iVar4 + -0x20);
      cVar23 = SBORROW4(iVar2,iVar18);
      iVar8 = iVar2 - iVar18;
      iVar16 = *(int *)(iVar2 + 4);
      iVar4 = iVar2;
    }
    cVar24 = iVar8 < 0;
    FUN_0ca57f88(*(undefined4 *)(uVar7 + 4));
    FUN_0ca57f88(uVar7);
  }
  if (puVar6[0x1c] != 0) {
    FUN_0ca57f88();
  }
  puVar17 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (puVar6 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar9 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar11 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar25 >> 0x20);
    puVar19 = (uint *)uVar25;
    if (cVar24 != cVar23) goto code_r0x0ca56e66;
    puStack_20 = puVar17;
    puVar20 = &uStack_28;
    puVar15 = (uint *)(puVar19[1] & 0xfffffffc);
    uStack_28 = uVar7;
    puStack_24 = puVar6;
    if ((puVar19[1] & 1) == 0) {
      if ((uint *)0xf < puVar15) {
        puVar6 = (uint *)puVar19[3];
        puVar17 = (uint *)puVar6[2];
        if (puVar17 != puVar19) goto LAB_0ca56e2e;
        puVar6 = (uint *)puVar6[1];
        if (puVar15 < (uint *)((uint)puVar6 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar6 = (uint *)puVar17[2];
        if (puVar6 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + (int)puVar15;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar6 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar6) {
          *(uint **)(iVar8 + 0xc) = puVar15;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar15) {
      puVar6 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar6;
      *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + (int)puVar15;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar6[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar17);
      if (unaff_r6 == puVar17) {
        if (puVar6[1] < 4) goto LAB_0ca56e04;
        puVar6 = (uint *)(puVar6[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar6,(int)puVar15);
        if (puVar15 <= puVar6) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar11 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar9 = puVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar25 >> 0x20);
      puVar19 = (uint *)uVar25;
      *(undefined4 *)((int)puVar9 + -4) = uVar11;
      *(uint **)((int)puVar9 + -8) = puVar9;
      *(uint **)((int)puVar9 + -0xc) = unaff_r6;
      *(uint **)((int)puVar9 + -0x10) = puVar17;
      *(uint **)((int)puVar9 + -0x14) = puVar6;
      puVar20 = (uint *)((int)puVar9 + -0x50);
      *(undefined4 *)((int)puVar9 + -0x4c) = 0;
      *(undefined4 *)((int)puVar9 + -0x48) = 0;
      *(undefined4 *)((int)puVar9 + -0x44) = 0;
      *(undefined4 *)((int)puVar9 + -0x40) = 0;
      *(undefined4 *)((int)puVar9 + -0x3c) = 0;
      *(undefined4 *)((int)puVar9 + -0x38) = 0;
      *(undefined4 *)((int)puVar9 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
      iVar4 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
      iVar16 = *(int *)(iVar8 + 0x18);
      uVar11 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar9 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar9 + -0x38) = iVar16 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar11);
      puVar15 = (uint *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
      cVar23 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar9 + -0x50));
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
      *(int *)((int)puVar9 + -0x3c) = *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
      if (puVar15 == *(uint **)((int)puVar9 + -0x50)) {
        uVar7 = *(uint *)((int)puVar9 + -0x4c);
        uVar12 = *(uint *)((int)puVar9 + -0x48);
        uVar13 = *(uint *)((int)puVar9 + -0x44);
        *puVar19 = *(uint *)((int)puVar9 + -0x50);
        puVar19[1] = uVar7;
        puVar19[2] = uVar12;
        puVar19[3] = uVar13;
        uVar7 = *(uint *)((int)puVar9 + -0x3c);
        uVar12 = *(uint *)((int)puVar9 + -0x38);
        puVar19[4] = *(uint *)((int)puVar9 + -0x40);
        puVar19[5] = uVar7;
        puVar19[6] = uVar12;
        return puVar19;
      }
      uVar21 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar17 = (uint *)0x0;
      puVar6 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar9 + -0x54) = uVar21;
        *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
        *(undefined4 *)((int)puVar9 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar9 + -0x7c));
        *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
        *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
        *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
        *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
        *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar17[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
    iVar8 = FUN_0ca42594(puVar17);
    if (iVar8 < 0) {
      uVar12 = 0;
      puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar17,puVar6);
      uVar12 = puVar6[-1];
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar6,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar8 = FUN_0ca42720(puVar17);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      puVar6[-1] = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      puVar9 = puVar6 + -2;
      puVar17[7] = puVar17[7] - uVar12;
      puVar19 = (uint *)((int)puVar9 + uVar12);
      uVar7 = puVar19[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = uVar12;
        puVar19[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar19 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar13 = puVar19[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar14 = puVar19[2];
        *(uint *)(uVar13 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar19[3];
        }
        uVar12 = uVar12 + uVar7;
        puVar6[-1] = puVar6[-1] & 3 | uVar12;
        *unaff_r6 = uVar12;
        puVar19 = unaff_r6;
      }
      if ((int)(puVar6[-1] << 0x1e) < 0) {
        puVar9 = (uint *)((int)puVar9 - puVar6[-2]);
        uVar7 = puVar9[1];
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar6[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = puVar9[3];
        if (uVar13 == 0) goto LAB_0ca56d0c;
        uVar14 = puVar9[2];
        *(uint *)(uVar13 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar9[3];
        }
        uVar12 = uVar12 + (uVar7 & 0xfffffffc);
        puVar9[1] = puVar9[1] & 3 | uVar12;
        *puVar19 = uVar12;
      }
      uVar12 = puVar9[1];
      uVar13 = uVar12 & 0xfffffffc;
      uVar7 = uVar12;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar12 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar4 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar8 = iVar4 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar4 = 0x120;
      }
      uVar7 = iVar4 + (int)puVar17;
      uVar25 = CONCAT44(iVar8 + (int)puVar17,puVar9);
      uVar14 = iVar8 + (int)puVar17;
      uVar3 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar3;
        uVar7 = *(uint *)(uVar12 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar13 <= uVar7)) {
          *(uint **)(uVar14 + 8) = puVar9;
          puVar9[2] = uVar12;
          puVar9[3] = uVar14;
          *(uint **)(uVar12 + 0xc) = puVar9;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar12 + 8);
        uVar14 = uVar12;
        uVar3 = uVar7;
      } while (uVar7 != 0);
    }
    *(uint **)(uVar12 + 8) = puVar9;
    puVar9[2] = uVar7;
    puVar9[3] = uVar12;
LAB_0ca56be2:
    while (puVar9 = (uint *)FUN_0ca42720(puVar17), (int)puVar9 < 0) {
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
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar25;
      *(int *)(uVar7 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar13;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar9;
}


