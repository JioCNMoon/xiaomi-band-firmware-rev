// FUN_0c356094 @ 0xc356094  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c356094(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  uint *unaff_r6;
  int iVar16;
  uint *puVar17;
  undefined4 in_lr;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char in_OV;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uStack_4 = in_lr;
  puVar4 = (undefined4 *)FUN_0ca57fd4(0x58);
  if (puVar4 == (undefined4 *)0x0) {
    iVar5 = FUN_0c367338(3);
    if (iVar5 != 0) {
      uStack_4 = param_4;
      puVar8 = (uint *)FUN_0ca4efc4();
      if (puVar8 != (uint *)0x0) {
        puStack_24 = &uStack_4;
        puVar8 = (uint *)FUN_0c9fbb04(3,0,0x2cbfbb0c,&puStack_24);
      }
      return puVar8;
    }
    return (uint *)0x0;
  }
  uVar12 = 0xe;
  uVar1 = *(undefined2 *)(param_1 + 1);
  iVar16 = param_3 * 0x14;
  cVar21 = iVar16 < 0;
  *puVar4 = *param_1;
  *(undefined2 *)(puVar4 + 1) = uVar1;
  *(short *)(puVar4 + 2) = (short)param_3;
  *(undefined1 *)((int)puVar4 + 6) = 0xe;
  iVar5 = FUN_0ca57fd4(iVar16);
  puVar4[3] = iVar5;
  puVar8 = puRam20133f48;
  if (iVar5 != 0) {
    func_0x0c595e30(iVar5,param_2,iVar16);
    puStack_20 = (uint *)uVar12;
    piVar3 = (int *)FUN_0c27b8c0();
    iVar5 = *piVar3;
    piVar3 = (int *)FUN_0ca57fd4(0x10);
    if (piVar3 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar3[2] = 0xc355371;
    piVar3[3] = (int)puVar4;
    FUN_0c2799f4(iVar5 + 0x8c);
    iVar16 = *(int *)(iVar5 + 0xd0);
    *piVar3 = iVar5 + 0xcc;
    piVar3[1] = iVar16;
    **(int **)(iVar5 + 0xd0) = (int)piVar3;
    *(int **)(iVar5 + 0xd0) = piVar3;
    FUN_0c279a10(iVar5 + 0x8c);
    piVar3 = (int *)(iVar5 + 0x84);
    if (*piVar3 != 0) {
      return (uint *)0x0;
    }
    piVar15 = (int *)(iVar5 + 0x5c);
    *piVar15 = *piVar15 + 1;
    iVar16 = *piVar3;
    *piVar3 = 1;
    if (iVar16 == 0) {
      uVar12 = *(undefined4 *)(*(int *)(iVar5 + 0x48) + 0x144);
      do {
        iVar5 = FUN_0ca2a76c(uVar12,0x2ccef414,1);
        if (iVar5 != -1) {
          if (iVar5 != 1) goto LAB_0c27ea96;
          goto LAB_0c27ea5e;
        }
        piVar3 = (int *)FUN_0ca40254();
      } while (*piVar3 == 4);
      while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
             (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
        FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
      }
    }
LAB_0c27ea5e:
    *piVar15 = *piVar15 + -1;
    return (uint *)0x0;
  }
  uVar14 = 0x20133f48;
  if (puVar4 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar12 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar22 >> 0x20);
    puVar9 = (uint *)uVar22;
    if (cVar21 != in_OV) {
      uStack_4._0_3_ = CONCAT12((char)uVar22,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    puStack_20 = puVar8;
    puVar17 = &uStack_28;
    puVar7 = (undefined4 *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar14;
    puStack_24 = puVar4;
    if ((puVar9[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar7) {
        puVar4 = (undefined4 *)puVar9[3];
        puVar8 = (uint *)puVar4[2];
        if (puVar8 != puVar9) goto LAB_0ca56e2e;
        puVar4 = (undefined4 *)puVar4[1];
        if (puVar7 < (undefined4 *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (undefined4 *)puVar8[2];
        if (puVar4 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar7;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar8 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar8) {
          *(undefined4 **)(iVar5 + 0xc) = puVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar7) {
      puVar8 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar8;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar7;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if ((uint)puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (undefined4 *)(puVar4[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)puVar4,(int)puVar7);
        if (puVar7 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar12 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar17;
      if (cVar20 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar22 >> 0x20);
      puVar9 = (uint *)uVar22;
      *(undefined4 *)((int)puVar6 + -4) = uVar12;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar8;
      *(undefined4 **)((int)puVar6 + -0x14) = puVar4;
      puVar17 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar16 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar12 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar16 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar12);
      puVar7 = (undefined4 *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar21 = SBORROW4((int)puVar7,(int)*(undefined4 **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (puVar7 == *(undefined4 **)((int)puVar6 + -0x50)) {
        uVar14 = *(uint *)((int)puVar6 + -0x4c);
        uVar10 = *(uint *)((int)puVar6 + -0x48);
        uVar11 = *(uint *)((int)puVar6 + -0x44);
        *puVar9 = *(uint *)((int)puVar6 + -0x50);
        puVar9[1] = uVar14;
        puVar9[2] = uVar10;
        puVar9[3] = uVar11;
        uVar14 = *(uint *)((int)puVar6 + -0x3c);
        uVar10 = *(uint *)((int)puVar6 + -0x38);
        puVar9[4] = *(uint *)((int)puVar6 + -0x40);
        puVar9[5] = uVar14;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar19 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      puVar4 = (undefined4 *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar19;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar12,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar5 = FUN_0ca42594(puVar8);
    if (iVar5 < 0) {
      uVar10 = 0;
      puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,puVar4);
      uVar10 = puVar4[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar5 = FUN_0ca42720(puVar8);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      puVar4[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar7 = puVar4 + -2;
      puVar8[7] = puVar8[7] - uVar10;
      puVar6 = (uint *)((int)puVar7 + uVar10);
      uVar14 = puVar6[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar10;
        puVar6[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar11 = puVar6[3];
        if (uVar11 == 0) goto LAB_0ca56d04;
        uVar18 = puVar6[2];
        *(uint *)(uVar11 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar6[3];
        }
        uVar10 = uVar10 + uVar14;
        puVar4[-1] = puVar4[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar6 = unaff_r6;
      }
      if ((int)(puVar4[-1] << 0x1e) < 0) {
        puVar7 = (undefined4 *)((int)puVar7 - puVar4[-2]);
        uVar14 = puVar7[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar4[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar11 = puVar7[3];
        if (uVar11 == 0) goto LAB_0ca56d0c;
        iVar5 = puVar7[2];
        *(int *)(uVar11 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = puVar7[3];
        }
        uVar10 = uVar10 + (uVar14 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar10;
        *puVar6 = uVar10;
      }
      uVar10 = puVar7[1];
      uVar11 = uVar10 & 0xfffffffc;
      uVar14 = uVar10;
      if (uVar11 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar10 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar11 < 0x400000) {
        iVar16 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar5 = iVar16 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar16 = 0x120;
      }
      uVar14 = iVar16 + (int)puVar8;
      uVar22 = CONCAT44(iVar5 + (int)puVar8,puVar7);
      uVar18 = iVar5 + (int)puVar8;
      uVar2 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar11 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar2;
        uVar14 = *(uint *)(uVar10 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar11 <= uVar14)) {
          *(undefined4 **)(uVar18 + 8) = puVar7;
          puVar7[2] = uVar10;
          puVar7[3] = uVar18;
          *(undefined4 **)(uVar10 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar10 + 8);
        uVar18 = uVar10;
        uVar2 = uVar14;
      } while (uVar14 != 0);
    }
    *(undefined4 **)(uVar10 + 8) = puVar7;
    puVar7[2] = uVar14;
    puVar7[3] = uVar10;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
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
      *(int *)(uVar14 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar11;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar6;
}


