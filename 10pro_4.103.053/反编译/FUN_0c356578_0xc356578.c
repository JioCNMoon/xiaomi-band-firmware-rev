// FUN_0c356578 @ 0xc356578  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c356578(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r4;
  int iVar10;
  undefined4 uVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint *puStack_40;
  undefined4 in_stack_ffffffc4;
  
  iVar10 = iRam20101e14;
  if (iRam20101e14 != 0) {
    uVar11 = *(undefined4 *)(iRam20101e14 + 4);
    iVar12 = iRam20101e14 + 8;
    FUN_0ca4584c(iVar12);
    iVar1 = FUN_0c347f3c(uVar11);
    while( true ) {
      if (iVar1 == 0) {
        FUN_0ca458a8(iVar12);
        return (uint *)0x0;
      }
      puVar2 = (undefined4 *)FUN_0c347f80(iVar1);
      if (param_2 == puVar2) break;
      iVar1 = FUN_0c347f5c(uVar11,iVar1);
    }
    *(char *)(iVar10 + 1) = *(char *)(iVar10 + 1) + -1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_2;
    }
    FUN_0c347fd8(uVar11,iVar1);
    FUN_0ca458a8(iVar12);
    return (uint *)0x1;
  }
  uVar3 = FUN_0ca3dfe4(0x2cbfa3e8,0x74,0);
  cVar17 = SBORROW4(unaff_r4,0xbf);
  cVar16 = unaff_r4 + -0xbf < 0;
  if (uVar3 == 0) {
    return (uint *)0x0;
  }
  iVar10 = uVar3 + 8;
  FUN_0ca4584c(iVar10);
  FUN_0c347e50(*(undefined4 *)(uVar3 + 4));
  FUN_0ca458a8(iVar10);
  FUN_0ca45784(iVar10);
  puVar5 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (uVar3 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xffffffd0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar11 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar18 >> 0x20);
    puVar6 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_40 = puVar5;
    puVar13 = &uStack_48;
    uVar7 = puVar6[1] & 0xfffffffc;
    uStack_48 = uVar9;
    uStack_44 = uVar3;
    if ((puVar6[1] & 1) == 0) {
      if (0xf < uVar7) {
        uVar3 = puVar6[3];
        puVar5 = *(uint **)(uVar3 + 8);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        uVar3 = *(uint *)(uVar3 + 4);
        if (uVar7 < (uVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar3 = puVar5[2];
        if (uVar3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar7;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar5 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar5) {
          *(uint *)(iVar10 + 0xc) = uVar7;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar7) {
      puVar5 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar5;
      *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar7;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar3 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(uVar3 + 4) < 4) goto LAB_0ca56e04;
        uVar3 = *(uint *)(uVar3 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar3,uVar7);
        if (uVar7 <= uVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar11 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar13;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar10 = (int)((ulonglong)uVar18 >> 0x20);
      puVar6 = (uint *)uVar18;
      *(undefined4 *)((int)puVar4 + -4) = uVar11;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar5;
      *(uint *)((int)puVar4 + -0x14) = uVar3;
      puVar13 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar10);
      FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar1 = *(int *)(iVar10 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar10 + 0x18);
      uVar11 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar1 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar11);
      uVar7 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar16 = SBORROW4(uVar7,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar7 == *(uint *)((int)puVar4 + -0x50)) {
        uVar3 = *(uint *)((int)puVar4 + -0x4c);
        uVar9 = *(uint *)((int)puVar4 + -0x48);
        uVar7 = *(uint *)((int)puVar4 + -0x44);
        *puVar6 = *(uint *)((int)puVar4 + -0x50);
        puVar6[1] = uVar3;
        puVar6[2] = uVar9;
        puVar6[3] = uVar7;
        uVar3 = *(uint *)((int)puVar4 + -0x3c);
        uVar9 = *(uint *)((int)puVar4 + -0x38);
        puVar6[4] = *(uint *)((int)puVar4 + -0x40);
        puVar6[5] = uVar3;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar15 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      uVar3 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar4 + -0x7c));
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
    iVar10 = FUN_0ca42594(puVar5);
    if (iVar10 < 0) {
      uVar3 = 0;
      iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,uVar3);
      uVar7 = *(uint *)(uVar3 - 4);
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_58,0,0x20);
        FUN_0c9e8620(0,&uStack_58,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar3,uStack_58,uStack_54,uStack_50,uStack_4c,
                     uStack_48,uStack_44,puStack_40,in_stack_ffffffc4);
        iVar10 = FUN_0ca42720(puVar5);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(uVar3 - 4) = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      iVar10 = uVar3 - 8;
      puVar5[7] = puVar5[7] - uVar7;
      puVar4 = (uint *)(iVar10 + uVar7);
      uVar9 = puVar4[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar7;
        puVar4[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar4[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar4[3];
        }
        uVar7 = uVar7 + uVar9;
        *(uint *)(uVar3 - 4) = *(uint *)(uVar3 - 4) & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar4 = unaff_r6;
      }
      if (*(int *)(uVar3 - 4) << 0x1e < 0) {
        iVar10 = iVar10 - *(uint *)(uVar3 - 8);
        uVar9 = *(uint *)(iVar10 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar10 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar1 = *(int *)(iVar10 + 8);
        *(int *)(uVar8 + 8) = iVar1;
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
        }
        uVar7 = uVar7 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar7;
        *puVar4 = uVar7;
      }
      uVar3 = *(uint *)(iVar10 + 4);
      uVar7 = uVar3 & 0xfffffffc;
      uVar9 = uVar3;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar3 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar1 = iVar12 + 0x2c;
      }
      else {
        iVar1 = 0x14c;
        iVar12 = 0x120;
      }
      uVar9 = iVar12 + (int)puVar5;
      uVar18 = CONCAT44(iVar1 + (int)puVar5,iVar10);
      uVar8 = iVar1 + (int)puVar5;
      uVar14 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar14;
        uVar9 = *(uint *)(uVar3 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar8 + 8) = iVar10;
          *(uint *)(iVar10 + 8) = uVar3;
          *(uint *)(iVar10 + 0xc) = uVar8;
          *(int *)(uVar3 + 0xc) = iVar10;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar3 + 8);
        uVar8 = uVar3;
        uVar14 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar3 + 8) = iVar10;
    *(uint *)(iVar10 + 8) = uVar9;
    *(uint *)(iVar10 + 0xc) = uVar3;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar10 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar8;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar4;
}


