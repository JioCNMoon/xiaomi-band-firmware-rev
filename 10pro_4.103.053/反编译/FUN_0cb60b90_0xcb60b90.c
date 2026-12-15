// FUN_0cb60b90 @ 0xcb60b90  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb60b90(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint *unaff_r6;
  int in_r12;
  uint *puVar13;
  uint uVar14;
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
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_4;
  FUN_0cbb5f88(piRam2014f4e4);
  piVar3 = piRam2014f4e4;
  for (iVar9 = iRam2014f4f0; iVar9 != 0; iVar9 = *(int *)(iVar9 + -8)) {
    iVar12 = *(int *)(iVar9 + 0x10);
    cVar18 = SBORROW4(param_3,iVar12);
    cVar17 = param_3 - iVar12 < 0;
    if (param_3 == iVar12) {
      FUN_0cb5fd00(0x2014f4f0,iVar9);
      FUN_0cbb5fa0(piRam2014f4e4);
      FUN_0cbb616c(*(undefined4 *)(iVar9 + 0x10));
      if (*(code **)(iVar9 + 8) == (code *)0x0) {
        FUN_0cb60b24(*(undefined4 *)(iVar9 + 4),*(undefined1 *)(iVar9 + 0x14),
                     *(undefined4 *)(iVar9 + 0xc));
      }
      else {
        (**(code **)(iVar9 + 8))();
      }
      puVar2 = puRam20133f48;
      uVar7 = iVar9 - 8;
      uVar11 = 0x20133f48;
      if (uVar7 == 0) {
        return puRam20133f48;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar12 = FUN_0ca57a5c();
      if (iVar12 == 0) {
        uVar15 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar9 = (int)((ulonglong)uVar19 >> 0x20);
        puVar6 = (uint *)uVar19;
        if (cVar17 != cVar18) goto code_r0x0ca56e66;
        puStack_20 = puVar2;
        puVar13 = &uStack_28;
        uVar8 = puVar6[1] & 0xfffffffc;
        uStack_28 = uVar11;
        uStack_24 = uVar7;
        puStack_18 = (undefined1 *)puVar5;
        if ((puVar6[1] & 1) != 0) {
          if (uVar8 < 8) goto LAB_0ca56e24;
          puVar2 = (uint *)(*(int *)(iVar9 + 8) + 1);
          *(uint **)(iVar9 + 8) = puVar2;
          *(uint *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + uVar8;
          return puVar2;
        }
        if (uVar8 < 0x10) {
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
          goto LAB_0ca56e24;
        }
        uVar7 = puVar6[3];
        puVar2 = *(uint **)(uVar7 + 8);
        if (puVar2 != puVar6) goto LAB_0ca56e2e;
        uVar7 = *(uint *)(uVar7 + 4);
        if (uVar8 < (uVar7 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar7 = puVar2[2];
        if (uVar7 != 0) goto LAB_0ca56e3e;
        goto LAB_0ca56e04;
      }
      if ((puVar2[0x59] != 0) && (puVar5 = (uint *)FUN_0ca55ee0(), -1 < (int)puVar5)) {
        return puVar5;
      }
      iVar12 = FUN_0ca42594(puVar2);
      if (iVar12 < 0) {
        uVar7 = 0;
        iVar12 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        goto LAB_0ca56ca6;
      }
      FUN_0ca5690c(puVar2,uVar7);
      uVar8 = *(uint *)(iVar9 + -0xc);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar7,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar9 = FUN_0ca42720(puVar2);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(iVar9 + -0xc) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      iVar12 = iVar9 + -0x10;
      puVar2[7] = puVar2[7] - uVar8;
      puVar5 = (uint *)(iVar12 + uVar8);
      uVar11 = puVar5[1];
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar5 = uVar8;
        puVar5[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar5 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar5 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar7 = puVar5[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar5[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar5[3];
        }
        uVar8 = uVar8 + uVar11;
        *(uint *)(iVar9 + -0xc) = *(uint *)(iVar9 + -0xc) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar5 = unaff_r6;
      }
      if (*(int *)(iVar9 + -0xc) << 0x1e < 0) {
        iVar12 = iVar12 - *(uint *)(iVar9 + -0x10);
        uVar11 = *(uint *)(iVar12 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(iVar9 + -0x10) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar12 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar9 = *(int *)(iVar12 + 8);
        *(int *)(uVar7 + 8) = iVar9;
        if (iVar9 != 0) {
          *(undefined4 *)(iVar9 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
        }
        uVar8 = uVar8 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar8;
        *puVar5 = uVar8;
      }
      uVar7 = *(uint *)(iVar12 + 4);
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar9 = iVar10 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar2;
      uVar19 = CONCAT44(iVar9 + (int)puVar2,iVar12);
      uVar14 = iVar9 + (int)puVar2;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      goto LAB_0ca56bd4;
    }
  }
  if (piRam2014f4e4 == (int *)0x0) {
    return (uint *)0x0;
  }
  if (piRam2014f4e4 == (int *)0x0) {
LAB_0ca46370:
    puVar4 = (undefined4 *)FUN_0ca40254();
    *puVar4 = 0x16;
    return (uint *)0xffffffff;
  }
  iVar9 = *piRam2014f4e4;
  if ((piRam2014f4e4[1] & 4U) != 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    goto LAB_0ca46370;
  }
  if (-1 < iVar9) {
    if (iVar9 == 0x7fffffff) {
      iVar9 = 0x4b;
      goto LAB_0ca46358;
    }
    ExclusiveAccess(piRam2014f4e4);
    iVar12 = *piRam2014f4e4;
    if (iVar12 == iVar9) {
      *piRam2014f4e4 = iVar9 + 1;
      in_r12 = 0;
    }
    if (iVar12 == iVar9 && in_r12 == 0) {
      return (uint *)0x0;
    }
  }
  puVar2 = (uint *)FUN_0ca67ffc(piVar3);
  if (-1 < (int)puVar2) {
    return puVar2;
  }
  iVar9 = -(int)puVar2;
LAB_0ca46358:
  piVar3 = (int *)FUN_0ca40254();
  *piVar3 = iVar9;
  return (uint *)0xffffffff;
LAB_0ca56e3e:
  unaff_r6 = *(uint **)(uVar7 + 0xc);
  cVar17 = SBORROW4((int)unaff_r6,(int)puVar2);
  if (unaff_r6 == puVar2) {
    if (*(uint *)(uVar7 + 4) < 4) {
LAB_0ca56e04:
      iVar9 = (int)((ulonglong)uVar19 >> 0x20);
      *(uint *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + uVar8;
      *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
      puVar2 = *(uint **)((int)uVar19 + 4);
      if (*(uint **)(iVar9 + 0xc) < puVar2) {
        *(uint *)(iVar9 + 0xc) = uVar8;
      }
      return puVar2;
    }
    uVar7 = *(uint *)(uVar7 + 4) & 0xfffffffc;
    cVar17 = SBORROW4(uVar7,uVar8);
    if (uVar8 <= uVar7) goto LAB_0ca56e04;
    FUN_0ca3dfe4(0x2ccfdb94,0x50);
  }
  cVar18 = '\0';
  uVar15 = 0xca56e63;
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
  puVar5 = puVar13;
  if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca56e66:
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  puVar6 = (uint *)uVar19;
  *(undefined4 *)((int)puVar5 + -4) = uVar15;
  *(uint **)((int)puVar5 + -8) = puVar5;
  *(uint **)((int)puVar5 + -0xc) = unaff_r6;
  *(uint **)((int)puVar5 + -0x10) = puVar2;
  *(uint *)((int)puVar5 + -0x14) = uVar7;
  puVar13 = (uint *)((int)puVar5 + -0x50);
  *(undefined4 *)((int)puVar5 + -0x4c) = 0;
  *(undefined4 *)((int)puVar5 + -0x48) = 0;
  *(undefined4 *)((int)puVar5 + -0x44) = 0;
  *(undefined4 *)((int)puVar5 + -0x40) = 0;
  *(undefined4 *)((int)puVar5 + -0x3c) = 0;
  *(undefined4 *)((int)puVar5 + -0x38) = 0;
  *(undefined4 *)((int)puVar5 + -0x50) = 0;
  FUN_0ca56f38(iVar9);
  FUN_0ca572b0(iVar9,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
  iVar12 = *(int *)(iVar9 + 0x14);
  *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
  iVar10 = *(int *)(iVar9 + 0x18);
  uVar15 = *(undefined4 *)(iVar9 + 0x164);
  *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
  *(int *)((int)puVar5 + -0x38) = iVar10 + 0x170;
  FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar15);
  uVar8 = *(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c);
  cVar17 = SBORROW4(uVar8,*(uint *)((int)puVar5 + -0x50));
  *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
  *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
  if (uVar8 == *(uint *)((int)puVar5 + -0x50)) {
    uVar11 = *(uint *)((int)puVar5 + -0x4c);
    uVar7 = *(uint *)((int)puVar5 + -0x48);
    uVar8 = *(uint *)((int)puVar5 + -0x44);
    *puVar6 = *(uint *)((int)puVar5 + -0x50);
    puVar6[1] = uVar11;
    puVar6[2] = uVar7;
    puVar6[3] = uVar8;
    uVar11 = *(uint *)((int)puVar5 + -0x3c);
    uVar7 = *(uint *)((int)puVar5 + -0x38);
    puVar6[4] = *(uint *)((int)puVar5 + -0x40);
    puVar6[5] = uVar11;
    puVar6[6] = uVar7;
    return puVar6;
  }
  uVar16 = 0xca56ef3;
  uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
  puVar2 = (uint *)0x0;
  uVar7 = 0;
  if (cVar17 == '\0') {
    *(undefined4 *)((int)puVar5 + -0x54) = uVar16;
    *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
    *(undefined4 *)((int)puVar5 + -0x5c) = 0;
    FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar5 + -0x7c));
    *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
    *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
    *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
    *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
    *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
    puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
    return puVar2;
  }
LAB_0ca56e24:
  FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
  FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
  uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
  goto LAB_0ca56e3e;
LAB_0ca56bd4:
  uVar7 = uVar1;
  uVar11 = *(uint *)(uVar7 + 4);
  if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
    *(int *)(uVar14 + 8) = iVar12;
    *(uint *)(iVar12 + 8) = uVar7;
    *(uint *)(iVar12 + 0xc) = uVar14;
    *(int *)(uVar7 + 0xc) = iVar12;
    goto LAB_0ca56be2;
  }
  uVar11 = *(uint *)(uVar7 + 8);
  uVar14 = uVar7;
  uVar1 = uVar11;
  if (uVar11 == 0) {
LAB_0ca56ca6:
    *(int *)(uVar7 + 8) = iVar12;
    *(uint *)(iVar12 + 8) = uVar11;
    *(uint *)(iVar12 + 0xc) = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar2), (int)puVar5 < 0) {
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
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar9 = (int)uVar19;
      *(int *)(uVar11 + 0x34) = iVar9;
      *(uint *)(iVar9 + 8) = uVar7;
      *(int *)(iVar9 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
    return puVar5;
  }
  goto LAB_0ca56bd4;
}


