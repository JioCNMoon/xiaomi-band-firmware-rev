// FUN_0cb91a6c @ 0xcb91a6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb91a6c(undefined4 param_1,undefined1 param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint *unaff_r6;
  uint *puVar17;
  uint uVar18;
  uint uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  uVar19 = (uint)*(ushort *)(param_3 + 0x16);
  if (((*(ushort *)(param_3 + 0x16) & 1) != 0) && (iVar5 = iRam2014f960, iRam2014f960 != 0)) {
    do {
      uVar9 = (uint)*(ushort *)(iVar5 + 0x14);
      cVar21 = SBORROW4(uVar9,uVar19);
      iVar13 = uVar9 - uVar19;
      if (uVar9 == uVar19) {
        *(undefined1 *)(iVar5 + 0x16) = param_2;
        goto LAB_0cb91a98;
      }
      iVar5 = *(int *)(iVar5 + -8);
    } while (iVar5 != 0);
  }
  uVar19 = FUN_0cb5fba0(0x2014f960);
  cVar21 = SBORROW4(uVar19,0x13);
  iVar13 = uVar19 - 0x13;
  if (uVar19 < 0x14) {
    puVar7 = (undefined4 *)FUN_0cb5fbec(0x18);
    *(undefined1 *)((int)puVar7 + 0x16) = param_2;
    uVar16 = uRam2ce9d67c;
    uVar12 = uRam2ce9d678;
    uVar10 = uRam2ce9d674;
    puVar15 = *(undefined4 **)(param_3 + 0x18);
    if (puVar15 == (undefined4 *)0x0) {
      *puVar7 = uRam2ce9d670;
      puVar7[1] = uVar10;
      puVar7[2] = uVar12;
      puVar7[3] = uVar16;
    }
    else {
      uVar10 = puVar15[1];
      uVar12 = puVar15[2];
      uVar16 = puVar15[3];
      *puVar7 = *puVar15;
      puVar7[1] = uVar10;
      puVar7[2] = uVar12;
      puVar7[3] = uVar16;
    }
    *(undefined2 *)(puVar7 + 5) = *(undefined2 *)(param_3 + 0x16);
    FUN_0cb5fc0c(0x2014f960,puVar7);
    puVar8 = (undefined1 *)FUN_0cbb5f3c(0xc);
    *(undefined **)(puVar8 + 8) = &UNK_0cb92261;
    uVar1 = *(ushort *)(param_3 + 0x16);
    *(undefined2 *)(puVar8 + 4) = 0x3de;
    cVar20 = '\0';
    *puVar8 = (char)(uVar1 >> 1);
    puVar8[2] = 0;
    puVar8[1] = 0;
    FUN_0cbb5cec();
  }
  else {
LAB_0cb91a98:
    cVar20 = iVar13 < 0;
  }
  puVar4 = puRam20133f48;
  uVar19 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar10 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar6 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar17 = &uStack_28;
    uVar9 = puVar6[1] & 0xfffffffc;
    uStack_28 = uVar19;
    uStack_24 = param_3;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar9) {
        param_3 = puVar6[3];
        puVar4 = *(uint **)(param_3 + 8);
        if (puVar4 != puVar6) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar9 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar4[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(uint *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + uVar9;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint *)(iVar5 + 0xc) = uVar9;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar9) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(uint *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + uVar9;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar21 = SBORROW4(param_3,uVar9);
        if (uVar9 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar10 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar6 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar10;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_3;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar13 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar5 + 0x18);
      uVar10 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar10);
      uVar9 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar21 = SBORROW4(uVar9,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar9 == *(uint *)((int)puVar3 + -0x50)) {
        uVar19 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar11 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar19;
        puVar6[2] = uVar9;
        puVar6[3] = uVar11;
        uVar19 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar19;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar12 = 0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = 0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar12;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar9 = 0;
      iVar5 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar9 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar19 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_3 - 4) = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      iVar5 = param_3 - 8;
      puVar4[7] = puVar4[7] - uVar9;
      puVar3 = (uint *)(iVar5 + uVar9);
      uVar19 = puVar3[1];
      if ((int)(uVar19 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar19 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar9;
        puVar3[1] = uVar19 | 2;
      }
      else {
        uVar19 = uVar19 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar19);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar19) != uVar19) goto LAB_0ca56cd8;
        uVar11 = puVar3[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar18 = puVar3[2];
        *(uint *)(uVar11 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + uVar19;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar5 = iVar5 - *(uint *)(param_3 - 8);
        uVar19 = *(uint *)(iVar5 + 4);
        unaff_r6 = (uint *)(uVar19 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar19 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = *(uint *)(iVar5 + 0xc);
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar13 = *(int *)(iVar5 + 8);
        *(int *)(uVar11 + 8) = iVar13;
        if (iVar13 != 0) {
          *(undefined4 *)(iVar13 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
        }
        uVar9 = uVar9 + (uVar19 & 0xfffffffc);
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 3 | uVar9;
        *puVar3 = uVar9;
      }
      uVar9 = *(uint *)(iVar5 + 4);
      uVar11 = uVar9 & 0xfffffffc;
      uVar19 = uVar9;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar19 = uVar9 << 0x1f;
      if ((int)uVar19 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar13 = iVar14 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar14 = 0x120;
      }
      uVar19 = iVar14 + (int)puVar4;
      uVar22 = CONCAT44(iVar13 + (int)puVar4,iVar5);
      uVar18 = iVar13 + (int)puVar4;
      uVar2 = *(uint *)(uVar19 + 0x34);
      if (*(uint *)(uVar19 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar19 = *(uint *)(uVar9 + 4);
        if ((uVar19 == 0) || (uVar19 = uVar19 & 0xfffffffc, uVar11 <= uVar19)) {
          *(int *)(uVar18 + 8) = iVar5;
          *(uint *)(iVar5 + 8) = uVar9;
          *(uint *)(iVar5 + 0xc) = uVar18;
          *(int *)(uVar9 + 0xc) = iVar5;
          goto LAB_0ca56be2;
        }
        uVar19 = *(uint *)(uVar9 + 8);
        uVar18 = uVar9;
        uVar2 = uVar19;
      } while (uVar19 != 0);
    }
    *(int *)(uVar9 + 8) = iVar5;
    *(uint *)(iVar5 + 8) = uVar19;
    *(uint *)(iVar5 + 0xc) = uVar9;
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
      uVar11 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar22;
      *(int *)(uVar19 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


