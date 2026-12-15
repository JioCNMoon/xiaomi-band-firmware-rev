// FUN_0c3c6a7c @ 0xc3c6a7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c6a7c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r4;
  uint *puVar15;
  uint *unaff_r6;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  uint *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  FUN_0c3a0924();
  puVar4 = (undefined4 *)FUN_0c3a094c();
  if (puVar4 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cc11fe8,0x43,0);
    puVar5 = unaff_r4;
  }
  else {
    puVar5 = (uint *)FUN_0ca57fd4(0x74);
    if (puVar5 == (uint *)0x0) {
      uVar9 = 0x2cc126b8;
code_r0x0c3c5000:
      puVar5 = (uint *)FUN_0ca4ef74(3,uVar9);
      return puVar5;
    }
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x13] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x10] = 0xffffffff;
    uVar6 = FUN_0c3a1168(param_1);
    uVar10 = in_stack_00000000[2];
    puVar5[0x1a] = 5;
    puVar5[0x18] = uVar10;
    uVar10 = in_stack_00000000[3];
    uVar11 = in_stack_00000000[1];
    puVar5[0x1b] = uVar6;
    puVar5[0x19] = uVar10;
    puVar5[0x17] = uVar11;
    uVar6 = FUN_0ca4e878(puVar4[1]);
    puVar5[0x1c] = uVar6;
    param_1 = (uint *)*puVar4;
    if (param_1 != (uint *)0x0) {
      if (*in_stack_00000000 == 0) {
        iVar7 = 0xca;
        uVar9 = 0x2cc1281c;
        param_1 = (uint *)0x0;
      }
      else {
        uVar6 = FUN_0c3b7048(puVar4[1]);
        if (uVar6 != 0) {
          puVar5[0x13] = uVar6;
          puVar5[0x16] = 0xffffffff;
          *puVar5 = (uint)puVar5;
          iVar7 = FUN_0c27e734(*puVar4,puVar5,0xc3c5705,0xc3c66f5);
          if (iVar7 == 0) {
            return (uint *)0x0;
          }
          uVar9 = 0x2cc1272c;
          goto code_r0x0c3c5000;
        }
        uStack_28 = *in_stack_00000000;
        FUN_0c3c5000(3,0x2cc126f4,0x2cc12810,0x486);
        iVar7 = 0xca;
        uVar9 = 0x2cc1281c;
        param_1 = (uint *)0x0;
      }
      goto FUN_0c3c6184;
    }
  }
  FUN_0c3c5000(3,0x2cc1252c,0x2cc12810,0x47d);
  iVar7 = 200;
  uVar9 = 0x2cc12560;
FUN_0c3c6184:
  cVar22 = SCARRY4((int)&puStack_20,4);
  cVar21 = (int)&stack0xffffffe4 < 0;
  uVar6 = puVar5[0x1b];
  puStack_20 = param_1;
  iVar3 = FUN_0c3a11b8(uVar6);
  if (iVar3 == 0) {
    if (iVar7 == 0) {
      cVar21 = (int)param_1 < 0;
      cVar22 = '\0';
      if (param_1 == (uint *)0x0) {
        iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x17]);
        cVar21 = iVar7 < 0;
        cVar20 = '\0';
        cVar22 = '\0';
        if (iVar7 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          cVar22 = cVar20;
        }
      }
      else {
        iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x17],param_1);
        if (iVar7 == 0) {
          cVar21 = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x18],uVar9,iVar7);
      cVar21 = iVar7 < 0;
      cVar22 = '\0';
      if (iVar7 == 0) {
        cVar21 = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar7 = FUN_0c3a0bd0(uVar6,puVar5[0x19]);
    if (iVar7 == 0) {
      cVar21 = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar6,puVar5[0x17]);
    FUN_0c3a0c34(uVar6,puVar5[0x18]);
    FUN_0c3a0c34(uVar6,puVar5[0x19]);
  }
  if (param_1 != (uint *)0x0) {
    FUN_0c3a067c(param_1);
  }
  FUN_0c3a1188(uVar6);
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  if (puVar5[0x13] != 0) {
    FUN_0ca57f88();
  }
  if (puVar5[0x14] != 0) {
    FUN_0c3a067c();
  }
  uVar6 = puVar5[0x15];
  if (uVar6 != 0) {
    iVar3 = *(int *)(uVar6 + 0x2c);
    iVar16 = uVar6 + 0x28;
    cVar22 = SBORROW4(iVar16,iVar3);
    iVar7 = iVar16 - iVar3;
    iVar14 = *(int *)(iVar3 + 4);
    while (iVar1 = iVar14, iVar16 != iVar3) {
      FUN_0c3c5e74(iVar3 + -0x20);
      cVar22 = SBORROW4(iVar1,iVar16);
      iVar7 = iVar1 - iVar16;
      iVar14 = *(int *)(iVar1 + 4);
      iVar3 = iVar1;
    }
    cVar21 = iVar7 < 0;
    FUN_0ca57f88(*(undefined4 *)(uVar6 + 4));
    FUN_0ca57f88(uVar6);
  }
  if (puVar5[0x1c] != 0) {
    FUN_0ca57f88();
  }
  puVar15 = puRam20133f48;
  uVar6 = 0x20133f48;
  if (puVar5 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar8 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar9 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar23 >> 0x20);
    puVar17 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puStack_20 = puVar15;
    puVar18 = &uStack_28;
    puVar13 = (uint *)(puVar17[1] & 0xfffffffc);
    uStack_28 = uVar6;
    puStack_24 = puVar5;
    if ((puVar17[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar5 = (uint *)puVar17[3];
        puVar15 = (uint *)puVar5[2];
        if (puVar15 != puVar17) goto LAB_0ca56e2e;
        puVar5 = (uint *)puVar5[1];
        if (puVar13 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (uint *)puVar15[2];
        if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar13;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(uint **)(iVar7 + 0xc) = puVar13;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar13;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar5[3];
      cVar22 = SBORROW4((int)unaff_r6,(int)puVar15);
      if (unaff_r6 == puVar15) {
        if (puVar5[1] < 4) goto LAB_0ca56e04;
        puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
        cVar22 = SBORROW4((int)puVar5,(int)puVar13);
        if (puVar13 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar9 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar8 = puVar18;
      if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar23 >> 0x20);
      puVar17 = (uint *)uVar23;
      *(undefined4 *)((int)puVar8 + -4) = uVar9;
      *(uint **)((int)puVar8 + -8) = puVar8;
      *(uint **)((int)puVar8 + -0xc) = unaff_r6;
      *(uint **)((int)puVar8 + -0x10) = puVar15;
      *(uint **)((int)puVar8 + -0x14) = puVar5;
      puVar18 = (uint *)((int)puVar8 + -0x50);
      *(undefined4 *)((int)puVar8 + -0x4c) = 0;
      *(undefined4 *)((int)puVar8 + -0x48) = 0;
      *(undefined4 *)((int)puVar8 + -0x44) = 0;
      *(undefined4 *)((int)puVar8 + -0x40) = 0;
      *(undefined4 *)((int)puVar8 + -0x3c) = 0;
      *(undefined4 *)((int)puVar8 + -0x38) = 0;
      *(undefined4 *)((int)puVar8 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar8 + -0x50));
      iVar3 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar7 + 0x18);
      uVar9 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar8 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar8 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar8 + -0x34),uVar9);
      puVar13 = (uint *)(*(int *)((int)puVar8 + -0x40) + *(int *)((int)puVar8 + -0x3c));
      cVar22 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar8 + -0x50));
      *(int *)((int)puVar8 + -0x40) = *(int *)((int)puVar8 + -0x40) - *(int *)((int)puVar8 + -0x20);
      *(int *)((int)puVar8 + -0x3c) = *(int *)((int)puVar8 + -0x20) + *(int *)((int)puVar8 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar8 + -0x50)) {
        uVar6 = *(uint *)((int)puVar8 + -0x4c);
        uVar10 = *(uint *)((int)puVar8 + -0x48);
        uVar11 = *(uint *)((int)puVar8 + -0x44);
        *puVar17 = *(uint *)((int)puVar8 + -0x50);
        puVar17[1] = uVar6;
        puVar17[2] = uVar10;
        puVar17[3] = uVar11;
        uVar6 = *(uint *)((int)puVar8 + -0x3c);
        uVar10 = *(uint *)((int)puVar8 + -0x38);
        puVar17[4] = *(uint *)((int)puVar8 + -0x40);
        puVar17[5] = uVar6;
        puVar17[6] = uVar10;
        return puVar17;
      }
      uVar19 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar15 = (uint *)0x0;
      puVar5 = (uint *)0x0;
      if (cVar22 == '\0') {
        *(undefined4 *)((int)puVar8 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar8 + -0x58) = (undefined1 *)((int)puVar8 + -0x50);
        *(undefined4 *)((int)puVar8 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar8 + -0x7c));
        *(undefined4 *)((int)puVar8 + -0x88) = *(undefined4 *)((int)puVar8 + -0x6c);
        *(undefined4 *)((int)puVar8 + -0x8c) = *(undefined4 *)((int)puVar8 + -0x78);
        *(undefined4 *)((int)puVar8 + -0x90) = *(undefined4 *)((int)puVar8 + -0x74);
        *(undefined4 *)((int)puVar8 + -0x94) = *(undefined4 *)((int)puVar8 + -0x7c);
        *(undefined4 *)((int)puVar8 + -0x98) = *(undefined4 *)((int)puVar8 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar15[0x59] == 0) || (puVar8 = (uint *)FUN_0ca55ee0(), (int)puVar8 < 0)) {
    iVar7 = FUN_0ca42594(puVar15);
    if (iVar7 < 0) {
      uVar10 = 0;
      puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar15,puVar5);
      uVar10 = puVar5[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar7 = FUN_0ca42720(puVar15);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar5[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar8 = puVar5 + -2;
      puVar15[7] = puVar15[7] - uVar10;
      puVar17 = (uint *)((int)puVar8 + uVar10);
      uVar6 = puVar17[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar17 = uVar10;
        puVar17[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar17 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar17 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar11 = puVar17[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar12 = puVar17[2];
        *(uint *)(uVar11 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar17[3];
        }
        uVar10 = uVar10 + uVar6;
        puVar5[-1] = puVar5[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar17 = unaff_r6;
      }
      if ((int)(puVar5[-1] << 0x1e) < 0) {
        puVar8 = (uint *)((int)puVar8 - puVar5[-2]);
        uVar6 = puVar8[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar5[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar8[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        uVar12 = puVar8[2];
        *(uint *)(uVar11 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar8[3];
        }
        uVar10 = uVar10 + (uVar6 & 0xfffffffc);
        puVar8[1] = puVar8[1] & 3 | uVar10;
        *puVar17 = uVar10;
      }
      uVar10 = puVar8[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar6 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar10 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar3 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar7 = iVar3 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar3 = 0x120;
      }
      uVar6 = iVar3 + (int)puVar15;
      uVar23 = CONCAT44(iVar7 + (int)puVar15,puVar8);
      uVar12 = iVar7 + (int)puVar15;
      uVar2 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar2;
        uVar6 = *(uint *)(uVar10 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar11 <= uVar6)) {
          *(uint **)(uVar12 + 8) = puVar8;
          puVar8[2] = uVar10;
          puVar8[3] = uVar12;
          *(uint **)(uVar10 + 0xc) = puVar8;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar10 + 8);
        uVar12 = uVar10;
        uVar2 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar10 + 8) = puVar8;
    puVar8[2] = uVar6;
    puVar8[3] = uVar10;
LAB_0ca56be2:
    while (puVar8 = (uint *)FUN_0ca42720(puVar15), (int)puVar8 < 0) {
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
      *(int *)(uVar6 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar11;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar8;
}


