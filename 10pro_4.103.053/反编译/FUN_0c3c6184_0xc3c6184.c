// FUN_0c3c6184 @ 0xc3c6184  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3c6184(uint *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined4 unaff_r4;
  uint uVar12;
  uint *unaff_r6;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char in_NG;
  char cVar18;
  char in_OV;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  uVar12 = param_1[0x1b];
  puStack_20 = param_4;
  iVar3 = FUN_0c3a11b8(uVar12);
  if (iVar3 == 0) {
    if (param_2 == 0) {
      in_NG = (int)param_4 < 0;
      in_OV = '\0';
      if (param_4 == (uint *)0x0) {
        iVar3 = FUN_0c3a0bd0(uVar12,param_1[0x17]);
        in_NG = iVar3 < 0;
        cVar19 = '\0';
        in_OV = '\0';
        if (iVar3 == 0) {
          in_NG = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x1a1);
          in_OV = cVar19;
        }
      }
      else {
        iVar3 = FUN_0c3a0bd0(uVar12,param_1[0x17],param_4);
        if (iVar3 == 0) {
          in_NG = '\0';
          FUN_0c3c5000(3,0x2cc11118,0x2cc1263c,0x19f);
        }
      }
    }
    else {
      iVar3 = FUN_0c3a0bd0(uVar12,param_1[0x18],param_3,param_2);
      in_NG = iVar3 < 0;
      in_OV = '\0';
      if (iVar3 == 0) {
        in_NG = '\0';
        FUN_0c3c5000(3,0x2cc112d8,0x2cc1263c,0x19c);
      }
    }
    iVar3 = FUN_0c3a0bd0(uVar12,param_1[0x19]);
    if (iVar3 == 0) {
      in_NG = '\0';
      FUN_0c3c5000(3,0x2cc123a8,0x2cc1263c,0x1a4);
    }
    FUN_0c3a0c34(uVar12,param_1[0x17]);
    FUN_0c3a0c34(uVar12,param_1[0x18]);
    FUN_0c3a0c34(uVar12,param_1[0x19]);
  }
  if (param_4 != (uint *)0x0) {
    FUN_0c3a067c(param_4);
  }
  FUN_0c3a1188(uVar12);
  if (param_1 == (uint *)0x0) {
    return param_1;
  }
  if (param_1[0x13] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[0x14] != 0) {
    FUN_0c3a067c();
  }
  uVar12 = param_1[0x15];
  if (uVar12 != 0) {
    iVar8 = *(int *)(uVar12 + 0x2c);
    iVar13 = uVar12 + 0x28;
    in_OV = SBORROW4(iVar13,iVar8);
    iVar3 = iVar13 - iVar8;
    iVar11 = *(int *)(iVar8 + 4);
    while (iVar1 = iVar11, iVar13 != iVar8) {
      FUN_0c3c5e74(iVar8 + -0x20);
      in_OV = SBORROW4(iVar1,iVar13);
      iVar3 = iVar1 - iVar13;
      iVar11 = *(int *)(iVar1 + 4);
      iVar8 = iVar1;
    }
    in_NG = iVar3 < 0;
    FUN_0ca57f88(*(undefined4 *)(uVar12 + 4));
    FUN_0ca57f88(uVar12);
  }
  if (param_1[0x1c] != 0) {
    FUN_0ca57f88();
  }
  puVar5 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (param_1 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar20 >> 0x20);
    puVar14 = (uint *)uVar20;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar15 = &uStack_28;
    puVar10 = (uint *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = param_1;
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar10) {
        param_1 = (uint *)puVar14[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar14) goto LAB_0ca56e2e;
        param_1 = (uint *)param_1[1];
        if (puVar10 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (uint *)puVar5[2];
        if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar10;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar5) {
          *(uint **)(iVar3 + 0xc) = puVar10;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar10) {
      puVar5 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar5;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar10;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (uint *)(param_1[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)param_1,(int)puVar10);
        if (puVar10 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar15;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      puVar14 = (uint *)uVar20;
      *(undefined4 *)((int)puVar4 + -4) = uVar16;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint **)((int)puVar4 + -0x14) = param_1;
      puVar15 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar8 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar3 + 0x18);
      uVar16 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar16);
      puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar19 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
        uVar12 = *(uint *)((int)puVar4 + -0x4c);
        uVar6 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar14 = *(uint *)((int)puVar4 + -0x50);
        puVar14[1] = uVar12;
        puVar14[2] = uVar6;
        puVar14[3] = uVar7;
        uVar12 = *(uint *)((int)puVar4 + -0x3c);
        uVar6 = *(uint *)((int)puVar4 + -0x38);
        puVar14[4] = *(uint *)((int)puVar4 + -0x40);
        puVar14[5] = uVar12;
        puVar14[6] = uVar6;
        return puVar14;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar3 = FUN_0ca42594(puVar5);
    if (iVar3 < 0) {
      uVar6 = 0;
      puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar6 = param_1[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,unaff_r4);
        iVar3 = FUN_0ca42720(puVar5);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar4 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar14 = (uint *)((int)puVar4 + uVar6);
      uVar12 = puVar14[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar6;
        puVar14[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar7 = puVar14[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar9 = puVar14[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar14[3];
        }
        uVar6 = uVar6 + uVar12;
        param_1[-1] = param_1[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar14 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar4 = (uint *)((int)puVar4 - param_1[-2]);
        uVar12 = puVar4[1];
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar4[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar4[2];
        *(uint *)(uVar7 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar4[3];
        }
        uVar6 = uVar6 + (uVar12 & 0xfffffffc);
        puVar4[1] = puVar4[1] & 3 | uVar6;
        *puVar14 = uVar6;
      }
      uVar6 = puVar4[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar12 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar6 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar3 = iVar8 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar8 = 0x120;
      }
      uVar12 = iVar8 + (int)puVar5;
      uVar20 = CONCAT44(iVar3 + (int)puVar5,puVar4);
      uVar9 = iVar3 + (int)puVar5;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar12 = *(uint *)(uVar6 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar7 <= uVar12)) {
          *(uint **)(uVar9 + 8) = puVar4;
          puVar4[2] = uVar6;
          puVar4[3] = uVar9;
          *(uint **)(uVar6 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar6 + 8);
        uVar9 = uVar6;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar4;
    puVar4[2] = uVar12;
    puVar4[3] = uVar6;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar5), (int)puVar4 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar7;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar4;
}


