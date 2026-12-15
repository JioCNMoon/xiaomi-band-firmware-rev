// FUN_0c377af8 @ 0xc377af8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c377af8(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 unaff_r4;
  uint *puVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  puVar11 = (uint *)*param_1;
  iVar2 = FUN_0c378f48(puVar11);
  if (iVar2 == 0) {
    FUN_0c378e2c(puVar11);
    FUN_0c2799f4(iRam201032b0);
    iVar2 = FUN_0c379090();
    if ((*(int *)(iVar2 + 0x1850) != 0) &&
       (iVar2 = FUN_0c279c18(iRam201032b0 + 0x1c,iRam201032b0,0x7e11d600,3), iVar2 == -0x6e)) {
      puStack_20 = (uint *)0x163;
      puStack_1c = puVar11;
      FUN_0ca4ef40(4,0,0x2cc0850c,0x2cda2de4);
      FUN_0c378e70();
      FUN_0c378e2c(0);
      FUN_0c378f48(puVar11);
    }
    iVar2 = FUN_0c862e1c((int)param_1 + param_1[1] + 8,puVar11,&UNK_0c378469);
    if (iVar2 < 0) {
      puStack_20 = (uint *)0x16d;
      puStack_1c = puVar11;
      FUN_0ca4ef40(4,0,0x2cc084d0,0x2cda2de4);
      FUN_0c379010(puVar11);
    }
    iVar2 = FUN_0c379090();
    *(int *)(iVar2 + 0x1858) = *(int *)(iVar2 + 0x1858) - (int)puVar11;
    FUN_0ca57f88(param_1);
    iVar2 = FUN_0ca458a8(iRam201032b0);
    if (iVar2 == 0) {
      return (uint *)0x0;
    }
    uVar18 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
    *(undefined4 *)((int)((ulonglong)uVar18 >> 0x20) * 2) = unaff_r4;
    iVar2 = FUN_0ca45934((int)uVar18,0);
    return (uint *)-iVar2;
  }
  iVar2 = FUN_0c862e1c((int)param_1 + param_1[1] + 8,puVar11,&UNK_0c378469);
  if (iVar2 < 0) {
    puStack_20 = (uint *)0x14a;
    puStack_1c = puVar11;
    FUN_0ca4ef40(4,0,0x2cc084d0,0x2cda2de4);
    FUN_0c379010(puVar11);
  }
  iVar2 = FUN_0c379090();
  *(int *)(iVar2 + 0x1858) = *(int *)(iVar2 + 0x1858) - (int)puVar11;
  puVar11 = puRam20133f48;
  cVar17 = '\0';
  cVar16 = '\0';
  uVar10 = 0x20133f48;
  if (param_1 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar17 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar11;
    puVar12 = &uStack_28;
    puVar4 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar10;
    puStack_24 = param_1;
    puStack_1c = unaff_r6;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar4) {
        param_1 = (undefined4 *)puVar5[3];
        puVar11 = (uint *)param_1[2];
        if (puVar11 != puVar5) goto LAB_0ca56e2e;
        param_1 = (undefined4 *)param_1[1];
        if (puVar4 < (undefined4 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined4 *)puVar11[2];
        if (param_1 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar4;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar11 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar11) {
          *(undefined4 **)(iVar2 + 0xc) = puVar4;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar4) {
      puVar11 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar11;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar4;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (undefined4 *)(param_1[1] & 0xfffffffc);
        cVar17 = SBORROW4((int)param_1,(int)puVar4);
        if (puVar4 <= param_1) goto LAB_0ca56e04;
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
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar3 + -4) = uVar14;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar11;
      *(undefined4 **)((int)puVar3 + -0x14) = param_1;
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
      iVar8 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar2 + 0x18);
      uVar14 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
      puVar4 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar17 = SBORROW4((int)puVar4,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar10 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar7 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar10;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar10 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar10;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      param_1 = (undefined4 *)0x0;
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
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar11[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar2 = FUN_0ca42594(puVar11);
    if (iVar2 < 0) {
      uVar6 = 0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,param_1);
      uVar6 = param_1[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar2 = FUN_0ca42720(puVar11);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      param_1[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar4 = param_1 + -2;
      puVar11[7] = puVar11[7] - uVar6;
      puVar3 = (uint *)((int)puVar4 + uVar6);
      uVar10 = puVar3[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar3[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar3[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar10;
        param_1[-1] = param_1[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar4 = (undefined4 *)((int)puVar4 - param_1[-2]);
        uVar10 = puVar4[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar4[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar2 = puVar4[2];
        *(int *)(uVar7 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar6 = puVar4[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar2 = iVar8 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar8 = 0x120;
      }
      uVar10 = iVar8 + (int)puVar11;
      uVar18 = CONCAT44(iVar2 + (int)puVar11,puVar4);
      uVar13 = iVar2 + (int)puVar11;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(undefined4 **)(uVar13 + 8) = puVar4;
          puVar4[2] = uVar6;
          puVar4[3] = uVar13;
          *(undefined4 **)(uVar6 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(undefined4 **)(uVar6 + 8) = puVar4;
    puVar4[2] = uVar10;
    puVar4[3] = uVar6;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar11), (int)puVar3 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar7;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar3;
}


