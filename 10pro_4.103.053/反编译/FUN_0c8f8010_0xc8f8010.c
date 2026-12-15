// FUN_0c8f8010 @ 0xc8f8010  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8f8010(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  undefined4 unaff_r4;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  undefined4 *puStack_18;
  uint *puStack_14;
  undefined4 uStack_10;
  
  uVar6 = param_1[1];
  if (uVar6 == uRam20118c14) {
    iVar7 = 0;
  }
  else if (uVar6 == uRam20118c3c) {
    iVar7 = 1;
  }
  else if (uVar6 == uRam20118c64) {
    iVar7 = 2;
  }
  else if (uVar6 == uRam20118c8c) {
    iVar7 = 3;
  }
  else if (uVar6 == uRam20118cb4) {
    iVar7 = 4;
  }
  else if (uVar6 == uRam20118cdc) {
    iVar7 = 5;
  }
  else if (uVar6 == uRam20118d04) {
    iVar7 = 6;
  }
  else if (uVar6 == uRam20118d2c) {
    iVar7 = 7;
  }
  else if (uVar6 == uRam20118d54) {
    iVar7 = 8;
  }
  else {
    if (uVar6 != uRam20118d7c) {
      puStack_20 = (uint *)0x2ce04024;
      puVar2 = (uint *)FUN_0ca4ef40(3,0,0x2ccd4ae8,0x2ccd4a54);
      return puVar2;
    }
    iVar7 = 9;
  }
  pcVar9 = *(code **)(iVar7 * 0x28 + 0x20118c34);
  if (((pcVar9 == (code *)0x0) ||
      (puStack_14 = param_1, (*pcVar9)(), puVar2 = puRam20133f48, param_1 = puStack_14,
      (char)puStack_14[2] != '?')) || (param_1 = (uint *)puStack_14[4], param_1 == (uint *)0x0)) {
    return param_1;
  }
  cVar19 = SCARRY4((int)&puStack_18,0xc);
  cVar18 = (int)&stack0xfffffff4 < 0;
  uVar6 = 0x20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_10;
  uStack_10 = unaff_r4;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    puVar16 = (uint *)0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar20 >> 0x20);
    puVar14 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar15 = &uStack_28;
    puVar12 = (uint *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar6;
    puStack_24 = param_1;
    puStack_18 = puVar3;
    puStack_14 = puVar16;
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar12) {
        param_1 = (uint *)puVar14[3];
        puVar2 = (uint *)param_1[2];
        if (puVar2 != puVar14) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar12 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar2[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar12;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar2 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar2) {
          *(uint **)(iVar7 + 0xc) = puVar12;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar12) {
      puVar2 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar2;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar12;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)param_1,(int)puVar12);
        if (puVar12 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      puVar16 = (uint *)0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
      puVar14 = (uint *)uVar20;
      puVar3[-1] = (uint)puVar16;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar2;
      puVar3[-5] = (uint)param_1;
      puVar15 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,puVar3 + -0x14);
      iVar11 = *(int *)(iVar7 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar13 = *(int *)(iVar7 + 0x18);
      uVar5 = *(undefined4 *)(iVar7 + 0x164);
      puVar3[-0x14] = iVar11 + 0x170;
      puVar3[-0xe] = iVar13 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar5);
      puVar12 = (uint *)(puVar3[-0x10] + puVar3[-0xf]);
      cVar18 = SBORROW4((int)puVar12,(int)puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (puVar12 == (uint *)puVar3[-0x14]) {
        uVar6 = puVar3[-0x13];
        uVar4 = puVar3[-0x12];
        uVar8 = puVar3[-0x11];
        *puVar14 = puVar3[-0x14];
        puVar14[1] = uVar6;
        puVar14[2] = uVar4;
        puVar14[3] = uVar8;
        uVar6 = puVar3[-0xf];
        uVar4 = puVar3[-0xe];
        puVar14[4] = puVar3[-0x10];
        puVar14[5] = uVar6;
        puVar14[6] = uVar4;
        return puVar14;
      }
      uVar17 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      param_1 = (uint *)0x0;
      if (cVar18 == '\0') {
        puVar3[-0x15] = uVar17;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar5,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  puStack_14 = (uint *)uStack_10;
  if ((puVar2[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar7 = FUN_0ca42594(puVar2);
    if (iVar7 < 0) {
      uVar4 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,param_1);
      uVar4 = param_1[-1];
      unaff_r6 = (uint *)(uVar4 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar7 = FUN_0ca42720(puVar2);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      param_1[-1] = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      puVar3 = param_1 + -2;
      puVar2[7] = puVar2[7] - uVar4;
      puVar14 = (uint *)((int)puVar3 + uVar4);
      uVar6 = puVar14[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar4;
        puVar14[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar8 = puVar14[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar10 = puVar14[2];
        *(uint *)(uVar8 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar14[3];
        }
        uVar4 = uVar4 + uVar6;
        param_1[-1] = param_1[-1] & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar14 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - param_1[-2]);
        uVar6 = puVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        uVar10 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar10;
        if (uVar10 != 0) {
          *(uint *)(uVar10 + 0xc) = puVar3[3];
        }
        uVar4 = uVar4 + (uVar6 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar4;
        *puVar14 = uVar4;
      }
      uVar4 = puVar3[1];
      uVar8 = uVar4 & 0xfffffffc;
      uVar6 = uVar4;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar4 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar7 = iVar11 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar11 = 0x120;
      }
      uVar6 = iVar11 + (int)puVar2;
      uVar20 = CONCAT44(iVar7 + (int)puVar2,puVar3);
      uVar10 = iVar7 + (int)puVar2;
      uVar1 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar6 = *(uint *)(uVar4 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar8 <= uVar6)) {
          *(uint **)(uVar10 + 8) = puVar3;
          puVar3[2] = uVar4;
          puVar3[3] = uVar10;
          *(uint **)(uVar4 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar4 + 8);
        uVar10 = uVar4;
        uVar1 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar4 + 8) = puVar3;
    puVar3[2] = uVar6;
    puVar3[3] = uVar4;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar2), (int)puVar3 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar20;
      *(int *)(uVar6 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar8;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


