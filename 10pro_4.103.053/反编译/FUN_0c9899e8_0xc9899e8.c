// FUN_0c9899e8 @ 0xc9899e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c9899e8(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  uint *unaff_r6;
  undefined4 uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 uVar18;
  uint uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined2 auStack_d8 [4];
  undefined8 uStack_d0;
  undefined2 uStack_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  ushort uStack_aa;
  int iStack_a8;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 *puStack_48;
  uint *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  func_0x0c596e18(auStack_d8,0,0xc0);
  uStack_d0 = *(undefined8 *)(param_1 + 2);
  auStack_d8[0] = 0x119;
  uStack_bc = param_1[7];
  bVar1 = *(byte *)(param_1 + 5);
  uStack_b0 = param_1[10];
  uStack_c0 = param_1[4];
  uStack_ac = *(undefined1 *)(param_1 + 0xb);
  uStack_c8 = 0x32;
  uStack_b8 = param_1[8];
  uStack_b4 = param_1[9];
  uStack_aa = (ushort)bVar1;
  iStack_a8 = ps_record_2(bVar1,0x4b);
  if (iStack_a8 == 0) {
    uStack_aa = 0;
  }
  else if (bVar1 != 0) {
    iVar16 = 0;
    do {
      iVar12 = iVar16 * 0x4b;
      *(undefined1 *)(iStack_a8 + iVar12) = *(undefined1 *)(param_1[0xc] + iVar12);
      *(undefined1 *)(iStack_a8 + iVar12 + 1) = *(undefined1 *)(param_1[0xc] + iVar12 + 1);
      *(undefined1 *)(iStack_a8 + iVar12 + 2) = *(undefined1 *)(param_1[0xc] + iVar12 + 2);
      *(undefined1 *)(iStack_a8 + iVar12 + 3) = *(undefined1 *)(param_1[0xc] + iVar12 + 3);
      iVar6 = param_1[0xc];
      *(undefined4 *)(iStack_a8 + iVar12 + 4) = *(undefined4 *)(iVar6 + iVar12 + 4);
      *(undefined2 *)(iStack_a8 + iVar12 + 8) = *(undefined2 *)(iVar6 + iVar12 + 8);
      *(undefined1 *)(iStack_a8 + iVar12 + 10) = *(undefined1 *)(param_1[0xc] + iVar12 + 10);
      iVar6 = param_1[0xc];
      puVar7 = (undefined4 *)(iVar6 + iVar12 + 0xb);
      puVar11 = (undefined4 *)(iStack_a8 + iVar12 + 0xb);
      do {
        uVar15 = *puVar7;
        uVar18 = puVar7[1];
        uVar14 = puVar7[2];
        uVar9 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar11 = uVar15;
        puVar11[1] = uVar18;
        puVar11[2] = uVar14;
        puVar11[3] = uVar9;
        puVar11 = puVar11 + 4;
      } while (puVar7 != (undefined4 *)(iVar6 + iVar12 + 0x4b));
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)(uint)uStack_aa);
  }
  FUN_0c9891e0(*param_1,auStack_d8);
  FUN_0ca57f88(iStack_a8);
  iVar16 = 0;
  if (*(char *)(param_1 + 5) != '\0') {
    do {
      FUN_0ca57f88(*(undefined4 *)(param_1[6] + iVar16 * 8 + 4));
      iVar16 = iVar16 + 1;
    } while (iVar16 < (int)(uint)*(byte *)(param_1 + 5));
  }
  FUN_0ca57f88(param_1[6]);
  FUN_0ca57f88(param_1[0xc]);
  puVar4 = puRam20133f48;
  cVar21 = SCARRY4((int)auStack_d8,0xc4);
  cVar20 = (int)&stack0xffffffec < 0;
  uVar13 = 0x20133f48;
  if (param_1 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar16 = FUN_0ca57a5c();
  if (iVar16 == 0) {
    uVar9 = 0xca56dc5;
    uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar16 = (int)((ulonglong)uVar22 >> 0x20);
    puVar5 = (uint *)uVar22;
    if (cVar20 != cVar21) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar17 = &uStack_28;
    puVar7 = (undefined4 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = param_1;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar7) {
        param_1 = (undefined4 *)puVar5[3];
        puVar4 = (uint *)param_1[2];
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_1 = (undefined4 *)param_1[1];
        if (puVar7 < (undefined4 *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (undefined4 *)puVar4[2];
        if (param_1 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar16 = (int)((ulonglong)uVar22 >> 0x20);
        *(int *)(iVar16 + 0x14) = *(int *)(iVar16 + 0x14) + (int)puVar7;
        *(int *)(iVar16 + 4) = *(int *)(iVar16 + 4) + 1;
        puVar4 = *(uint **)((int)uVar22 + 4);
        if (*(uint **)(iVar16 + 0xc) < puVar4) {
          *(undefined4 **)(iVar16 + 0xc) = puVar7;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar7) {
      puVar4 = (uint *)(*(int *)(iVar16 + 8) + 1);
      *(uint **)(iVar16 + 8) = puVar4;
      *(int *)(iVar16 + 0x10) = *(int *)(iVar16 + 0x10) + (int)puVar7;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (undefined4 *)(param_1[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)puVar7);
        if (puVar7 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar21 = '\0';
      uVar9 = 0xca56e63;
      uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar16 = (int)((ulonglong)uVar22 >> 0x20);
      puVar5 = (uint *)uVar22;
      *(undefined4 *)((int)puVar3 + -4) = uVar9;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(undefined4 **)((int)puVar3 + -0x14) = param_1;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar16);
      FUN_0ca572b0(iVar16,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar16 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar6 = *(int *)(iVar16 + 0x18);
      uVar9 = *(undefined4 *)(iVar16 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar6 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar9);
      puVar7 = (undefined4 *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar20 = SBORROW4((int)puVar7,(int)*(undefined4 **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar7 == *(undefined4 **)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar13;
        puVar5[2] = uVar8;
        puVar5[3] = uVar10;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar13;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar14 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = (undefined4 *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar16 = FUN_0ca42594(puVar4);
    if (iVar16 < 0) {
      uVar8 = 0;
      puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar8 = param_1[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uStack_40 = uStack_1c;
        puStack_44 = puStack_20;
        uVar13 = 0x2ce28000;
        puStack_48 = puStack_24;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        puStack_60 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar16 = FUN_0ca42720(puVar4);
        if (iVar16 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      param_1[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar7 = param_1 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar3 = (uint *)((int)puVar7 + uVar8);
      uVar13 = puVar3[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar19 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar19;
        if (uVar19 != 0) {
          *(uint *)(uVar19 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar13;
        param_1[-1] = param_1[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if ((int)(param_1[-1] << 0x1e) < 0) {
        puVar7 = (undefined4 *)((int)puVar7 - param_1[-2]);
        uVar13 = puVar7[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar7[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar16 = puVar7[2];
        *(int *)(uVar10 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = puVar7[3];
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = puVar7[1];
      uVar10 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar16 = iVar12 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar12 = 0x120;
      }
      uVar13 = iVar12 + (int)puVar4;
      uVar22 = CONCAT44(iVar16 + (int)puVar4,puVar7);
      uVar19 = iVar16 + (int)puVar4;
      uVar2 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
          *(undefined4 **)(uVar19 + 8) = puVar7;
          puVar7[2] = uVar8;
          puVar7[3] = uVar19;
          *(undefined4 **)(uVar8 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar19 = uVar8;
        uVar2 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar8 + 8) = puVar7;
    puVar7[2] = uVar13;
    puVar7[3] = uVar8;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar16 = (int)uVar22;
      *(int *)(uVar13 + 0x34) = iVar16;
      *(uint *)(iVar16 + 8) = uVar10;
      *(int *)(iVar16 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
    }
  }
  return puVar3;
}


