// FUN_0c6dd218 @ 0xc6dd218  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6dd218(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *unaff_r6;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auStack_228 [80];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [4];
  undefined2 uStack_1c4;
  undefined1 auStack_1c2 [2];
  undefined4 *puStack_1c0;
  undefined1 uStack_178;
  undefined1 uStack_177;
  undefined2 uStack_176;
  undefined1 auStack_170 [200];
  undefined8 uStack_a8;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  iVar12 = *(int *)(param_1 + 4);
  uVar11 = *(uint *)(param_1 + 8);
  uVar19 = FUN_0ca9d318(uVar11 % 100,param_2,uVar11 * 0x51eb851f);
  uVar19 = FUN_0ca9d40c((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar20 = FUN_0ca9d318(uVar11 / 100);
  uVar19 = FUN_0ca9d0a0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),(int)uVar20,
                        (int)((ulonglong)uVar20 >> 0x20));
  if (iVar12 != 0) {
    FUN_0ca4ef40(6,0,0x2cc70b08,0x2cc6f468,0x2cdd31c0,iVar12,uVar11);
    iVar3 = FUN_0c6e22b4(iVar12,auStack_228);
    if (iVar3 == 0) {
      uStack_a8 = uVar19;
      iVar12 = FUN_0c6e1ec8(iVar12,auStack_228);
      if (iVar12 == 0) {
        FUN_0c6dd094(7,0xe0);
        puVar4 = (uint *)FUN_0c6d99a8(3,0);
        return puVar4;
      }
    }
    puVar4 = (uint *)FUN_0c6dd094(7,0xe2);
    return puVar4;
  }
  FUN_0ca4ef40(6,0,0x2cc70b08,0x2cc6f468,0x2cdd31c0,0x2cc9bdb4,uVar11);
  uStack_1d4 = 7;
  uStack_1d0 = 0xe2;
  uStack_1d8 = 0x2cdd3338;
  uStack_1cc = 0;
  FUN_0ca4ef40(6,0,0x2cc70ab8,0x2cc6f468);
  func_0x0c596e18(auStack_1c2,0,0x4a);
  puVar2 = (undefined4 *)ps_record_2(1,8);
  if (puVar2 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0xe2;
  *(undefined2 *)((int)puVar2 + 6) = 0;
  *puVar2 = 6;
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = 5;
  uStack_176 = 7;
  cVar18 = SCARRY4((int)auStack_1c8,4);
  cVar17 = '\0';
  uStack_1c4 = 1;
  uStack_177 = 7;
  puStack_1c0 = puVar2;
  func_0x0c595e30(auStack_170,&uStack_1c4);
  FUN_0c8ee6ac(&uStack_178,0,0);
  puVar4 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (puVar2 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    puVar7 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    puVar6 = (undefined4 *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = puVar2;
    if ((puVar7[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar6) {
        puVar2 = (undefined4 *)puVar7[3];
        puVar4 = (uint *)puVar2[2];
        if (puVar4 != puVar7) goto LAB_0ca56e2e;
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar6 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined4 *)puVar4[2];
        if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)puVar6;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar4) {
          *(undefined4 **)(iVar12 + 0xc) = puVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar6) {
      puVar4 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar4;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar2,(int)puVar6);
        if (puVar6 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar13;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      puVar7 = (uint *)uVar19;
      *(undefined4 *)((int)puVar5 + -4) = uVar15;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar5 + -0x14) = puVar2;
      puVar13 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar3 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar12 + 0x18);
      uVar15 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar3 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
      puVar6 = (undefined4 *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar17 = SBORROW4((int)puVar6,(int)*(undefined4 **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar6 == *(undefined4 **)((int)puVar5 + -0x50)) {
        uVar11 = *(uint *)((int)puVar5 + -0x4c);
        uVar8 = *(uint *)((int)puVar5 + -0x48);
        uVar9 = *(uint *)((int)puVar5 + -0x44);
        *puVar7 = *(uint *)((int)puVar5 + -0x50);
        puVar7[1] = uVar11;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar11 = *(uint *)((int)puVar5 + -0x3c);
        uVar8 = *(uint *)((int)puVar5 + -0x38);
        puVar7[4] = *(uint *)((int)puVar5 + -0x40);
        puVar7[5] = uVar11;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      puVar2 = (undefined4 *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar12 = FUN_0ca42594(puVar4);
    if (iVar12 < 0) {
      uVar8 = 0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar2);
      uVar8 = puVar2[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uStack_40 = uStack_1c;
        puStack_44 = puStack_20;
        uVar11 = 0x2ce28000;
        puStack_48 = puStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = puVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar12 = FUN_0ca42720(puVar4);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      puVar2[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar6 = puVar2 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar5 = (uint *)((int)puVar6 + uVar8);
      uVar11 = puVar5[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar9 = puVar5[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar14 = puVar5[2];
        *(uint *)(uVar9 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar11;
        puVar2[-1] = puVar2[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar6 = (undefined4 *)((int)puVar6 - puVar2[-2]);
        uVar11 = puVar6[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar6[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar12 = puVar6[2];
        *(int *)(uVar9 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = puVar6[3];
        }
        uVar8 = uVar8 + (uVar11 & 0xfffffffc);
        puVar6[1] = puVar6[1] & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar8 = puVar6[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar11 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar8 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar3 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar12 = iVar3 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar3 = 0x120;
      }
      uVar11 = iVar3 + (int)puVar4;
      uVar19 = CONCAT44(iVar12 + (int)puVar4,puVar6);
      uVar14 = iVar12 + (int)puVar4;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar11 = *(uint *)(uVar8 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar9 <= uVar11)) {
          *(undefined4 **)(uVar14 + 8) = puVar6;
          puVar6[2] = uVar8;
          puVar6[3] = uVar14;
          *(undefined4 **)(uVar8 + 0xc) = puVar6;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar8 + 8);
        uVar14 = uVar8;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar6;
    puVar6[2] = uVar11;
    puVar6[3] = uVar8;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar9;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar5;
}


