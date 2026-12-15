// FUN_0c7184ac @ 0xc7184ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c7184ac(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *unaff_r4;
  uint *unaff_r6;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char in_OV;
  char cVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 uStack_c;
  
  if (param_4 != 0) {
    if (*(code **)(param_4 + 0x10) != (code *)0x0) {
      uStack_c = param_3;
      param_1 = (uint *)(**(code **)(param_4 + 0x10))(param_1,2,&uStack_c);
    }
    return param_1;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0xeb,0);
  if (in_OV == '\0') {
    (**(code **)(param_4 + 0x10))();
    puVar3 = (uint *)(**(code **)(*unaff_r4 + 0x10))();
    piRam2010a738 = unaff_r4;
    return puVar3;
  }
  cVar17 = SBORROW4((int)unaff_r4,199);
  cVar16 = (int)unaff_r4 + -199 < 0;
  uVar1 = FUN_0c7183e4(0x2cc7ca8c);
  if (uVar1 == 0) {
    uVar1 = FUN_0c7183e4(0x2cc7cacc);
    cVar17 = '\0';
    cVar16 = (int)uVar1 < 0;
    if (uVar1 == 0) {
      return (uint *)0x0;
    }
  }
  if (iRam2010a730 != 0) {
    FUN_0c1feff0();
    cVar16 = '\0';
    iRam2010a730 = 0;
  }
  iRam2010a730 = FUN_0c1ff578(uVar1);
  if (iRam2010a730 == 0) {
    iVar4 = FUN_0c1fef90();
    cVar16 = iVar4 < 0;
    cVar15 = '\0';
    cVar17 = '\0';
    if (iVar4 != 0) {
      cVar16 = '\0';
      FUN_0ca4ef40(3,0,0x2cc7d7b8,0x2cbf0354);
      cVar17 = cVar15;
    }
  }
  puVar3 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (uVar1 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xffffffe0;
  iVar4 = FUN_0ca57a5c();
  if (iVar4 == 0) {
    uVar13 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar4 = (int)((ulonglong)uVar18 >> 0x20);
    puVar5 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puStack_30 = puVar3;
    puVar11 = &uStack_38;
    uVar6 = puVar5[1] & 0xfffffffc;
    uStack_38 = uVar10;
    uStack_34 = uVar1;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar1 = puVar5[3];
        puVar3 = *(uint **)(uVar1 + 8);
        if (puVar3 != puVar5) goto LAB_0ca56e2e;
        uVar1 = *(uint *)(uVar1 + 4);
        if (uVar6 < (uVar1 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar1 = puVar3[2];
        if (uVar1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar4 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + uVar6;
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar4 + 0xc) < puVar3) {
          *(uint *)(iVar4 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar4 + 8) + 1);
      *(uint **)(iVar4 + 8) = puVar3;
      *(uint *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar1 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(uVar1 + 4) < 4) goto LAB_0ca56e04;
        uVar1 = *(uint *)(uVar1 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(uVar1,uVar6);
        if (uVar6 <= uVar1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar13 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar11;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      puVar5 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar13;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = uVar1;
      puVar11 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar4);
      FUN_0ca572b0(iVar4,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar8 = *(int *)(iVar4 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar4 + 0x18);
      uVar13 = *(undefined4 *)(iVar4 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar13);
      uVar6 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar2 + -0x50)) {
        uVar1 = *(uint *)((int)puVar2 + -0x4c);
        uVar10 = *(uint *)((int)puVar2 + -0x48);
        uVar6 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar1;
        puVar5[2] = uVar10;
        puVar5[3] = uVar6;
        uVar1 = *(uint *)((int)puVar2 + -0x3c);
        uVar10 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar1;
        puVar5[6] = uVar10;
        return puVar5;
      }
      uVar14 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      uVar1 = 0;
      if (cVar17 == '\0') {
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
    iVar4 = FUN_0ca42594(puVar3);
    if (iVar4 < 0) {
      uVar1 = 0;
      iVar4 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,uVar1);
      uVar6 = *(uint *)(uVar1 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_48,0,0x20);
        FUN_0c9e8620(0,&uStack_48,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar1,uStack_48,uStack_44,uStack_40,uStack_3c,
                     uStack_38,uStack_34,puStack_30,in_stack_ffffffd4);
        iVar4 = FUN_0ca42720(puVar3);
        if (iVar4 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar1 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar4 = uVar1 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)(iVar4 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar12 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar12;
        if (uVar12 != 0) {
          *(uint *)(uVar12 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(uVar1 - 4) = *(uint *)(uVar1 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(uVar1 - 4) << 0x1e < 0) {
        iVar4 = iVar4 - *(uint *)(uVar1 - 8);
        uVar10 = *(uint *)(iVar4 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar1 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar4 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar4 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar1 = *(uint *)(iVar4 + 4);
      uVar6 = uVar1 & 0xfffffffc;
      uVar10 = uVar1;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar1 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar1 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar3;
      uVar18 = CONCAT44(iVar8 + (int)puVar3,iVar4);
      uVar7 = iVar8 + (int)puVar3;
      uVar12 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar1 = uVar12;
        uVar10 = *(uint *)(uVar1 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar6 <= uVar10)) {
          *(int *)(uVar7 + 8) = iVar4;
          *(uint *)(iVar4 + 8) = uVar1;
          *(uint *)(iVar4 + 0xc) = uVar7;
          *(int *)(uVar1 + 0xc) = iVar4;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar1 + 8);
        uVar7 = uVar1;
        uVar12 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar1 + 8) = iVar4;
    *(uint *)(iVar4 + 8) = uVar10;
    *(uint *)(iVar4 + 0xc) = uVar1;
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar4 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar4;
      *(uint *)(iVar4 + 8) = uVar7;
      *(int *)(iVar4 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


