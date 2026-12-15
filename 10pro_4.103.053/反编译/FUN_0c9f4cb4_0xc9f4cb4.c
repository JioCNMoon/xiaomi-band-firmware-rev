// FUN_0c9f4cb4 @ 0xc9f4cb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c9f4cb4(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  bool bVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  piVar13 = *(int **)(param_1 + 0x28);
  puStack_18 = param_4;
  if (*(int *)(*piVar13 + 0x4c) == 0) {
    piVar9 = piVar13 + 4;
    do {
      bVar19 = *piVar9 == 0x7fffffff;
      if ((bVar19) && (bVar19 = (bool)hasExclusiveAccess(piVar9), bVar19)) {
        *piVar9 = *(int *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar19) && (iVar2 = FUN_0ca67ca8(piVar9), iVar2 < 0)) &&
            ((iVar2 == -4 || (iVar2 == -0x7d))));
    uVar7 = 0;
  }
  else {
    bVar6 = 0;
    bVar19 = (bool)isCurrentModePrivileged();
    if (bVar19) {
      uVar16 = getBasePriority();
      bVar6 = (byte)uVar16;
    }
    uVar7 = (uint)bVar6;
    bVar19 = (bool)isCurrentModePrivileged();
    if (bVar19) {
      setBasePriority(0x80);
    }
  }
  piVar9 = *(int **)(param_1 + 0x24);
  *(int **)(*(int *)(param_1 + 0x20) + 4) = piVar9;
  iVar2 = *(int *)(param_1 + 0x20);
  *piVar9 = iVar2;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  cVar20 = SBORROW4(piVar13[3],1);
  iVar11 = piVar13[3] + -1;
  cVar18 = iVar11 < 0;
  piVar13[3] = iVar11;
  if (*(int *)(*piVar13 + 0x4c) == 0) {
    puVar4 = (uint *)(piVar13 + 4);
    uVar8 = *puVar4 & 0x7fffffff;
    ExclusiveAccess(puVar4);
    uVar7 = *puVar4;
    bVar19 = uVar7 == uVar8;
    if (bVar19) {
      *puVar4 = 0x7fffffff;
      iVar2 = 0;
    }
    iVar11 = uVar7 - uVar8;
    if (bVar19) {
      iVar11 = iVar2;
    }
    cVar18 = iVar11 < 0;
    cVar20 = !bVar19 && SBORROW4(uVar7,uVar8);
    if (!bVar19 || iVar2 != 0) {
      FUN_0ca67ffc(puVar4);
    }
  }
  else {
    bVar19 = (bool)isCurrentModePrivileged();
    if (bVar19) {
      setBasePriority(uVar7);
    }
  }
  puVar4 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar16 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar21 >> 0x20);
    puVar5 = (uint *)uVar21;
    if (cVar18 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar14 = &uStack_28;
    uVar8 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar7;
    uStack_24 = param_1;
    puStack_18 = (undefined1 *)puVar3;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar8) {
        param_1 = puVar5[3];
        puVar4 = *(uint **)(param_1 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar8 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar4[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + uVar8;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar4 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar4) {
          *(uint *)(iVar2 + 0xc) = uVar8;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar8) {
      puVar4 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar4;
      *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + uVar8;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_1,uVar8);
        if (uVar8 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar16 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar20 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar21 >> 0x20);
      puVar5 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_1;
      puVar14 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar2 + 0x18);
      uVar16 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      uVar8 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar18 = SBORROW4(uVar8,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar8 == *(uint *)((int)puVar3 + -0x50)) {
        uVar7 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar7;
        puVar5[2] = uVar8;
        puVar5[3] = uVar10;
        uVar7 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar7;
        puVar5[6] = uVar8;
        return puVar5;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_1 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar2 = FUN_0ca42594(puVar4);
    if (iVar2 < 0) {
      uVar8 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_1);
      uVar8 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar2 = FUN_0ca42720(puVar4);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_1 - 4) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar2 = param_1 - 8;
      puVar4[7] = puVar4[7] - uVar8;
      puVar3 = (uint *)(iVar2 + uVar8);
      uVar7 = puVar3[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar7;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_1 - 8);
        uVar7 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = *(uint *)(iVar2 + 0xc);
        if (uVar10 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar2 + 8);
        *(int *)(uVar10 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar8 = uVar8 + (uVar7 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = *(uint *)(iVar2 + 4);
      uVar10 = uVar8 & 0xfffffffc;
      uVar7 = uVar8;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar8 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar7 = iVar12 + (int)puVar4;
      uVar21 = CONCAT44(iVar11 + (int)puVar4,iVar2);
      uVar15 = iVar11 + (int)puVar4;
      uVar1 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar1;
        uVar7 = *(uint *)(uVar8 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar10 <= uVar7)) {
          *(int *)(uVar15 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar8;
          *(uint *)(iVar2 + 0xc) = uVar15;
          *(int *)(uVar8 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar8 + 8);
        uVar15 = uVar8;
        uVar1 = uVar7;
      } while (uVar7 != 0);
    }
    *(int *)(uVar8 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = uVar7;
    *(uint *)(iVar2 + 0xc) = uVar8;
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar21;
      *(int *)(uVar7 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar10;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


