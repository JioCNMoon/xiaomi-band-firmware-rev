// FUN_0ca56d98 @ 0xca56d98  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca56d98(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *unaff_r6;
  uint *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char in_NG;
  char cVar13;
  char in_OV;
  char cVar14;
  undefined8 uVar15;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  if (param_2 == 0) {
    return param_1;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar11 = 0xca56dc5;
    uVar15 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar15 >> 0x20);
    puVar4 = (uint *)uVar15;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puVar9 = &uStack_28;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_28 = param_4;
    uStack_24 = param_2;
    puStack_20 = param_1;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_2 = puVar4[3];
        param_1 = *(uint **)(param_2 + 8);
        if (param_1 != puVar4) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar5 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = param_1[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar15 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar5;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar15 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(uint *)(iVar3 + 0xc) = uVar5;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar5;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar14 = SBORROW4((int)unaff_r6,(int)param_1);
      if (unaff_r6 == param_1) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar14 = SBORROW4(param_2,uVar5);
        if (uVar5 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar13 = '\0';
      uVar11 = 0xca56e63;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar9;
      if (cVar13 != cVar14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar15 >> 0x20);
      puVar4 = (uint *)uVar15;
      *(undefined4 *)((int)puVar2 + -4) = uVar11;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = param_1;
      *(uint *)((int)puVar2 + -0x14) = param_2;
      puVar9 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar7 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar3 + 0x18);
      uVar11 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar11);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar14 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar5 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar10 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar5;
        puVar4[2] = uVar6;
        puVar4[3] = uVar10;
        uVar5 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar5;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar12 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      param_2 = 0;
      param_1 = (uint *)0x0;
      if (cVar14 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar12;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((param_1[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar3 = FUN_0ca42594(param_1);
    if (iVar3 < 0) {
      uVar5 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(param_1,param_2);
      uVar5 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        param_4 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar3 = FUN_0ca42720(param_1);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(param_2 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar3 = param_2 - 8;
      param_1[7] = param_1[7] - uVar5;
      puVar2 = (uint *)(iVar3 + uVar5);
      param_4 = puVar2[1];
      if ((int)(param_4 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(param_4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = param_4 | 2;
      }
      else {
        param_4 = param_4 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + param_4);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + param_4) != param_4) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar10 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + param_4;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(param_2 - 8);
        param_4 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(param_4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (param_4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar3 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(iVar3 + 8);
        *(int *)(uVar6 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar5 = uVar5 + (param_4 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(iVar3 + 4);
      uVar6 = uVar5 & 0xfffffffc;
      param_4 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      param_4 = uVar5 << 0x1f;
      if ((int)param_4 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar7 = iVar8 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar8 = 0x120;
      }
      param_4 = iVar8 + (int)param_1;
      uVar15 = CONCAT44(iVar7 + (int)param_1,iVar3);
      uVar10 = iVar7 + (int)param_1;
      uVar1 = *(uint *)(param_4 + 0x34);
      if (*(uint *)(param_4 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        param_4 = *(uint *)(uVar5 + 4);
        if ((param_4 == 0) || (param_4 = param_4 & 0xfffffffc, uVar6 <= param_4)) {
          *(int *)(uVar10 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar5;
          *(uint *)(iVar3 + 0xc) = uVar10;
          *(int *)(uVar5 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        param_4 = *(uint *)(uVar5 + 8);
        uVar10 = uVar5;
        uVar1 = param_4;
      } while (param_4 != 0);
    }
    *(int *)(uVar5 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = param_4;
    *(uint *)(iVar3 + 0xc) = uVar5;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(param_1), (int)puVar2 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar15 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar15;
      *(int *)(param_4 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar6;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar15 >> 0x20);
    }
  }
  return puVar2;
}


