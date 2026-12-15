// FUN_0cb89f80 @ 0xcb89f80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb89f80(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *unaff_r6;
  uint uVar12;
  code *pcVar13;
  uint *puVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  cVar19 = SCARRY4((int)param_3,2);
  cVar18 = (int)(param_3 + 1) < 0;
  iVar7 = FUN_0cb892ac();
  pcVar13 = pcRam2014f858;
  if (iVar7 == 0) goto FUN_0ca56d98;
  uVar12 = (uint)*param_3;
  uVar1 = param_3[5];
  switch(uVar12) {
  case 0x2011:
    uVar8 = *(uint *)(iVar7 + 8);
    if ((uVar8 & 0x50) != 0x10) {
      pcVar13 = pcRam2014f850;
      if (uVar1 == 0) {
        *(uint *)(iVar7 + 8) = uVar8 & 0xfffffebf | 0x10;
      }
      else {
        *(uint *)(iVar7 + 8) = uVar8 & 0xffffffaf;
      }
      goto joined_r0x0cb89fd0;
    }
    cVar19 = false;
    if (uVar1 == 0) {
      *(uint *)(iVar7 + 8) = uVar8 & 0xfffffeff | 0x10;
    }
    else {
      *(uint *)(iVar7 + 8) = uVar8 & 0xffffffef;
    }
    goto LAB_0cb89ffe;
  case 0x2012:
    pcVar13 = pcRam2014f854;
    if (uVar1 == 0) {
      *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) & 0xffffffef;
      pcVar13 = pcRam2014f854;
    }
joined_r0x0cb89fd0:
    cVar19 = false;
    if (pcVar13 == (code *)0x0) goto LAB_0cb89ffe;
    goto LAB_0cb89fd2;
  default:
    goto LAB_0cb89fdc;
  case 0x2027:
    uVar9 = *(uint *)(iVar7 + 8);
    uVar8 = uVar9 & 0xa0;
    cVar19 = SBORROW4(uVar8,0x20);
    cVar18 = (int)(uVar8 - 0x20) < 0;
    if (uVar8 == 0x20) {
      if (uVar1 == 0) {
        *(uint *)(iVar7 + 8) = uVar9 & 0xfffffeff | 0x20;
      }
      else {
        *(uint *)(iVar7 + 8) = uVar9 & 0xffffffdf;
      }
      goto FUN_0ca56d98;
    }
    if (uVar1 == 0) {
      *(uint *)(iVar7 + 8) = uVar9 & 0xfffffe7f | 0x20;
    }
    else {
      *(uint *)(iVar7 + 8) = uVar9 & 0xffffff5f;
    }
    break;
  case 0x2028:
    pcVar13 = pcRam2014f85c;
    if (uVar1 == 0) {
      *(uint *)(iVar7 + 8) = *(uint *)(iVar7 + 8) & 0xffffffdf;
      pcVar13 = pcRam2014f85c;
    }
  }
  cVar19 = '\0';
  cVar18 = (int)pcVar13 < 0;
  if (pcVar13 != (code *)0x0) {
LAB_0cb89fd2:
    uVar16 = FUN_0cb861ec();
    (*pcVar13)(iVar7,uVar16);
LAB_0cb89fdc:
    cVar19 = SBORROW4(uVar12,0x2012);
    cVar18 = (int)(uVar12 - 0x2012) < 0;
    if (uVar12 < 0x2013) {
LAB_0cb89ffe:
      cVar18 = '\0';
      FUN_0cb88b10(iVar7);
    }
  }
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  uVar12 = 0x20133f48;
  if (param_3 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar16 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar20 >> 0x20);
    puVar6 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    puVar14 = &uStack_28;
    puVar4 = (ushort *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar12;
    puStack_24 = param_3;
    if ((puVar6[1] & 1) == 0) {
      if ((ushort *)0xf < puVar4) {
        param_3 = (ushort *)puVar6[3];
        puVar5 = *(uint **)(param_3 + 4);
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        param_3 = *(ushort **)(param_3 + 2);
        if (puVar4 < (ushort *)((uint)param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = (ushort *)puVar5[2];
        if (param_3 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + (int)puVar4;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar5 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar5) {
          *(ushort **)(iVar7 + 0xc) = puVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar4) {
      puVar5 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar5;
      *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + (int)puVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 6);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (*(uint *)(param_3 + 2) < 4) goto LAB_0ca56e04;
        param_3 = (ushort *)(*(uint *)(param_3 + 2) & 0xfffffffc);
        cVar19 = SBORROW4((int)param_3,(int)puVar4);
        if (puVar4 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar18 = '\0';
      uVar16 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar14;
      if (cVar18 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar20 >> 0x20);
      puVar6 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar16;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(ushort **)((int)puVar3 + -0x14) = param_3;
      puVar14 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar10 = *(int *)(iVar7 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar7 + 0x18);
      uVar16 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
      puVar4 = (ushort *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar4,(int)*(ushort **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar4 == *(ushort **)((int)puVar3 + -0x50)) {
        uVar12 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar9 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar12;
        puVar6[2] = uVar8;
        puVar6[3] = uVar9;
        uVar12 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar12;
        puVar6[6] = uVar8;
        return puVar6;
      }
      uVar17 = 0xca56ef3;
      uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_3 = (ushort *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar7 = FUN_0ca42594(puVar5);
    if (iVar7 < 0) {
      uVar8 = 0;
      puVar4 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_3);
      uVar8 = *(uint *)(param_3 + -2);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar12 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar7 = FUN_0ca42720(puVar5);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      *(uint *)(param_3 + -2) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar4 = param_3 + -4;
      puVar5[7] = puVar5[7] - uVar8;
      puVar3 = (uint *)((int)puVar4 + uVar8);
      uVar12 = puVar3[1];
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar8;
        puVar3[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar9 = puVar3[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar15 = puVar3[2];
        *(uint *)(uVar9 + 8) = uVar15;
        if (uVar15 != 0) {
          *(uint *)(uVar15 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + uVar12;
        *(uint *)(param_3 + -2) = *(uint *)(param_3 + -2) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar3 = unaff_r6;
      }
      if (*(int *)(param_3 + -2) << 0x1e < 0) {
        puVar4 = (ushort *)((int)puVar4 - *(uint *)(param_3 + -4));
        uVar12 = *(uint *)(puVar4 + 2);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -4) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(puVar4 + 6);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar7 = *(int *)(puVar4 + 4);
        *(int *)(uVar9 + 8) = iVar7;
        if (iVar7 != 0) {
          *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(puVar4 + 6);
        }
        uVar8 = uVar8 + (uVar12 & 0xfffffffc);
        *(uint *)(puVar4 + 2) = *(uint *)(puVar4 + 2) & 3 | uVar8;
        *puVar3 = uVar8;
      }
      uVar8 = *(uint *)(puVar4 + 2);
      uVar9 = uVar8 & 0xfffffffc;
      uVar12 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar8 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar7 = iVar10 + 0x2c;
      }
      else {
        iVar7 = 0x14c;
        iVar10 = 0x120;
      }
      uVar12 = iVar10 + (int)puVar5;
      uVar20 = CONCAT44(iVar7 + (int)puVar5,puVar4);
      uVar15 = iVar7 + (int)puVar5;
      uVar2 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar12 = *(uint *)(uVar8 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar9 <= uVar12)) {
          *(ushort **)(uVar15 + 8) = puVar4;
          *(uint *)(puVar4 + 4) = uVar8;
          *(uint *)(puVar4 + 6) = uVar15;
          *(ushort **)(uVar8 + 0xc) = puVar4;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar8 + 8);
        uVar15 = uVar8;
        uVar2 = uVar12;
      } while (uVar12 != 0);
    }
    *(ushort **)(uVar8 + 8) = puVar4;
    *(uint *)(puVar4 + 4) = uVar12;
    *(uint *)(puVar4 + 6) = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar20;
      *(int *)(uVar12 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar9;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


