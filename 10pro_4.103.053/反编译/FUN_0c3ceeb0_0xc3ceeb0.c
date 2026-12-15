// FUN_0c3ceeb0 @ 0xc3ceeb0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3ceeb0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                   undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char in_NG;
  char cVar16;
  char in_OV;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  iVar2 = FUN_0c3a11b8(param_5);
  if (iVar2 == 0) {
    iVar2 = FUN_0c3a0bd0(param_5,param_3[1],param_3[3],param_3[4]);
    if (iVar2 == 0) {
      FUN_0c3cee8c(3,0x2cc112d8,0x2cc140b4,0x1a3);
      iVar2 = FUN_0c3a0bd0(param_5,param_3[2]);
      in_OV = '\0';
      in_NG = iVar2 < 0;
    }
    else {
      iVar2 = FUN_0c3a0bd0(param_5,param_3[2]);
    }
    if (iVar2 == 0) {
      in_NG = '\0';
      FUN_0c3cee8c(3,0x2cc123a8,0x2cc140b4,0x1a6);
    }
    FUN_0c3a0c34(param_5,*param_3);
    FUN_0c3a0c34(param_5,param_3[1]);
    FUN_0c3a0c34(param_5,param_3[2]);
  }
  puVar5 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_3 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar12 = &uStack_28;
    puVar4 = (undefined4 *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = param_3;
    if ((puVar6[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        param_3 = (undefined4 *)puVar6[3];
        puVar5 = (uint *)param_3[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_3 = (undefined4 *)param_3[1];
        if (puVar4 < (undefined4 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined4 *)puVar5[2];
        if (param_3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar4;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar5) {
          *(undefined4 **)(iVar2 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar5;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_3[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_3[1] < 4) goto LAB_0ca56e04;
        param_3 = (undefined4 *)(param_3[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar12;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar3 + -4) = uVar14;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(undefined4 **)((int)puVar3 + -0x14) = param_3;
      puVar12 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar17 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar11 = *(uint *)((int)puVar3 + -0x4c);
        uVar7 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar11;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar11 = *(uint *)((int)puVar3 + -0x3c);
        uVar7 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar11;
        puVar6[6] = uVar7;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_3 = (undefined4 *)0x0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = FUN_0ca42594(puVar5);
    if (iVar2 < 0) {
      uVar7 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar7 = param_3[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar2 = FUN_0ca42720(puVar5);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_3[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar4 = param_3 + -2;
      puVar5[7] = puVar5[7] - uVar7;
      puVar3 = (uint *)((int)puVar4 + uVar7);
      uVar11 = puVar3[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar7;
        puVar3[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar7 = uVar7 + uVar11;
        param_3[-1] = param_3[-1] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar3 = unaff_r6;
      }
      if ((int)(param_3[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_3[-2]);
        uVar11 = puVar4[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_3[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar2 = puVar4[2];
        *(int *)(uVar8 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar7;
        *puVar3 = uVar7;
      }
      uVar7 = puVar4[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar2 = iVar9 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar5;
      uVar18 = CONCAT44(iVar2 + (int)puVar5,puVar4);
      uVar13 = iVar2 + (int)puVar5;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(undefined4 **)(uVar13 + 8) = puVar4;
          puVar4[2] = uVar7;
          puVar4[3] = uVar13;
          *(undefined4 **)(uVar7 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar13 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined4 **)(uVar7 + 8) = puVar4;
    puVar4[2] = uVar11;
    puVar4[3] = uVar7;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar18;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar3;
}


