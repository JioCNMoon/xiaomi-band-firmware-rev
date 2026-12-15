// FUN_0cbb336c @ 0xcbb336c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb336c(uint *param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r6;
  undefined4 uVar15;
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
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  sVar1 = *(short *)((int)param_1 + 0xe);
  if (sVar1 == 1) {
    uVar15 = 2;
    if (param_2 == 3) {
      param_2 = 7;
      goto LAB_0cbb3382;
    }
  }
  else {
    if (sVar1 != 3) {
      if (sVar1 == 0) {
        return param_1;
      }
      uVar15 = 3;
      goto LAB_0cbb3382;
    }
    if (param_2 == 2) {
      param_2 = 6;
      uVar15 = 2;
      goto LAB_0cbb3382;
    }
    if (param_2 == 4) {
      uVar15 = 2;
      param_2 = 3;
      goto LAB_0cbb3382;
    }
    uVar15 = 2;
    if (param_2 != 1) goto LAB_0cbb3382;
  }
  uVar15 = 2;
  param_2 = 5;
LAB_0cbb3382:
  puStack_18 = param_4;
  FUN_0cbb3058(param_1);
  FUN_0cbb3ed4(param_1);
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  FUN_0cbb14ac(uVar15,param_1,param_1[2],param_2);
  uVar10 = (uint)(ushort)param_1[3];
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  puVar5 = param_1;
  if ((int)(uVar10 << 0x15) < 0) {
    FUN_0cb5f1e4(0x2cd758c4,param_1,param_1[2]);
    puVar5 = (uint *)FUN_0cb5ff10(*piRam2014fb30 + 0x28,param_1);
    uVar10 = (uint)((ushort)param_1[3] & 0xfbff);
  }
  *(ushort *)(param_1 + 3) = (ushort)uVar10 & 0xeffc;
  if ((uVar10 & 0x100) != 0) {
    return puVar5;
  }
  cVar19 = SBORROW4((int)param_1,4);
  puVar4 = param_1 + -1;
  cVar18 = (int)puVar4 < 0;
  *(undefined4 *)(*piRam2014fb30 + ((byte)param_1[2] + 2) * 4) = 0;
  puVar5 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar6 = FUN_0ca57a5c();
  if (iVar6 == 0) {
    uVar15 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar20 >> 0x20);
    puVar7 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar16 = &uStack_28;
    puVar13 = (uint *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar10;
    puStack_24 = puVar4;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar7[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar4 = (uint *)puVar7[3];
        puVar5 = (uint *)puVar4[2];
        if (puVar5 != puVar7) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar13 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar5[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar13;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar6 + 0xc) < puVar5) {
          *(uint **)(iVar6 + 0xc) = puVar13;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
      *(uint **)(iVar6 + 8) = puVar5;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar13;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)puVar4,(int)puVar13);
        if (puVar13 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar15 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar20 >> 0x20);
      puVar7 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar15;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(uint **)((int)puVar3 + -0x14) = puVar4;
      puVar16 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar6 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar6 + 0x18);
      uVar15 = *(undefined4 *)(iVar6 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
      puVar13 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar18 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar3 + -0x50)) {
        uVar10 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar7 = *(uint *)((int)puVar3 + -0x50);
        puVar7[1] = uVar10;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar10 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar7[4] = *(uint *)((int)puVar3 + -0x40);
        puVar7[5] = uVar10;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar17 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      puVar4 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar6 = FUN_0ca42594(puVar5);
    if (iVar6 < 0) {
      uVar8 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar4);
      uVar8 = param_1[-2];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar6 = FUN_0ca42720(puVar5);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-2] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = param_1 + -3;
      puVar5[7] = puVar5[7] - uVar8;
      puVar3 = (uint *)((int)puVar4 + uVar8);
      uVar10 = puVar3[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar11 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar10;
        param_1[-2] = param_1[-2] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-2] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - param_1[-3]);
        uVar10 = puVar4[1];
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-3] != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + (uVar10 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = puVar4[1];
      uVar9 = uVar8 & 0xfffffffc;
      uVar10 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar8 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar6 = iVar12 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar12 = 0x120;
      }
      uVar10 = iVar12 + (int)puVar5;
      uVar20 = CONCAT44(iVar6 + (int)puVar5,puVar4);
      uVar11 = iVar6 + (int)puVar5;
      uVar2 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar10 = *(uint *)(uVar8 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar9 <= uVar10)) {
          *(uint **)(uVar11 + 8) = puVar4;
          puVar4[2] = uVar8;
          puVar4[3] = uVar11;
          *(uint **)(uVar8 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar8 + 8);
        uVar11 = uVar8;
        uVar2 = uVar10;
      } while (uVar10 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar4;
    puVar4[2] = uVar10;
    puVar4[3] = uVar8;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar6 = (int)uVar20;
      *(int *)(uVar10 + 0x34) = iVar6;
      *(uint *)(iVar6 + 8) = uVar9;
      *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


