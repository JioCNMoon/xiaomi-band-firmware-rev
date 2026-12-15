// FUN_0c282350 @ 0xc282350  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c282350(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  uVar10 = *param_1;
  if (*(code **)(uVar10 + 0x6c) != (code *)0x0) {
    if (-1 < param_2) {
      param_2 = *(int *)(uVar10 + 100);
    }
    (**(code **)(uVar10 + 0x6c))(param_1,param_2,uVar10 + 0x5c,*(undefined4 *)(uVar10 + 0x68));
  }
  uVar7 = (uint)*(byte *)(uVar10 + 0x40);
  cVar17 = SBORROW4(uVar7,8);
  cVar16 = (int)(uVar7 - 8) < 0;
  cVar15 = cVar17;
  switch(uVar7) {
  case 0:
    iVar3 = *(int *)(uVar10 + 0x48);
    cVar17 = '\0';
    cVar16 = iVar3 < 0;
    break;
  case 1:
  case 6:
  case 7:
    if (*(int *)(uVar10 + 0x48) != 0) {
      FUN_0ca57f88();
    }
    iVar3 = *(int *)(uVar10 + 0x50);
    break;
  case 2:
    if (*(int *)(uVar10 + 0x44) != 0) {
      FUN_0ca57f88();
    }
    iVar3 = *(int *)(uVar10 + 0x48);
    goto joined_r0x0c2823c6;
  case 3:
  case 4:
  case 8:
    goto LAB_0c28238e;
  case 5:
    if (*(int *)(uVar10 + 0x44) != 0) {
      FUN_0ca57f88();
    }
    iVar3 = *(int *)(uVar10 + 0x4c);
joined_r0x0c2823c6:
    cVar15 = '\0';
    cVar16 = iVar3 < 0;
    cVar17 = '\0';
    if (iVar3 == 0) goto LAB_0c282396;
    goto code_r0x0c282392;
  default:
    goto LAB_0c282396;
  }
  if (iVar3 != 0) {
    FUN_0ca57f88();
  }
LAB_0c28238e:
  cVar15 = cVar17;
  if (*(int *)(uVar10 + 0x44) != 0) {
code_r0x0c282392:
    FUN_0ca57f88();
    cVar15 = cVar17;
  }
LAB_0c282396:
  if (*(int *)(uVar10 + 0x5c) != 0) {
    FUN_0ca57f88();
  }
  puVar2 = puRam20133f48;
  uVar7 = 0x20133f48;
  if (uVar10 == 0) {
    return puRam20133f48;
  }
  puVar1 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar13 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (cVar16 != cVar15) goto code_r0x0ca56e66;
    puStack_20 = puVar2;
    puVar11 = &uStack_28;
    uVar5 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar7;
    uStack_24 = uVar10;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar10 = puVar4[3];
        puVar2 = *(uint **)(uVar10 + 8);
        if (puVar2 != puVar4) goto LAB_0ca56e2e;
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar5 < (uVar10 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar10 = puVar2[2];
        if (uVar10 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + uVar5;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar2 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar2) {
          *(uint *)(iVar3 + 0xc) = uVar5;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar2 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar2;
      *(uint *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + uVar5;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar10 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar2);
      if (unaff_r6 == puVar2) {
        if (*(uint *)(uVar10 + 4) < 4) goto LAB_0ca56e04;
        uVar10 = *(uint *)(uVar10 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(uVar10,uVar5);
        if (uVar5 <= uVar10) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar13 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar1 = puVar11;
      if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar1 + -4) = uVar13;
      *(uint **)((int)puVar1 + -8) = puVar1;
      *(uint **)((int)puVar1 + -0xc) = unaff_r6;
      *(uint **)((int)puVar1 + -0x10) = puVar2;
      *(uint *)((int)puVar1 + -0x14) = uVar10;
      puVar11 = (uint *)((int)puVar1 + -0x50);
      *(undefined4 *)((int)puVar1 + -0x4c) = 0;
      *(undefined4 *)((int)puVar1 + -0x48) = 0;
      *(undefined4 *)((int)puVar1 + -0x44) = 0;
      *(undefined4 *)((int)puVar1 + -0x40) = 0;
      *(undefined4 *)((int)puVar1 + -0x3c) = 0;
      *(undefined4 *)((int)puVar1 + -0x38) = 0;
      *(undefined4 *)((int)puVar1 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar1 + -0x50));
      iVar8 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar3 + 0x18);
      uVar13 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar1 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar1 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar1 + -0x34),uVar13);
      uVar5 = *(int *)((int)puVar1 + -0x40) + *(int *)((int)puVar1 + -0x3c);
      cVar16 = SBORROW4(uVar5,*(uint *)((int)puVar1 + -0x50));
      *(int *)((int)puVar1 + -0x40) = *(int *)((int)puVar1 + -0x40) - *(int *)((int)puVar1 + -0x20);
      *(int *)((int)puVar1 + -0x3c) = *(int *)((int)puVar1 + -0x20) + *(int *)((int)puVar1 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar1 + -0x50)) {
        uVar10 = *(uint *)((int)puVar1 + -0x4c);
        uVar7 = *(uint *)((int)puVar1 + -0x48);
        uVar5 = *(uint *)((int)puVar1 + -0x44);
        *puVar4 = *(uint *)((int)puVar1 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar7;
        puVar4[3] = uVar5;
        uVar10 = *(uint *)((int)puVar1 + -0x3c);
        uVar7 = *(uint *)((int)puVar1 + -0x38);
        puVar4[4] = *(uint *)((int)puVar1 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar7;
        return puVar4;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar2 = (uint *)0x0;
      uVar10 = 0;
      if (cVar16 == '\0') {
        *(undefined4 *)((int)puVar1 + -0x54) = uVar14;
        *(undefined1 **)((int)puVar1 + -0x58) = (undefined1 *)((int)puVar1 + -0x50);
        *(undefined4 *)((int)puVar1 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar1 + -0x7c));
        *(undefined4 *)((int)puVar1 + -0x88) = *(undefined4 *)((int)puVar1 + -0x6c);
        *(undefined4 *)((int)puVar1 + -0x8c) = *(undefined4 *)((int)puVar1 + -0x78);
        *(undefined4 *)((int)puVar1 + -0x90) = *(undefined4 *)((int)puVar1 + -0x74);
        *(undefined4 *)((int)puVar1 + -0x94) = *(undefined4 *)((int)puVar1 + -0x7c);
        *(undefined4 *)((int)puVar1 + -0x98) = *(undefined4 *)((int)puVar1 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar2[0x59] == 0) || (puVar1 = (uint *)FUN_0ca55ee0(), (int)puVar1 < 0)) {
    iVar3 = FUN_0ca42594(puVar2);
    if (iVar3 < 0) {
      uVar10 = 0;
      iVar3 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar2,uVar10);
      uVar5 = *(uint *)(uVar10 - 4);
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar10,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,in_stack_ffffffe4);
        iVar3 = FUN_0ca42720(puVar2);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      *(uint *)(uVar10 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar3 = uVar10 - 8;
      puVar2[7] = puVar2[7] - uVar5;
      puVar1 = (uint *)(iVar3 + uVar5);
      uVar7 = puVar1[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar1 = uVar5;
        puVar1[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar1 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar1 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar6 = puVar1[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar12 = puVar1[2];
        *(uint *)(uVar6 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar1[3];
        }
        uVar5 = uVar5 + uVar7;
        *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar1 = unaff_r6;
      }
      if (*(int *)(uVar10 - 4) << 0x1e < 0) {
        iVar3 = iVar3 - *(uint *)(uVar10 - 8);
        uVar7 = *(uint *)(iVar3 + 4);
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar10 - 8) != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = *(uint *)(iVar3 + 0xc);
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar3 + 8);
        *(int *)(uVar6 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar3 + 0xc);
        }
        uVar5 = uVar5 + (uVar7 & 0xfffffffc);
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 3 | uVar5;
        *puVar1 = uVar5;
      }
      uVar10 = *(uint *)(iVar3 + 4);
      uVar5 = uVar10 & 0xfffffffc;
      uVar7 = uVar10;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar10 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar7 = iVar9 + (int)puVar2;
      uVar18 = CONCAT44(iVar8 + (int)puVar2,iVar3);
      uVar6 = iVar8 + (int)puVar2;
      uVar12 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar12;
        uVar7 = *(uint *)(uVar10 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar5 <= uVar7)) {
          *(int *)(uVar6 + 8) = iVar3;
          *(uint *)(iVar3 + 8) = uVar10;
          *(uint *)(iVar3 + 0xc) = uVar6;
          *(int *)(uVar10 + 0xc) = iVar3;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar10 + 8);
        uVar6 = uVar10;
        uVar12 = uVar7;
      } while (uVar7 != 0);
    }
    *(int *)(uVar10 + 8) = iVar3;
    *(uint *)(iVar3 + 8) = uVar7;
    *(uint *)(iVar3 + 0xc) = uVar10;
LAB_0ca56be2:
    while (puVar1 = (uint *)FUN_0ca42720(puVar2), (int)puVar1 < 0) {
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
      iVar3 = (int)uVar18;
      *(int *)(uVar7 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar6;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar1;
}


