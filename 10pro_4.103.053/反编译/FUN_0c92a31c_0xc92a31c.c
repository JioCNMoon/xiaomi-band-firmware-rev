// FUN_0c92a31c @ 0xc92a31c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c92a31c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r6;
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
  undefined4 in_stack_ffffffe4;
  undefined4 uStack_10;
  
  uStack_10 = param_4;
  puVar2 = (uint *)FUN_0c929ed4();
  puVar7 = puVar2;
  puVar3 = (uint *)puVar2[0x10];
  do {
    puVar13 = puVar3;
    if (puVar13 == puVar2 + 0x10) {
      return puVar7;
    }
    uVar6 = (uint)(ushort)puVar13[2];
    cVar18 = SBORROW4(uVar6,param_1);
    cVar17 = (int)(uVar6 - param_1) < 0;
    puVar7 = puVar13;
    puVar3 = (uint *)*puVar13;
  } while (uVar6 != param_1);
  puVar7 = (uint *)puVar13[1];
  ((uint *)*puVar13)[1] = (uint)puVar7;
  *puVar7 = *puVar13;
  puVar7 = puRam20133f48;
  uVar6 = 0x20133f48;
  if (puVar13 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = &uStack_10;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar19 >> 0x20);
    puVar2 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar7;
    puVar14 = &uStack_28;
    puVar11 = (uint *)(puVar2[1] & 0xfffffffc);
    uStack_28 = uVar6;
    puStack_24 = puVar13;
    if ((puVar2[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        puVar13 = (uint *)puVar2[3];
        puVar7 = (uint *)puVar13[2];
        if (puVar7 != puVar2) goto LAB_0ca56e2e;
        puVar13 = (uint *)puVar13[1];
        if (puVar11 < (uint *)((uint)puVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar13 = (uint *)puVar7[2];
        if (puVar13 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + (int)puVar11;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar7 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar7) {
          *(uint **)(iVar4 + 0xc) = puVar11;
        }
        return puVar7;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar7 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar7;
      *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + (int)puVar11;
      return puVar7;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar13[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar7);
      if (unaff_r6 == puVar7) {
        if (puVar13[1] < 4) goto LAB_0ca56e04;
        puVar13 = (uint *)(puVar13[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)puVar13,(int)puVar11);
        if (puVar11 <= puVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar19 >> 0x20);
      puVar2 = (uint *)uVar19;
      puVar3[-1] = uVar15;
      puVar3[-2] = (uint)puVar3;
      puVar3[-3] = (uint)unaff_r6;
      puVar3[-4] = (uint)puVar7;
      puVar3[-5] = (uint)puVar13;
      puVar14 = puVar3 + -0x14;
      puVar3[-0x13] = 0;
      puVar3[-0x12] = 0;
      puVar3[-0x11] = 0;
      puVar3[-0x10] = 0;
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0x14] = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,puVar3 + -0x14);
      iVar10 = *(int *)(iVar4 + 0x14);
      puVar3[-0x10] = puVar3[-0x10] + 0x170;
      iVar12 = *(int *)(iVar4 + 0x18);
      uVar15 = *(undefined4 *)(iVar4 + 0x164);
      puVar3[-0x14] = iVar10 + 0x170;
      puVar3[-0xe] = iVar12 + 0x170;
      FUN_0ca56148(puVar3 + -0xd,uVar15);
      puVar11 = (uint *)(puVar3[-0x10] + puVar3[-0xf]);
      cVar17 = SBORROW4((int)puVar11,(int)puVar3[-0x14]);
      puVar3[-0x10] = puVar3[-0x10] - puVar3[-8];
      puVar3[-0xf] = puVar3[-8] + puVar3[-0xf];
      if (puVar11 == (uint *)puVar3[-0x14]) {
        uVar6 = puVar3[-0x13];
        uVar5 = puVar3[-0x12];
        uVar8 = puVar3[-0x11];
        *puVar2 = puVar3[-0x14];
        puVar2[1] = uVar6;
        puVar2[2] = uVar5;
        puVar2[3] = uVar8;
        uVar6 = puVar3[-0xf];
        uVar5 = puVar3[-0xe];
        puVar2[4] = puVar3[-0x10];
        puVar2[5] = uVar6;
        puVar2[6] = uVar5;
        return puVar2;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar7 = (uint *)0x0;
      puVar13 = (uint *)0x0;
      if (cVar17 == '\0') {
        puVar3[-0x15] = uVar16;
        puVar3[-0x16] = (uint)(puVar3 + -0x14);
        puVar3[-0x17] = 0;
        FUN_0ca5553c(uVar15,puVar3 + -0x1f);
        puVar3[-0x22] = puVar3[-0x1b];
        puVar3[-0x23] = puVar3[-0x1e];
        puVar3[-0x24] = puVar3[-0x1d];
        puVar3[-0x25] = puVar3[-0x1f];
        puVar3[-0x26] = puVar3[-0x1c];
        puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar7;
      }
    } while( true );
  }
  if ((puVar7[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar4 = FUN_0ca42594(puVar7);
    if (iVar4 < 0) {
      uVar5 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar7,puVar13);
      uVar5 = puVar13[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar13,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
        iVar4 = FUN_0ca42720(puVar7);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar7;
      }
      puVar13[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar3 = puVar13 + -2;
      puVar7[7] = puVar7[7] - uVar5;
      puVar2 = (uint *)((int)puVar3 + uVar5);
      uVar6 = puVar2[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar9 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar6;
        puVar13[-1] = puVar13[-1] & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if ((int)(puVar13[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar13[-2]);
        uVar6 = puVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar13[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + (uVar6 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = puVar3[1];
      uVar8 = uVar5 & 0xfffffffc;
      uVar6 = uVar5;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar5 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar4 = iVar10 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar10 = 0x120;
      }
      uVar6 = iVar10 + (int)puVar7;
      uVar19 = CONCAT44(iVar4 + (int)puVar7,puVar3);
      uVar9 = iVar4 + (int)puVar7;
      uVar1 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar6 = *(uint *)(uVar5 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar8 <= uVar6)) {
          *(uint **)(uVar9 + 8) = puVar3;
          puVar3[2] = uVar5;
          puVar3[3] = uVar9;
          *(uint **)(uVar5 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar5 + 8);
        uVar9 = uVar5;
        uVar1 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar5 + 8) = puVar3;
    puVar3[2] = uVar6;
    puVar3[3] = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar7), (int)puVar3 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar19;
      *(int *)(uVar6 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar8;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


