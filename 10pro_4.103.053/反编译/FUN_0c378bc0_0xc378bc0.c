// FUN_0c378bc0 @ 0xc378bc0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c378bc0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  puVar6 = param_1;
  puVar11 = puRam201032b4;
  puVar2 = puRam201032b4;
  if (puRam201032b4 == (uint *)0x0) {
    puRam201032b4 = (uint *)ps_record_2(1,0x185c);
    if (puRam201032b4 == (uint *)0x0) {
      return (uint *)0x0;
    }
    FUN_0c279a2c(puRam201032b4 + 0x604);
    puVar2 = (uint *)FUN_0c3787fc();
    if (puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar6 = puVar2;
    puVar11 = puRam201032b4;
    if (puRam201032b4 == (uint *)0x0) {
      puRam201032b4 = (uint *)ps_record_2(1,0x185c);
      if (puRam201032b4 == (uint *)0x0) {
        return (uint *)0x0;
      }
      FUN_0c279a2c(puRam201032b4 + 0x604);
      puVar6 = (uint *)FUN_0c3787fc();
      puVar11 = puVar6;
      if (puVar6 == (uint *)0x0) {
        return (uint *)0x0;
      }
    }
  }
  iVar12 = ((uint)((int)param_1 * 0x61c88647) >> 0x18) + 0x100;
  puVar11 = (uint *)puVar11[iVar12 * 2];
  while( true ) {
    if (puVar11 == (uint *)0x0) {
      return puVar6;
    }
    if (param_1 == (uint *)puVar11[2]) break;
    puVar11 = (uint *)*puVar11;
  }
  puStack_20 = (uint *)0x125;
  puStack_1c = param_1;
  FUN_0ca4ef40(6,0,0x2cc087c8,0x2cda2ee4);
  uVar4 = *puVar11;
  puVar6 = (uint *)puVar11[1];
  if (puVar6 == (uint *)0x0) {
    puVar2[iVar12 * 2] = uVar4;
  }
  else {
    *puVar6 = uVar4;
  }
  if (uVar4 == 0) {
    puVar2[iVar12 * 2 + 1] = (uint)puVar6;
  }
  else {
    *(uint **)(uVar4 + 4) = puVar6;
  }
  cVar17 = (int)uVar4 < 0;
  cVar18 = '\0';
  if (puVar11[5] != 0) {
    FUN_0ca57f88();
  }
  if (puVar11[6] != 0) {
    FUN_0ca57f88();
  }
  puVar6 = puRam20133f48;
  uVar4 = 0x20133f48;
  if (puVar11 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    puVar13 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar14 = &uStack_28;
    puVar9 = (uint *)(puVar13[1] & 0xfffffffc);
    uStack_28 = uVar4;
    puStack_24 = puVar11;
    puStack_1c = unaff_r6;
    if ((puVar13[1] & 1) != 0) {
      if (puVar9 < (uint *)0x8) goto LAB_0ca56e24;
      puVar6 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar6;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar9;
      return puVar6;
    }
    if (puVar9 < (uint *)0x10) {
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
      goto LAB_0ca56e24;
    }
    puVar11 = (uint *)puVar13[3];
    puVar6 = (uint *)puVar11[2];
    if (puVar6 != puVar13) goto LAB_0ca56e2e;
    puVar11 = (uint *)puVar11[1];
    if (puVar9 < (uint *)((uint)puVar11 & 0xfffffffc)) goto LAB_0ca56e36;
    puVar11 = (uint *)puVar6[2];
    if (puVar11 != (uint *)0x0) {
      do {
        unaff_r6 = (uint *)puVar11[3];
        cVar17 = SBORROW4((int)unaff_r6,(int)puVar6);
        if (unaff_r6 == puVar6) {
          if (puVar11[1] < 4) break;
          puVar11 = (uint *)(puVar11[1] & 0xfffffffc);
          cVar17 = SBORROW4((int)puVar11,(int)puVar9);
          if (puVar9 <= puVar11) break;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar18 = '\0';
        uVar15 = 0xca56e63;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar2 = puVar14;
        if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        puVar13 = (uint *)uVar19;
        *(undefined4 *)((int)puVar2 + -4) = uVar15;
        *(uint **)((int)puVar2 + -8) = puVar2;
        *(uint **)((int)puVar2 + -0xc) = unaff_r6;
        *(uint **)((int)puVar2 + -0x10) = puVar6;
        *(uint **)((int)puVar2 + -0x14) = puVar11;
        puVar14 = (uint *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x4c) = 0;
        *(undefined4 *)((int)puVar2 + -0x48) = 0;
        *(undefined4 *)((int)puVar2 + -0x44) = 0;
        *(undefined4 *)((int)puVar2 + -0x40) = 0;
        *(undefined4 *)((int)puVar2 + -0x3c) = 0;
        *(undefined4 *)((int)puVar2 + -0x38) = 0;
        *(undefined4 *)((int)puVar2 + -0x50) = 0;
        FUN_0ca56f38(iVar12);
        FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
        iVar8 = *(int *)(iVar12 + 0x14);
        *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
        iVar10 = *(int *)(iVar12 + 0x18);
        uVar15 = *(undefined4 *)(iVar12 + 0x164);
        *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
        *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
        puVar9 = (uint *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
        cVar17 = SBORROW4((int)puVar9,(int)*(uint **)((int)puVar2 + -0x50));
        *(int *)((int)puVar2 + -0x40) =
             *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
        *(int *)((int)puVar2 + -0x3c) =
             *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
        if (puVar9 == *(uint **)((int)puVar2 + -0x50)) {
          uVar4 = *(uint *)((int)puVar2 + -0x4c);
          uVar3 = *(uint *)((int)puVar2 + -0x48);
          uVar5 = *(uint *)((int)puVar2 + -0x44);
          *puVar13 = *(uint *)((int)puVar2 + -0x50);
          puVar13[1] = uVar4;
          puVar13[2] = uVar3;
          puVar13[3] = uVar5;
          uVar4 = *(uint *)((int)puVar2 + -0x3c);
          uVar3 = *(uint *)((int)puVar2 + -0x38);
          puVar13[4] = *(uint *)((int)puVar2 + -0x40);
          puVar13[5] = uVar4;
          puVar13[6] = uVar3;
          return puVar13;
        }
        uVar16 = 0xca56ef3;
        uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar6 = (uint *)0x0;
        puVar11 = (uint *)0x0;
        if (cVar17 == '\0') {
          *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
          *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
          *(undefined4 *)((int)puVar2 + -0x5c) = 0;
          FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
          *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
          *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
          *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
          *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
          *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
          puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar6;
        }
LAB_0ca56e24:
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
      } while( true );
    }
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)puVar9;
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
    puVar6 = *(uint **)((int)uVar19 + 4);
    if (*(uint **)(iVar12 + 0xc) < puVar6) {
      *(uint **)(iVar12 + 0xc) = puVar9;
    }
    return puVar6;
  }
  if ((puVar6[0x59] != 0) && (puVar2 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar2)) {
    return puVar2;
  }
  iVar12 = FUN_0ca42594(puVar6);
  if (iVar12 < 0) {
    uVar3 = 0;
    puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
  }
  else {
    FUN_0ca5690c(puVar6,puVar11);
    uVar3 = puVar11[-1];
    unaff_r6 = (uint *)(uVar3 & 1);
    if (unaff_r6 == (uint *)0x0) {
      func_0x0cbbb510(&uStack_38,0,0x20);
      FUN_0c9e8620(0,&uStack_38,8,0);
      uVar4 = 0x2ce28000;
      FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar11,uStack_38,uStack_34,uStack_30,uStack_2c,
                   uStack_28,puStack_24,puStack_20,puStack_1c);
      iVar12 = FUN_0ca42720(puVar6);
      if (iVar12 < 0) goto LAB_0ca56cc4;
      puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
      return puVar6;
    }
    puVar11[-1] = uVar3 & 0xfffffffe;
    uVar3 = uVar3 & 0xfffffffc;
    puVar2 = puVar11 + -2;
    puVar6[7] = puVar6[7] - uVar3;
    puVar13 = (uint *)((int)puVar2 + uVar3);
    uVar4 = puVar13[1];
    if ((int)(uVar4 << 0x1e) < 0) goto LAB_0ca56cce;
    unaff_r6 = (uint *)(uVar4 << 0x1f);
    if ((int)unaff_r6 < 0) {
      *puVar13 = uVar3;
      puVar13[1] = uVar4 | 2;
    }
    else {
      uVar4 = uVar4 & 0xfffffffc;
      unaff_r6 = (uint *)((int)puVar13 + uVar4);
      if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
      if (*(uint *)((int)puVar13 + uVar4) != uVar4) goto LAB_0ca56cd8;
      uVar5 = puVar13[3];
      if (uVar5 == 0) goto LAB_0ca56d04;
      uVar7 = puVar13[2];
      *(uint *)(uVar5 + 8) = uVar7;
      if (uVar7 != 0) {
        *(uint *)(uVar7 + 0xc) = puVar13[3];
      }
      uVar3 = uVar3 + uVar4;
      puVar11[-1] = puVar11[-1] & 3 | uVar3;
      *unaff_r6 = uVar3;
      puVar13 = unaff_r6;
    }
    if ((int)(puVar11[-1] << 0x1e) < 0) {
      puVar2 = (uint *)((int)puVar2 - puVar11[-2]);
      uVar4 = puVar2[1];
      unaff_r6 = (uint *)(uVar4 << 0x1f);
      if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
      if (puVar11[-2] != (uVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
      uVar5 = puVar2[3];
      if (uVar5 == 0) goto LAB_0ca56d0c;
      uVar7 = puVar2[2];
      *(uint *)(uVar5 + 8) = uVar7;
      if (uVar7 != 0) {
        *(uint *)(uVar7 + 0xc) = puVar2[3];
      }
      uVar3 = uVar3 + (uVar4 & 0xfffffffc);
      puVar2[1] = puVar2[1] & 3 | uVar3;
      *puVar13 = uVar3;
    }
    uVar3 = puVar2[1];
    uVar5 = uVar3 & 0xfffffffc;
    uVar4 = uVar3;
    if (uVar5 < 0x10) goto LAB_0ca56cec;
    uVar4 = uVar3 << 0x1f;
    if ((int)uVar4 < 0) goto LAB_0ca56cf8;
    if (uVar5 < 0x400000) {
      iVar8 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
      iVar12 = iVar8 + 0x2c;
    }
    else {
      iVar12 = 0x14c;
      iVar8 = 0x120;
    }
    uVar4 = iVar8 + (int)puVar6;
    uVar19 = CONCAT44(iVar12 + (int)puVar6,puVar2);
    uVar7 = iVar12 + (int)puVar6;
    uVar1 = *(uint *)(uVar4 + 0x34);
    if (*(uint *)(uVar4 + 0x34) == 0) {
      uVar5 = 0;
      goto LAB_0ca56d14;
    }
    do {
      uVar3 = uVar1;
      uVar4 = *(uint *)(uVar3 + 4);
      if ((uVar4 == 0) || (uVar4 = uVar4 & 0xfffffffc, uVar5 <= uVar4)) {
        *(uint **)(uVar7 + 8) = puVar2;
        puVar2[2] = uVar3;
        puVar2[3] = uVar7;
        *(uint **)(uVar3 + 0xc) = puVar2;
        goto LAB_0ca56be2;
      }
      uVar4 = *(uint *)(uVar3 + 8);
      uVar7 = uVar3;
      uVar1 = uVar4;
    } while (uVar4 != 0);
  }
  *(uint **)(uVar3 + 8) = puVar2;
  puVar2[2] = uVar4;
  puVar2[3] = uVar3;
LAB_0ca56be2:
  while (puVar11 = (uint *)FUN_0ca42720(puVar6), (int)puVar11 < 0) {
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
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
    FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
    iVar12 = (int)uVar19;
    *(int *)(uVar4 + 0x34) = iVar12;
    *(uint *)(iVar12 + 8) = uVar5;
    *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
  }
  return puVar11;
}


