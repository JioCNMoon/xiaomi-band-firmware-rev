// FUN_0c8cb1d0 @ 0xc8cb1d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c86d6a4) */

uint * FUN_0c8cb1d0(uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  undefined8 uVar17;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  uVar6 = (uint)*(byte *)(param_1 + 9);
  iVar8 = *(int *)(param_1 + 0x10);
  if (uVar6 != 0) {
    iVar10 = 0;
    do {
      while (*(int *)(iVar8 + iVar10 * 4) != 0) {
        FUN_0c8fca6c();
        uVar6 = (uint)*(byte *)(param_1 + 9);
        iVar10 = iVar10 + 1;
        iVar8 = *(int *)(param_1 + 0x10);
        if ((int)uVar6 <= iVar10) goto FUN_0c86d698;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)uVar6);
  }
FUN_0c86d698:
  FUN_0c8fd1cc(iVar8);
  puVar3 = puRam20133f48;
  if (param_1 == 0) {
    return (uint *)0x1;
  }
  cVar16 = '\0';
  cVar15 = '\0';
  uVar6 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar13 = 0xca56dc5;
    uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar17 >> 0x20);
    puVar4 = (uint *)uVar17;
    if (cVar15 != cVar16) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar11 = &uStack_28;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar6;
    uStack_24 = param_1;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        param_1 = puVar4[3];
        puVar3 = *(uint **)(param_1 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar5 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar3[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar17 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar5;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar3 = *(uint **)((int)uVar17 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar3) {
          *(uint *)(iVar8 + 0xc) = uVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar3 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar3;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar15 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar15 = SBORROW4(param_1,uVar5);
        if (uVar5 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar11;
      if (cVar16 != cVar15) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar17 >> 0x20);
      puVar4 = (uint *)uVar17;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_1;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar10 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar8 + 0x18);
      uVar13 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar5 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar15 = SBORROW4(uVar5,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar2 + -0x50)) {
        uVar6 = *(uint *)((int)puVar2 + -0x4c);
        uVar5 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar6;
        puVar4[2] = uVar5;
        puVar4[3] = uVar7;
        uVar6 = *(uint *)((int)puVar2 + -0x3c);
        uVar5 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar6;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_1 = 0;
      if (cVar15 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar8 = FUN_0ca42594(puVar3);
    if (iVar8 < 0) {
      uVar5 = 0;
      iVar8 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_1);
      uVar5 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar8 = FUN_0ca42720(puVar3);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_1 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar8 = param_1 - 8;
      puVar3[7] = puVar3[7] - uVar5;
      puVar2 = (uint *)(iVar8 + uVar5);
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
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar12 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar2[3];
        }
        uVar5 = uVar5 + uVar6;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar8 = iVar8 - *(uint *)(param_1 - 8);
        uVar6 = *(uint *)(iVar8 + 4);
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar8 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar10 = *(int *)(iVar8 + 8);
        *(int *)(uVar7 + 8) = iVar10;
        if (iVar10 != 0) {
          *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar5 = uVar5 + (uVar6 & 0xfffffffc);
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 3 | uVar5;
        *puVar2 = uVar5;
      }
      uVar5 = *(uint *)(iVar8 + 4);
      uVar7 = uVar5 & 0xfffffffc;
      uVar6 = uVar5;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar5 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar10 = iVar9 + 0x2c;
      }
      else {
        iVar10 = 0x14c;
        iVar9 = 0x120;
      }
      uVar6 = iVar9 + (int)puVar3;
      uVar17 = CONCAT44(iVar10 + (int)puVar3,iVar8);
      uVar12 = iVar10 + (int)puVar3;
      uVar1 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar6 = *(uint *)(uVar5 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar7 <= uVar6)) {
          *(int *)(uVar12 + 8) = iVar8;
          *(uint *)(iVar8 + 8) = uVar5;
          *(uint *)(iVar8 + 0xc) = uVar12;
          *(int *)(uVar5 + 0xc) = iVar8;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar5 + 8);
        uVar12 = uVar5;
        uVar1 = uVar6;
      } while (uVar6 != 0);
    }
    *(int *)(uVar5 + 8) = iVar8;
    *(uint *)(iVar8 + 8) = uVar6;
    *(uint *)(iVar8 + 0xc) = uVar5;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar17 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar17;
      *(int *)(uVar6 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar7;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar17 >> 0x20);
    }
  }
  return puVar2;
}


