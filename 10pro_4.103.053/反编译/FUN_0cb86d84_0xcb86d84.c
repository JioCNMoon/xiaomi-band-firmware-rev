// FUN_0cb86d84 @ 0xcb86d84  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb86d84(uint *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 unaff_r4;
  undefined4 *puVar17;
  undefined4 unaff_r5;
  uint uVar18;
  uint *unaff_r6;
  undefined4 *puVar19;
  undefined4 uVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  
  puVar5 = puRam2014f7cc;
  if (pcRam2014f84c == (code *)0x0) {
    return param_1;
  }
  cVar26 = (int)puRam2014f7cc < 0;
  if (puRam2014f7cc == (undefined4 *)0x0) {
    puVar17 = (undefined4 *)0x0;
    uVar18 = 0;
  }
  else {
    uVar18 = 0;
    puVar17 = puRam2014f7cc;
    do {
      piVar1 = puVar17 + 2;
      puVar17 = (undefined4 *)puVar17[-2];
      if (*piVar1 << 0x1f < 0) {
        uVar18 = uVar18 + 1 & 0xff;
      }
      cVar26 = (int)puVar17 < 0;
    } while (puVar17 != (undefined4 *)0x0);
    puVar17 = (undefined4 *)0x0;
    if (uVar18 != 0) {
      puVar17 = (undefined4 *)FUN_0cbb5f3c(uVar18 * 0x57);
      func_0x0cbbb510(puVar17,0,uVar18 * 0x57);
      puVar19 = puVar17;
      do {
        while (-1 < (int)(puVar5[2] << 0x1f)) {
LAB_0cb86de8:
          puVar5 = (undefined4 *)puVar5[-2];
          if (puVar5 == (undefined4 *)0x0) goto LAB_0cb86e7a;
        }
        iVar7 = FUN_0cb69da0(puVar5);
        if ((iVar7 == 0) || (*(int *)(iVar7 + 0x14) == 0)) {
          uVar18 = uVar18 - 1 & 0xff;
          goto LAB_0cb86de8;
        }
        FUN_0cb69c84(iVar7,(int)puVar19 + 7);
        puVar14 = *(undefined4 **)(iVar7 + 0x14);
        puVar3 = (undefined4 *)((int)puVar19 + 0xf);
        puVar16 = puVar14;
        do {
          puVar15 = puVar16;
          puVar11 = puVar3;
          uVar20 = puVar15[1];
          uVar23 = puVar15[2];
          uVar24 = puVar15[3];
          puVar16 = puVar15 + 4;
          *puVar11 = *puVar15;
          puVar11[1] = uVar20;
          puVar11[2] = uVar23;
          puVar11[3] = uVar24;
          puVar3 = puVar11 + 4;
        } while (puVar16 != puVar14 + 0xc);
        uVar23 = puVar15[5];
        uVar24 = puVar15[6];
        puVar11[4] = *puVar16;
        puVar11[5] = uVar23;
        puVar11[6] = uVar24;
        *(undefined2 *)(puVar11 + 7) = *(undefined2 *)(puVar15 + 7);
        uVar23 = *puVar5;
        *(undefined4 *)((int)puVar19 + 0x51) = puVar5[1];
        *(undefined4 *)((int)puVar19 + 0x4d) = uVar23;
        *(undefined1 *)((int)puVar19 + 6) = *(undefined1 *)((int)puVar5 + 6);
        *puVar19 = *puVar5;
        *(undefined2 *)(puVar19 + 1) = *(undefined2 *)(puVar5 + 1);
        puVar5 = (undefined4 *)puVar5[-2];
        puVar19 = (undefined4 *)((int)puVar19 + 0x57);
      } while (puVar5 != (undefined4 *)0x0);
LAB_0cb86e7a:
      cVar26 = (int)puVar5 < 0;
    }
  }
  cVar25 = '\0';
  (*pcRam2014f84c)(puVar17,uVar18);
  puVar6 = puRam20133f48;
  uVar18 = 0x20133f48;
  if (puVar17 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar27 >> 0x20);
    puVar8 = (uint *)uVar27;
    if (cVar26 != cVar25) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    puVar5 = (undefined4 *)(puVar8[1] & 0xfffffffc);
    uStack_28 = uVar18;
    puStack_24 = puVar17;
    if ((puVar8[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar5) {
        puVar17 = (undefined4 *)puVar8[3];
        puVar6 = (uint *)puVar17[2];
        if (puVar6 != puVar8) goto LAB_0ca56e2e;
        puVar17 = (undefined4 *)puVar17[1];
        if (puVar5 < (undefined4 *)((uint)puVar17 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar17 = (undefined4 *)puVar6[2];
        if (puVar17 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar27 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar5;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar6 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar6) {
          *(undefined4 **)(iVar7 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar6;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar17[3];
      cVar26 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if ((uint)puVar17[1] < 4) goto LAB_0ca56e04;
        puVar17 = (undefined4 *)(puVar17[1] & 0xfffffffc);
        cVar26 = SBORROW4((int)puVar17,(int)puVar5);
        if (puVar5 <= puVar17) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar21;
      if (cVar25 != cVar26) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar27 >> 0x20);
      puVar8 = (uint *)uVar27;
      *(undefined4 *)((int)puVar4 + -4) = uVar23;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(undefined4 **)((int)puVar4 + -0x14) = puVar17;
      puVar21 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar12 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar7 + 0x18);
      uVar23 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar23);
      puVar5 = (undefined4 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar26 = SBORROW4((int)puVar5,(int)*(undefined4 **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar5 == *(undefined4 **)((int)puVar4 + -0x50)) {
        uVar18 = *(uint *)((int)puVar4 + -0x4c);
        uVar9 = *(uint *)((int)puVar4 + -0x48);
        uVar10 = *(uint *)((int)puVar4 + -0x44);
        *puVar8 = *(uint *)((int)puVar4 + -0x50);
        puVar8[1] = uVar18;
        puVar8[2] = uVar9;
        puVar8[3] = uVar10;
        uVar18 = *(uint *)((int)puVar4 + -0x3c);
        uVar9 = *(uint *)((int)puVar4 + -0x38);
        puVar8[4] = *(uint *)((int)puVar4 + -0x40);
        puVar8[5] = uVar18;
        puVar8[6] = uVar9;
        return puVar8;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      puVar17 = (undefined4 *)0x0;
      if (cVar26 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar7 = FUN_0ca42594(puVar6);
    if (iVar7 < 0) {
      uVar9 = 0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar17);
      uVar9 = puVar17[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar18 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar17,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar7 = FUN_0ca42720(puVar6);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      puVar17[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar5 = puVar17 + -2;
      puVar6[7] = puVar6[7] - uVar9;
      puVar4 = (uint *)((int)puVar5 + uVar9);
      uVar18 = puVar4[1];
      if ((int)(uVar18 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar18 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar9;
        puVar4[1] = uVar18 | 2;
      }
      else {
        uVar18 = uVar18 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar18);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar18) != uVar18) goto LAB_0ca56cd8;
        uVar10 = puVar4[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar22 = puVar4[2];
        *(uint *)(uVar10 + 8) = uVar22;
        if (uVar22 != 0) {
          *(uint *)(uVar22 + 0xc) = puVar4[3];
        }
        uVar9 = uVar9 + uVar18;
        puVar17[-1] = puVar17[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar4 = unaff_r6;
      }
      if ((int)(puVar17[-1] << 0x1e) < 0) {
        puVar5 = (undefined4 *)((int)puVar5 - puVar17[-2]);
        uVar18 = puVar5[1];
        unaff_r6 = (uint *)(uVar18 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar17[-2] != (uVar18 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar5[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar7 = puVar5[2];
        *(int *)(uVar10 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = puVar5[3];
        }
        uVar9 = uVar9 + (uVar18 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar9;
        *puVar4 = uVar9;
      }
      uVar9 = puVar5[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar18 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar18 = uVar9 << 0x1f;
      if ((int)uVar18 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar7 = iVar12 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar12 = 0x120;
      }
      uVar18 = iVar12 + (int)puVar6;
      uVar27 = CONCAT44(iVar7 + (int)puVar6,puVar5);
      uVar22 = iVar7 + (int)puVar6;
      uVar2 = *(uint *)(uVar18 + 0x34);
      if (*(uint *)(uVar18 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar18 = *(uint *)(uVar9 + 4);
        if ((uVar18 == 0) || (uVar18 = uVar18 & 0xfffffffc, uVar10 <= uVar18)) {
          *(undefined4 **)(uVar22 + 8) = puVar5;
          puVar5[2] = uVar9;
          puVar5[3] = uVar22;
          *(undefined4 **)(uVar9 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar18 = *(uint *)(uVar9 + 8);
        uVar22 = uVar9;
        uVar2 = uVar18;
      } while (uVar18 != 0);
    }
    *(undefined4 **)(uVar9 + 8) = puVar5;
    puVar5[2] = uVar18;
    puVar5[3] = uVar9;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar27;
      *(int *)(uVar18 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar10;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar4;
}


