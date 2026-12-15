// FUN_0cb8cd90 @ 0xcb8cd90  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb8cd90(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar10;
  uint *unaff_r6;
  uint *puVar11;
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
  
  iVar10 = *(int *)(param_3 + 0xc);
  if ((param_1 != 0) && (iVar4 = FUN_0cb8fcec(param_3), iVar4 != 0)) {
    uStack_34 = *(undefined4 *)(iVar10 + 0x24);
    *(undefined4 *)(iVar10 + 0x24) = 0;
    puVar5 = (undefined4 *)FUN_0cb5fdb4(0x10);
    *puVar5 = 5;
    puVar5[3] = iVar4;
    puVar5[1] = uRam2014f7d4 & 0xff;
    puVar5[2] = iVar10;
    FUN_0cb5fdd0(0x2014f974,puVar5);
    uRam2014f7d4 = uRam2014f7d4 + 1;
    uStack_30 = 0xcb8c78d;
    uStack_2c = (uint)CONCAT12((char)puVar5[1],*(undefined2 *)(iVar4 + 0xe));
    FUN_0cb98ce0(&uStack_30,uStack_34,param_2);
    puVar3 = (uint *)FUN_0cbb5f4c(param_3);
    return puVar3;
  }
  if (pcRam2014f8f4 != (code *)0x0) {
    (*pcRam2014f8f4)(param_3,iVar10,1);
  }
  FUN_0cb98c60(*(undefined4 *)(iVar10 + 0x24));
  FUN_0cbb5f4c(iVar10);
  puVar3 = puRam20133f48;
  cVar17 = SCARRY4((int)&uStack_38,0x14);
  cVar16 = (int)&stack0xffffffdc < 0;
  uVar9 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar10 = FUN_0ca57a5c();
  if (iVar10 == 0) {
    uVar14 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar10 = (int)((ulonglong)uVar18 >> 0x20);
    puVar11 = (uint *)uVar18;
    if (cVar16 != cVar17) goto code_r0x0ca56e66;
    puVar12 = &uStack_28;
    uVar6 = puVar11[1] & 0xfffffffc;
    uStack_28 = uVar9;
    if ((puVar11[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_3 = puVar11[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar11) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar6 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar10 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar6;
        *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar10 + 0xc) < puVar3) {
          *(uint *)(iVar10 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar10 + 8) + 1);
      *(uint **)(iVar10 + 8) = puVar3;
      *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar16 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar16 = SBORROW4(param_3,uVar6);
        if (uVar6 <= param_3) goto LAB_0ca56e04;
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
      puVar11 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar14;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_3;
      param_3 = 0;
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
      iVar4 = *(int *)(iVar10 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar10 + 0x18);
      uVar14 = *(undefined4 *)(iVar10 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar4 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar14);
      uVar6 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar16 = SBORROW4(uVar6,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar2 + -0x50)) {
        uVar9 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar11 = *(uint *)((int)puVar2 + -0x50);
        puVar11[1] = uVar9;
        puVar11[2] = uVar6;
        puVar11[3] = uVar7;
        uVar9 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar11[4] = *(uint *)((int)puVar2 + -0x40);
        puVar11[5] = uVar9;
        puVar11[6] = uVar6;
        return puVar11;
      }
      uVar15 = 0xca56ef3;
      uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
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
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar10 = FUN_0ca42594(puVar3);
    if (iVar10 < 0) {
      uVar6 = 0;
      iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar6 = *(uint *)(param_3 - 4);
      puVar2 = (uint *)(uVar6 & 1);
      if (puVar2 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar10 = FUN_0ca42720(puVar3);
        if (iVar10 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar10 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar11 = (uint *)(iVar10 + uVar6);
      uVar9 = puVar11[1];
      unaff_r6 = puVar2;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar11 = uVar6;
        puVar11[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar11 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar11 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar7 = puVar11[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar13 = puVar11[2];
        *(uint *)(uVar7 + 8) = uVar13;
        if (uVar13 != 0) {
          *(uint *)(uVar13 + 0xc) = puVar11[3];
        }
        uVar6 = uVar6 + uVar9;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar11 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar10 = iVar10 - *(uint *)(param_3 - 8);
        uVar9 = *(uint *)(iVar10 + 4);
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar10 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar4 = *(int *)(iVar10 + 8);
        *(int *)(uVar7 + 8) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
        }
        uVar6 = uVar6 + (uVar9 & 0xfffffffc);
        *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar6;
        *puVar11 = uVar6;
      }
      uVar6 = *(uint *)(iVar10 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar9 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar6 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar8 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar4 = iVar8 + 0x2c;
      }
      else {
        iVar4 = 0x14c;
        iVar8 = 0x120;
      }
      uVar9 = iVar8 + (int)puVar3;
      uVar18 = CONCAT44(iVar4 + (int)puVar3,iVar10);
      uVar13 = iVar4 + (int)puVar3;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar9 = *(uint *)(uVar6 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
          *(int *)(uVar13 + 8) = iVar10;
          *(uint *)(iVar10 + 8) = uVar6;
          *(uint *)(iVar10 + 0xc) = uVar13;
          *(int *)(uVar6 + 0xc) = iVar10;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar6 + 8);
        uVar13 = uVar6;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(int *)(uVar6 + 8) = iVar10;
    *(uint *)(iVar10 + 8) = uVar9;
    *(uint *)(iVar10 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar2 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar2);
      unaff_r6 = puVar2;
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
      iVar10 = (int)uVar18;
      *(int *)(uVar9 + 0x34) = iVar10;
      *(uint *)(iVar10 + 8) = uVar7;
      *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}


