// FUN_0c9958bc @ 0xc9958bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c9958bc(undefined4 param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined1 *puVar10;
  undefined4 unaff_r5;
  int iVar12;
  uint *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puVar11;
  
  iVar12 = param_3 * 2 + 1;
  puVar2 = (uint *)FUN_0c9917ac(iVar12);
  if (puVar2 == (uint *)0x0) {
    if (1 < bRam2011e1b9) {
      puVar2 = (uint *)FUN_0ca4efc4();
      if (puVar2 != (uint *)0x0) {
        puVar2 = (uint *)FUN_0c9fbb04(6,0,0x2ccf1db0,&stack0xffffffdc);
      }
      return puVar2;
    }
    return (uint *)0x0;
  }
  FUN_0c9917e4(puVar2,0,iVar12);
  if (param_3 != 0) {
    puVar11 = param_2;
    puVar13 = puVar2;
    do {
      puVar10 = puVar11 + 1;
      FUN_0ca46938(puVar13,3,0x2ccbd79c,*puVar11);
      puVar13 = (uint *)((int)puVar13 + 2);
      puVar11 = puVar10;
    } while (puVar10 != param_2 + param_3);
  }
  iVar12 = FUN_0ca4ed90(param_1,0x2ccf1cc4,4);
  if (iVar12 == 0) {
    iVar12 = FUN_0c994f84();
    if (iVar12 == 1) {
      if (1 < bRam2011e1b9) {
        puStack_30 = puVar2;
        FUN_0ca4ef40(6,0,0x2ccf1dc8,param_3);
      }
    }
    else if (1 < bRam2011e1b9) {
      puStack_30 = puVar2;
      FUN_0ca4ef40(6,0,0x2ccf1de4,param_3);
    }
  }
  else {
    iVar12 = FUN_0ca4ed90(param_1,0x2ccf1ccc,4);
    if (iVar12 == 0) {
      iVar12 = FUN_0c994f84();
      if (iVar12 == 1) {
        if (1 < bRam2011e1ba) {
          puStack_30 = puVar2;
          FUN_0ca4ef40(6,0,0x2ccf1e00,param_3);
        }
      }
      else if (1 < bRam2011e1ba) {
        puStack_30 = puVar2;
        FUN_0ca4ef40(6,0,0x2ccf1e1c,param_3);
      }
    }
  }
  puVar13 = puRam20133f48;
  cVar20 = SCARRY4((int)&uStack_28,4);
  cVar19 = (int)&stack0xffffffdc < 0;
  if (puVar2 == (uint *)0x0) {
    return puVar2;
  }
  uVar9 = 0x20133f48;
  if (puVar2 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar21 >> 0x20);
    puVar14 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    puVar15 = (uint *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar9;
    if ((puVar14[1] & 1) == 0) {
      if ((uint *)0xf < puVar15) {
        puVar2 = (uint *)puVar14[3];
        puVar13 = (uint *)puVar2[2];
        if (puVar13 != puVar14) goto LAB_0ca56e2e;
        puVar2 = (uint *)puVar2[1];
        if (puVar15 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (uint *)puVar13[2];
        if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)puVar15;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar2 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar2) {
          *(uint **)(iVar12 + 0xc) = puVar15;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar15) {
      puVar2 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar2;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)puVar15;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar13);
      if (unaff_r6 == puVar13) {
        if (puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
        cVar19 = SBORROW4((int)puVar2,(int)puVar15);
        if (puVar15 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar21 >> 0x20);
      puVar14 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar13;
      *(uint **)((int)puVar3 + -0x14) = puVar2;
      puVar2 = (uint *)0x0;
      puVar16 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar7 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar12 + 0x18);
      uVar17 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar7 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      puVar15 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar19 = SBORROW4((int)puVar15,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar15 == *(uint **)((int)puVar3 + -0x50)) {
        uVar9 = *(uint *)((int)puVar3 + -0x4c);
        uVar4 = *(uint *)((int)puVar3 + -0x48);
        uVar5 = *(uint *)((int)puVar3 + -0x44);
        *puVar14 = *(uint *)((int)puVar3 + -0x50);
        puVar14[1] = uVar9;
        puVar14[2] = uVar4;
        puVar14[3] = uVar5;
        uVar9 = *(uint *)((int)puVar3 + -0x3c);
        uVar4 = *(uint *)((int)puVar3 + -0x38);
        puVar14[4] = *(uint *)((int)puVar3 + -0x40);
        puVar14[5] = uVar9;
        puVar14[6] = uVar4;
        return puVar14;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar13[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar12 = FUN_0ca42594(puVar13);
    if (iVar12 < 0) {
      uVar4 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,puVar2);
      uVar4 = puVar2[-1];
      puVar14 = (uint *)(uVar4 & 1);
      if (puVar14 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar9 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,uStack_34,puStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar12 = FUN_0ca42720(puVar13);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      puVar2[-1] = uVar4 & 0xfffffffe;
      uVar4 = uVar4 & 0xfffffffc;
      puVar3 = puVar2 + -2;
      puVar13[7] = puVar13[7] - uVar4;
      puVar15 = (uint *)((int)puVar3 + uVar4);
      uVar9 = puVar15[1];
      unaff_r6 = puVar14;
      if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar9 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar4;
        puVar15[1] = uVar9 | 2;
      }
      else {
        uVar9 = uVar9 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar9);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar9) != uVar9) goto LAB_0ca56cd8;
        uVar5 = puVar15[3];
        if (uVar5 == 0) goto LAB_0ca56d04;
        uVar6 = puVar15[2];
        *(uint *)(uVar5 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar15[3];
        }
        uVar4 = uVar4 + uVar9;
        puVar2[-1] = puVar2[-1] & 3 | uVar4;
        *unaff_r6 = uVar4;
        puVar15 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar2[-2]);
        uVar9 = puVar3[1];
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar5 = puVar3[3];
        if (uVar5 == 0) goto LAB_0ca56d0c;
        uVar6 = puVar3[2];
        *(uint *)(uVar5 + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar3[3];
        }
        uVar4 = uVar4 + (uVar9 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar4;
        *puVar15 = uVar4;
      }
      uVar4 = puVar3[1];
      uVar5 = uVar4 & 0xfffffffc;
      uVar9 = uVar4;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar9 = uVar4 << 0x1f;
      if ((int)uVar9 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar7 = (0x1f - LZCOUNT(uVar4 >> 4)) * 0x10;
        iVar12 = iVar7 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar7 = 0x120;
      }
      uVar9 = iVar7 + (int)puVar13;
      uVar21 = CONCAT44(iVar12 + (int)puVar13,puVar3);
      uVar6 = iVar12 + (int)puVar13;
      uVar1 = *(uint *)(uVar9 + 0x34);
      if (*(uint *)(uVar9 + 0x34) == 0) {
        uVar5 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar4 = uVar1;
        uVar9 = *(uint *)(uVar4 + 4);
        if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar5 <= uVar9)) {
          *(uint **)(uVar6 + 8) = puVar3;
          puVar3[2] = uVar4;
          puVar3[3] = uVar6;
          *(uint **)(uVar4 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar9 = *(uint *)(uVar4 + 8);
        uVar6 = uVar4;
        uVar1 = uVar9;
      } while (uVar9 != 0);
    }
    *(uint **)(uVar4 + 8) = puVar3;
    puVar3[2] = uVar9;
    puVar3[3] = uVar4;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar13), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar14 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar14);
      unaff_r6 = puVar14;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar5 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar21;
      *(int *)(uVar9 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar5;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


