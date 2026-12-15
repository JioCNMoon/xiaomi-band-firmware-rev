// FUN_0cbb481c @ 0xcbb481c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb481c(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *unaff_r6;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_4;
  piVar6 = (int *)FUN_0cbb5514(param_3 + 8);
  if (piVar6 != (int *)0x0) {
    if ((ushort)param_3[2] == 0) {
      iVar12 = *piVar6;
      *(undefined2 *)(piVar6 + 4) = *param_3;
      while (iVar12 != 0) {
        FUN_0cbb5bd0(piVar6,iVar12,1,0);
        iVar12 = *(int *)(iVar12 + -8);
        in_NG = iVar12 < 0;
        in_OV = '\0';
      }
    }
    else {
      in_NG = '\0';
      FUN_0cbb4028(piVar6,(uint)(ushort)param_3[2] << 8 | 1);
    }
  }
  puVar4 = puRam20133f48;
  uVar11 = 0x20133f48;
  if (param_3 == (undefined2 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    puVar3 = (undefined2 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar11;
    puStack_24 = param_3;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined2 *)0xf < puVar3) {
        param_3 = (undefined2 *)puVar5[3];
        puVar4 = *(uint **)(param_3 + 4);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_3 = *(undefined2 **)(param_3 + 2);
        if (puVar3 < (undefined2 *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (undefined2 *)puVar4[2];
        if (param_3 != (undefined2 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)puVar3;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar4) {
          *(undefined2 **)(iVar12 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined2 *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar4;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar3;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (undefined2 *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_3,(int)puVar3);
        if (puVar3 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined2 **)((int)puVar2 + -0x14) = param_3;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar12 + 0x18);
      uVar15 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      puVar3 = (undefined2 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)puVar3,(int)*(undefined2 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined2 **)((int)puVar2 + -0x50)) {
        uVar11 = *(uint *)((int)puVar2 + -0x4c);
        uVar7 = *(uint *)((int)puVar2 + -0x48);
        uVar8 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar11;
        puVar5[2] = uVar7;
        puVar5[3] = uVar8;
        uVar11 = *(uint *)((int)puVar2 + -0x3c);
        uVar7 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar11;
        puVar5[6] = uVar7;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_3 = (undefined2 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar12 = FUN_0ca42594(puVar4);
    if (iVar12 < 0) {
      uVar7 = 0;
      puVar3 = (undefined2 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_3);
      uVar7 = *(uint *)(param_3 + -2);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar12 = FUN_0ca42720(puVar4);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_3 + -2) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar3 = param_3 + -4;
      puVar4[7] = puVar4[7] - uVar7;
      puVar2 = (uint *)((int)puVar3 + uVar7);
      uVar11 = puVar2[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar7;
        puVar2[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar2[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar7 = uVar7 + uVar11;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        puVar3 = (undefined2 *)((int)puVar3 - *(uint *)(param_3 + -4));
        uVar11 = *(uint *)(puVar3 + 2);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(puVar3 + 6);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(puVar3 + 4);
        *(int *)(uVar8 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(puVar3 + 6);
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        *(uint *)(puVar3 + 2) = *(uint *)(puVar3 + 2) & 3 | uVar7;
        *puVar2 = uVar7;
      }
      uVar7 = *(uint *)(puVar3 + 2);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar12 = iVar9 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar4;
      uVar19 = CONCAT44(iVar12 + (int)puVar4,puVar3);
      uVar14 = iVar12 + (int)puVar4;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(undefined2 **)(uVar14 + 8) = puVar3;
          *(uint *)(puVar3 + 4) = uVar7;
          *(uint *)(puVar3 + 6) = uVar14;
          *(undefined2 **)(uVar7 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar14 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined2 **)(uVar7 + 8) = puVar3;
    *(uint *)(puVar3 + 4) = uVar11;
    *(uint *)(puVar3 + 6) = uVar7;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      iVar12 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar8;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}


