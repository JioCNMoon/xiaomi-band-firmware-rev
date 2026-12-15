// FUN_0cb9c190 @ 0xcb9c190  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb9c190(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  char in_OV;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  
  puStack_20 = param_4;
  puVar6 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar6 = 0;
  puVar7 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar7 = 0;
  *(undefined1 *)puVar6 = 1;
  puVar8 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  FUN_0cb9aa54(puVar8,0x2cbe531c);
  cVar20 = '\0';
  puVar9 = (undefined4 *)FUN_0cbb5f3c();
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar9[3] = 0;
  *(undefined2 *)puVar9 = *puVar6;
  *(undefined2 *)((int)puVar9 + 2) = *puVar7;
  FUN_0cb9ab28(puVar8,puVar9,param_1);
  FUN_0cbb5f4c(puVar9);
  FUN_0cbb5f4c(puVar6);
  FUN_0cbb5f4c(puVar7);
  puVar3 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (puVar8 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar21 >> 0x20);
    puVar5 = (uint *)uVar21;
    if (cVar20 != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar15 = &uStack_28;
    puVar9 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar14;
    puStack_24 = puVar8;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar9) {
        puVar8 = (undefined4 *)puVar5[3];
        puVar3 = (uint *)puVar8[2];
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        puVar8 = (undefined4 *)puVar8[1];
        if (puVar9 < (undefined4 *)((uint)puVar8 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar8 = (undefined4 *)puVar3[2];
        if (puVar8 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar9;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(undefined4 **)(iVar4 + 0xc) = puVar9;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar9) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar9;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar8[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)puVar8[1] < 4) goto LAB_0ca56e04;
        puVar8 = (undefined4 *)(puVar8[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar8,(int)puVar9);
        if (puVar9 <= puVar8) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar21 >> 0x20);
      puVar5 = (uint *)uVar21;
      *(undefined4 *)((int)puVar2 + -4) = uVar17;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(undefined4 **)((int)puVar2 + -0x14) = puVar8;
      puVar15 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar12 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar4 + 0x18);
      uVar17 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar17);
      puVar9 = (undefined4 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar20 = SBORROW4((int)puVar9,(int)*(undefined4 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar9 == *(undefined4 **)((int)puVar2 + -0x50)) {
        uVar14 = *(uint *)((int)puVar2 + -0x4c);
        uVar10 = *(uint *)((int)puVar2 + -0x48);
        uVar11 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar14;
        puVar5[2] = uVar10;
        puVar5[3] = uVar11;
        uVar14 = *(uint *)((int)puVar2 + -0x3c);
        uVar10 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar14;
        puVar5[6] = uVar10;
        return puVar5;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      puVar8 = (undefined4 *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar10 = 0;
      puVar9 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,puVar8);
      uVar10 = puVar8[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar8,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      puVar8[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar9 = puVar8 + -2;
      puVar3[7] = puVar3[7] - uVar10;
      puVar2 = (uint *)((int)puVar9 + uVar10);
      uVar14 = puVar2[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar10;
        puVar2[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar11 = puVar2[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar16 = puVar2[2];
        *(uint *)(uVar11 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar2[3];
        }
        uVar10 = uVar10 + uVar14;
        puVar8[-1] = puVar8[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar2 = unaff_r6;
      }
      if ((int)(puVar8[-1] << 0x1e) < 0) {
        puVar9 = (undefined4 *)((int)puVar9 - puVar8[-2]);
        uVar14 = puVar9[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar8[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar9[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar4 = puVar9[2];
        *(int *)(uVar11 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = puVar9[3];
        }
        uVar10 = uVar10 + (uVar14 & 0xfffffffc);
        puVar9[1] = puVar9[1] & 3 | uVar10;
        *puVar2 = uVar10;
      }
      uVar10 = puVar9[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar14 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar10 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar4 = iVar12 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar12 = 0x120;
      }
      uVar14 = iVar12 + (int)puVar3;
      uVar21 = CONCAT44(iVar4 + (int)puVar3,puVar9);
      uVar16 = iVar4 + (int)puVar3;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar14 = *(uint *)(uVar10 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar11 <= uVar14)) {
          *(undefined4 **)(uVar16 + 8) = puVar9;
          puVar9[2] = uVar10;
          puVar9[3] = uVar16;
          *(undefined4 **)(uVar10 + 0xc) = puVar9;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar10 + 8);
        uVar16 = uVar10;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar10 + 8) = puVar9;
    puVar9[2] = uVar14;
    puVar9[3] = uVar10;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar21;
      *(int *)(uVar14 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar11;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar2;
}


