// FUN_0c8f8b2c @ 0xc8f8b2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c8f8b2c(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  uint *unaff_r6;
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
  undefined4 in_stack_ffffffe4;
  
  uVar9 = (uint)*(byte *)(param_2 + 8);
  cVar18 = SBORROW4(uVar9 - 0x31,0x14);
  switch(uVar9) {
  case 0x31:
    pcVar10 = *(code **)(param_2 + 0x4a0);
    cVar18 = false;
    pcVar1 = pcVar10;
    break;
  case 0x32:
  case 0x3d:
    pcVar10 = *(code **)(param_2 + 0x1c);
    goto joined_r0x0c8f8be2;
  default:
    iVar7 = *(int *)(param_2 + 4);
    if (iVar7 == iRam20118c14) {
      iVar7 = 0;
    }
    else if (iVar7 == iRam20118c3c) {
      iVar7 = 1;
    }
    else if (iVar7 == iRam20118c64) {
      iVar7 = 2;
    }
    else if (iVar7 == iRam20118c8c) {
      iVar7 = 3;
    }
    else if (iVar7 == iRam20118cb4) {
      iVar7 = 4;
    }
    else if (iVar7 == iRam20118cdc) {
      iVar7 = 5;
    }
    else if (iVar7 == iRam20118d04) {
      iVar7 = 6;
    }
    else if (iVar7 == iRam20118d2c) {
      iVar7 = 7;
    }
    else if (iVar7 == iRam20118d54) {
      iVar7 = 8;
    }
    else {
      cVar18 = SBORROW4(iVar7,iRam20118d7c);
      if (iVar7 != iRam20118d7c) {
        cVar17 = '\0';
        FUN_0ca4ef40(3,0,0x2ccd4ae8,0x2ccd4a54);
        goto LAB_0c8f8b5e;
      }
      iVar7 = 9;
    }
    pcVar10 = *(code **)(iVar7 * 0x28 + 0x20118c34);
    cVar18 = '\0';
    cVar17 = (int)pcVar10 < 0;
    if (pcVar10 != (code *)0x0) {
      (*pcVar10)(param_2);
      uVar9 = (uint)*(byte *)(param_2 + 8);
      cVar18 = SBORROW4(uVar9,0x3f);
      cVar17 = (int)(uVar9 - 0x3f) < 0;
      if (uVar9 == 0x3f) {
        cVar17 = *(int *)(param_2 + 0x10) < 0;
        cVar18 = '\0';
        if (*(int *)(param_2 + 0x10) != 0) {
          FUN_0ca57f88();
        }
      }
    }
    goto LAB_0c8f8b5e;
  case 0x3e:
    pcVar10 = *(code **)(param_2 + 0x49c);
joined_r0x0c8f8be2:
    cVar18 = false;
    cVar17 = (int)pcVar10 < 0;
    if (pcVar10 == (code *)0x0) goto LAB_0c8f8b5e;
    goto LAB_0c8f8b5a;
  case 0x40:
  case 0x41:
    pcVar10 = *(code **)(param_2 + 0x14);
    cVar18 = false;
    pcVar1 = pcVar10;
    break;
  case 0x42:
  case 0x44:
  case 0x45:
    pcVar10 = *(code **)(param_2 + 0x18);
    pcVar1 = (code *)(uVar9 - 0x45);
  }
  cVar17 = (int)pcVar1 < 0;
  if (pcVar10 != (code *)0x0) {
LAB_0c8f8b5a:
    (*pcVar10)(param_2);
  }
LAB_0c8f8b5e:
  puVar4 = puRam20133f48;
  uVar9 = 0x20133f48;
  if (param_2 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (cVar17 != cVar18) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_28 = uVar9;
    uStack_24 = param_2;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_2 = puVar5[3];
        puVar4 = *(uint **)(param_2 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_2 = *(uint *)(param_2 + 4);
        if (uVar6 < (param_2 & 0xfffffffc)) goto LAB_0ca56e36;
        param_2 = puVar4[2];
        if (param_2 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar19 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar6;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar4) {
          *(uint *)(iVar7 + 0xc) = uVar6;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar4 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar4;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar6;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_2 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_2 + 4) < 4) goto LAB_0ca56e04;
        param_2 = *(uint *)(param_2 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(param_2,uVar6);
        if (uVar6 <= param_2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar3 + -4) = uVar15;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint *)((int)puVar3 + -0x14) = param_2;
      puVar13 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar11 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar7 + 0x18);
      uVar15 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar15);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar18 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar6 = *(uint *)((int)puVar3 + -0x48);
        uVar8 = *(uint *)((int)puVar3 + -0x44);
        *puVar5 = *(uint *)((int)puVar3 + -0x50);
        puVar5[1] = uVar9;
        puVar5[2] = uVar6;
        puVar5[3] = uVar8;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar6 = *(uint *)((int)puVar3 + -0x38);
        puVar5[4] = *(uint *)((int)puVar3 + -0x40);
        puVar5[5] = uVar9;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_2 = 0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar7 = FUN_0ca42594(puVar4);
    if (iVar7 < 0) {
      uVar6 = 0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_2);
      uVar6 = *(uint *)(param_2 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar7 = FUN_0ca42720(puVar4);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_2 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar7 = param_2 - 8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar3 = (uint *)(iVar7 + uVar6);
      uVar9 = puVar3[1];
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar14 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + uVar9;
        *(uint *)(param_2 - 4) = *(uint *)(param_2 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_2 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(param_2 - 8);
        uVar9 = *(uint *)(iVar7 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar7 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar11 = *(int *)(iVar7 + 8);
        *(int *)(uVar8 + 8) = iVar11;
        if (iVar11 != 0) {
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar6;
        *puVar3 = uVar6;
      }
      uVar6 = *(uint *)(iVar7 + 4);
      uVar8 = uVar6 & 0xfffffffc;
      uVar9 = uVar6;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar6 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar11 = iVar12 + 0x2c;
      }
      else {
        iVar11 = 0x14c;
        iVar12 = 0x120;
      }
      uVar9 = iVar12 + (int)puVar4;
      uVar19 = CONCAT44(iVar11 + (int)puVar4,iVar7);
      uVar14 = iVar11 + (int)puVar4;
      uVar2 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar2;
        uVar9 = *(uint *)(uVar6 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
          *(int *)(uVar14 + 8) = iVar7;
          *(uint *)(iVar7 + 8) = uVar6;
          *(uint *)(iVar7 + 0xc) = uVar14;
          *(int *)(uVar6 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar2 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar6 + 8) = iVar7;
    *(uint *)(iVar7 + 8) = uVar9;
    *(uint *)(iVar7 + 0xc) = uVar6;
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
      uVar8 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar19;
      *(int *)(uVar9 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar8;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar3;
}


