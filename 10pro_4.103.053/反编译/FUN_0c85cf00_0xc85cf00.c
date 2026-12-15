// FUN_0c85cf00 @ 0xc85cf00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c85cf00(ushort *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  ushort *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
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
  ushort *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (ushort *)0x0) {
    return (uint *)0x0;
  }
  puVar2 = *(uint **)(param_1 + 2);
  if (puVar2 != (uint *)0x0) {
    if (*param_1 != 0) {
      iVar10 = 0;
      do {
        while( true ) {
          FUN_0ca57f88(puVar2[iVar10 * 4]);
          puVar2 = *(uint **)(param_1 + 2);
          if (((short)puVar2[iVar10 * 4 + 1] != 0xd) && ((short)puVar2[iVar10 * 4 + 1] != 0xe))
          break;
          FUN_0ca57f88(puVar2[iVar10 * 4 + 2]);
          iVar10 = iVar10 + 1;
          puVar2 = *(uint **)(param_1 + 2);
          if ((int)(uint)*param_1 <= iVar10) goto LAB_0c85cf46;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(uint)*param_1);
    }
LAB_0c85cf46:
    puVar2 = (uint *)FUN_0ca57f88();
  }
  puVar11 = puRam20133f48;
  cVar17 = '\0';
  cVar16 = param_2 < 0;
  if (param_2 == 0) {
    return puVar2;
  }
  uVar9 = 0x20133f48;
  if (param_1 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar11;
    puVar12 = &uStack_28;
    puVar3 = (ushort *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar9;
    puStack_24 = param_1;
    if ((puVar4[1] & 1) == 0) {
      if ((ushort *)0xf < puVar3) {
        param_1 = (ushort *)puVar4[3];
        puVar11 = *(uint **)(param_1 + 4);
        if (puVar11 != puVar4) goto LAB_0ca56e2e;
        param_1 = *(ushort **)(param_1 + 2);
        if (puVar3 < (ushort *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (ushort *)puVar11[2];
        if (param_1 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar18 >> 0x20);
        *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + (int)puVar3;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar2) {
          *(ushort **)(iVar10 + 0xc) = puVar3;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar3) {
      puVar2 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar2;
      *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + (int)puVar3;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 6);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if (*(uint *)(param_1 + 2) < 4) goto LAB_0ca56e04;
        param_1 = (ushort *)(*(uint *)(param_1 + 2) & 0xfffffffc);
        cVar16 = SBORROW4((int)param_1,(int)puVar3);
        if (puVar3 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar14 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar12;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar11;
      *(ushort **)((int)puVar2 + -0x14) = param_1;
      puVar12 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar7 = *(int *)(iVar10 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar10 + 0x18);
      uVar14 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      puVar3 = (ushort *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar16 = SBORROW4((int)puVar3,(int)*(ushort **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(ushort **)((int)puVar2 + -0x50)) {
        uVar9 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar9;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar9 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar9;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      param_1 = (ushort *)0x0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar2 + -0x7c));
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
  if ((puVar11[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar10 = FUN_0ca42594(puVar11);
    if (iVar10 < 0) {
      uVar5 = 0;
      puVar3 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,param_1);
      uVar5 = *(uint *)(param_1 + -2);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar10 = FUN_0ca42720(puVar11);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(param_1 + -2) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      puVar3 = param_1 + -4;
      puVar11[7] = puVar11[7] - uVar5;
      puVar2 = (uint *)((int)puVar3 + uVar5);
      uVar9 = puVar2[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar5;
        puVar2[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar6 = puVar2[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar13 = puVar2[2];
        *(uint *)(uVar6 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar9;
        *(uint *)(param_1 + -2) = *(uint *)(param_1 + -2) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 + -2) << 0x1e < 0) {
        puVar3 = (ushort *)((int)puVar3 - *(uint *)(param_1 + -4));
        uVar9 = *(uint *)(puVar3 + 2);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 + -4) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(puVar3 + 6);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(puVar3 + 4);
        *(int *)(uVar6 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(puVar3 + 6);
        }
        uVar5 = uVar5 + (uVar9 & 0xfffffffc);
        *(uint *)(puVar3 + 2) = *(uint *)(puVar3 + 2) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(puVar3 + 2);
      uVar6 = uVar5 & 0xfffffffc;
      uVar9 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar5 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar10 = iVar7 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar7 = 0x120;
      }
      uVar9 = iVar7 + (int)puVar11;
      uVar18 = CONCAT44(iVar10 + (int)puVar11,puVar3);
      uVar13 = iVar10 + (int)puVar11;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar9 = *(uint *)(uVar5 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar6 <= uVar9)) {
          *(ushort **)(uVar13 + 8) = puVar3;
          *(uint *)(puVar3 + 4) = uVar5;
          *(uint *)(puVar3 + 6) = uVar13;
          *(ushort **)(uVar5 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar5 + 8);
        uVar13 = uVar5;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(ushort **)(uVar5 + 8) = puVar3;
    *(uint *)(puVar3 + 4) = uVar9;
    *(uint *)(puVar3 + 6) = uVar5;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar11), (int)puVar2 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar6;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


