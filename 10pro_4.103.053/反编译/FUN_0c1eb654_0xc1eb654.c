// FUN_0c1eb654 @ 0xc1eb654  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c1eb654(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  char in_OV;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  puVar4 = (uint *)&stack0xfffffff0;
  FUN_0c1ea4f0();
  puVar2 = (uint *)FUN_0c1eaae4();
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2cbd1034,0x2cbcb8a4);
    return puVar2;
  }
  iVar3 = FUN_0c1ea3e8(puVar2,param_1);
  if (iVar3 == 0) {
    return (uint *)0x0;
  }
  cVar17 = '\0';
  FUN_0ca4ef40(3,0,0x2cbd08e0,0x2cbcb8a4);
  if (puVar2 == (uint *)0x0) {
    return puVar2;
  }
  uVar6 = puVar2[0x17];
  if (uVar6 != 0) {
    uVar5 = (uint)(byte)puVar2[0x16];
    if (uVar5 == 0) {
LAB_0c1ea3c4:
      FUN_0ca57f88(uVar6);
    }
    else {
      iVar3 = 0;
      do {
        while (*(int *)(uVar6 + iVar3 * 0x1c + 0x18) != 0) {
          FUN_0ca57f88();
          uVar5 = (uint)(byte)puVar2[0x16];
          iVar3 = iVar3 + 1;
          in_OV = SBORROW4(uVar5,iVar3);
          cVar17 = (int)(uVar5 - iVar3) < 0;
          uVar6 = puVar2[0x17];
          if ((int)uVar5 <= iVar3) goto LAB_0c1ea3c4;
        }
        iVar3 = iVar3 + 1;
        in_OV = SBORROW4(uVar5,iVar3);
        cVar17 = (int)(uVar5 - iVar3) < 0;
      } while (iVar3 < (int)uVar5);
      FUN_0ca57f88(uVar6);
    }
  }
  puVar12 = puRam20133f48;
  uVar6 = 0x20133f48;
  if (puVar2 == (uint *)0x0) {
    return puRam20133f48;
  }
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar19 >> 0x20);
    puVar13 = (uint *)uVar19;
    if (cVar17 != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar12;
    puVar14 = &uStack_28;
    puVar10 = (uint *)(puVar13[1] & 0xfffffffc);
    uStack_28 = uVar6;
    puStack_24 = puVar2;
    if ((puVar13[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        puVar2 = (uint *)puVar13[3];
        puVar12 = (uint *)puVar2[2];
        if (puVar12 != puVar13) goto LAB_0ca56e2e;
        puVar2 = (uint *)puVar2[1];
        if (puVar10 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (uint *)puVar12[2];
        if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar10;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(uint **)(iVar3 + 0xc) = puVar10;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar10;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar12);
      if (unaff_r6 == puVar12) {
        if (puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar2,(int)puVar10);
        if (puVar10 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar19 >> 0x20);
      puVar13 = (uint *)uVar19;
      *(undefined4 *)((int)puVar4 + -4) = uVar15;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar12;
      *(uint **)((int)puVar4 + -0x14) = puVar2;
      puVar14 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar9 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar3 + 0x18);
      uVar15 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar15);
      puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
        uVar6 = *(uint *)((int)puVar4 + -0x4c);
        uVar5 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar13 = *(uint *)((int)puVar4 + -0x50);
        puVar13[1] = uVar6;
        puVar13[2] = uVar5;
        puVar13[3] = uVar7;
        uVar6 = *(uint *)((int)puVar4 + -0x3c);
        uVar5 = *(uint *)((int)puVar4 + -0x38);
        puVar13[4] = *(uint *)((int)puVar4 + -0x40);
        puVar13[5] = uVar6;
        puVar13[6] = uVar5;
        return puVar13;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar12 = (uint *)0x0;
      puVar2 = (uint *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar12[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar12);
    if (iVar3 < 0) {
      uVar5 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar12,puVar2);
      uVar5 = puVar2[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar3 = FUN_0ca42720(puVar12);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      puVar2[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar4 = puVar2 + -2;
      puVar12[7] = puVar12[7] - uVar5;
      puVar13 = (uint *)((int)puVar4 + uVar5);
      uVar6 = puVar13[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar13 = uVar5;
        puVar13[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar13 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar13 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar7 = puVar13[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar8 = puVar13[2];
        *(uint *)(uVar7 + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar13[3];
        }
        uVar5 = uVar5 + uVar6;
        puVar2[-1] = puVar2[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar13 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - puVar2[-2]);
        uVar6 = puVar4[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar4[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar8 = puVar4[2];
        *(uint *)(uVar7 + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar4[3];
        }
        uVar5 = uVar5 + (uVar6 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar5;
        *puVar13 = uVar5;
      }
      uVar5 = puVar4[1];
      uVar7 = uVar5 & 0xfffffffc;
      uVar6 = uVar5;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar5 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar3 = iVar9 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar9 = 0x120;
      }
      uVar6 = iVar9 + (int)puVar12;
      uVar19 = CONCAT44(iVar3 + (int)puVar12,puVar4);
      uVar8 = iVar3 + (int)puVar12;
      uVar1 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar6 = *(uint *)(uVar5 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar7 <= uVar6)) {
          *(uint **)(uVar8 + 8) = puVar4;
          puVar4[2] = uVar5;
          puVar4[3] = uVar8;
          *(uint **)(uVar5 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar5 + 8);
        uVar8 = uVar5;
        uVar1 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar5 + 8) = puVar4;
    puVar4[2] = uVar6;
    puVar4[3] = uVar5;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar12), (int)puVar4 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar19;
      *(int *)(uVar6 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar7;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar4;
}


