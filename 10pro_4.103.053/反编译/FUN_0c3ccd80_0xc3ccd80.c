// FUN_0c3ccd80 @ 0xc3ccd80  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3ccd80(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  undefined4 *puVar12;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 uVar13;
  undefined1 *unaff_r10;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar12 = (undefined4 *)param_2[4];
  if (puVar12 == (undefined4 *)0x0) {
    return param_1;
  }
  uVar13 = puVar12[9];
  iVar2 = FUN_0c3a11b8(uVar13);
  if (iVar2 != 0) goto LAB_0c3ccd9c;
  FUN_0c3a0924(uVar13);
  iVar2 = FUN_0c3a094c();
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2cc133a0,0x61,0);
LAB_0c3cced6:
    iStack_30 = param_2[2];
    FUN_0c3cbfe4(3,0x2cc134a4,0x2cc133dc,0x122);
    iVar2 = FUN_0c3a0bd0(uVar13,puVar12[1],param_2[2],1000);
    if (iVar2 == 0) {
      FUN_0c3cbfe4(3,0x2cc112d8,0x2cc133dc,0x123);
    }
    iVar2 = param_2[2];
    *unaff_r10 = 0;
    uVar17 = FUN_0ca4e878(iVar2);
    *(undefined4 *)(unaff_r10 + 4) = 1000;
    *(undefined4 *)(unaff_r10 + 8) = uVar17;
  }
  else {
    if (*(char *)((int)puVar12 + 0xd) == '\0') {
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    unaff_r10 = (undefined1 *)FUN_0ca57fd4(0xc);
    if (param_1 == (uint *)0x0) {
      if (puVar12[5] == 1) {
        if (*param_2 - 200U < 100) {
          uVar17 = FUN_0c3b7130(*(undefined4 *)(iVar2 + 0xc),param_2[2]);
          puVar5 = (undefined4 *)FUN_0c3cbeb4();
          iVar2 = func_0x0c5975d8(uVar17);
          uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
          func_0x0c596378(uVar3,uVar17);
          *puVar5 = uVar3;
          iVar2 = FUN_0c3a0bd0(uVar13,*puVar12,puVar5);
          if (iVar2 == 0) {
            FUN_0c3cbfe4(3,0x2cc11118,0x2cc133dc,0x116);
          }
          FUN_0c3a067c(puVar5);
          *unaff_r10 = 1;
          *(undefined4 *)(unaff_r10 + 4) = 0;
          *(undefined4 *)(unaff_r10 + 8) = uVar17;
        }
        else {
          uStack_2c = puVar12[7];
          iStack_30 = *param_2;
          FUN_0c3cbfe4(3,0x2cc133ec,0x2cc133dc,0x103);
          if (param_2[2] != 0) {
            iStack_30 = param_2[2];
            FUN_0c3cbfe4(3,0x2cc1343c,0x2cc133dc,0x107);
            FUN_0ca2a488(param_2[2]);
          }
          iVar2 = FUN_0c3a0bd0(uVar13,puVar12[1],0x2cc13490,1000);
          if (iVar2 == 0) {
            FUN_0c3cbfe4(3,0x2cc112d8,0x2cc133dc,0x10b);
          }
          *unaff_r10 = 0;
          uVar17 = FUN_0ca4e878(0x2cc13490);
          *(undefined4 *)(unaff_r10 + 4) = 1000;
          *(undefined4 *)(unaff_r10 + 8) = uVar17;
        }
      }
      uVar17 = puVar12[4];
      uVar20 = FUN_0c4c0290();
      iStack_30 = param_2[1];
      FUN_0c4c0260(uVar17,param_2,(int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
    }
    else {
      if (param_1 == (uint *)0x1) goto LAB_0c3cced6;
      if (param_1 == (uint *)0x2) {
        iVar2 = FUN_0c3a0bd0(uVar13,puVar12[1],0x2cc134dc,2);
        if (iVar2 == 0) {
          FUN_0c3cbfe4(3,0x2cc112d8,0x2cc133dc,0x128);
        }
        iVar2 = param_2[2];
        *unaff_r10 = 0;
        uVar17 = FUN_0ca4e878(iVar2);
        *(undefined4 *)(unaff_r10 + 4) = 0x3ea;
        *(undefined4 *)(unaff_r10 + 8) = uVar17;
      }
    }
  }
  FUN_0c3cc80c(uVar13,puVar12[7],unaff_r10);
  iVar2 = FUN_0c3a0bd0(uVar13,puVar12[2]);
  if (iVar2 == 0) {
    FUN_0c3cbfe4(3,0x2cc123a8,0x2cc133dc,0x12e);
  }
  FUN_0c3a0c34(uVar13,*puVar12);
  FUN_0c3a0c34(uVar13,puVar12[1]);
  FUN_0c3a0c34(uVar13,puVar12[2]);
LAB_0c3ccd9c:
  iVar2 = puVar12[10];
  *(int *)puVar12[0xb] = iVar2;
  *(undefined4 *)(iVar2 + 4) = puVar12[0xb];
  *(undefined8 *)(puVar12 + 10) = 0;
  if (puVar12[6] != 0) {
    FUN_0ca57f88();
  }
  if (puVar12[7] != 0) {
    FUN_0ca57f88();
  }
  if (puVar12[9] != 0) {
    FUN_0c3a1188();
  }
  puVar6 = puRam20133f48;
  cVar19 = SCARRY4((int)&uStack_28,4);
  cVar18 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (puVar12 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar2 = FUN_0ca57a5c();
  if (iVar2 == 0) {
    uVar13 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar2 = (int)((ulonglong)uVar20 >> 0x20);
    puVar14 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    puVar5 = (undefined4 *)(puVar14[1] & 0xfffffffc);
    uStack_28 = uVar11;
    if ((puVar14[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar5) {
        puVar12 = (undefined4 *)puVar14[3];
        puVar6 = (uint *)puVar12[2];
        if (puVar6 != puVar14) goto LAB_0ca56e2e;
        puVar12 = (undefined4 *)puVar12[1];
        if (puVar5 < (undefined4 *)((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar12 = (undefined4 *)puVar6[2];
        if (puVar12 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar2 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + (int)puVar5;
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        puVar6 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar2 + 0xc) < puVar6) {
          *(undefined4 **)(iVar2 + 0xc) = puVar5;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar5) {
      puVar6 = (uint *)(*(int *)(iVar2 + 8) + 1);
      *(uint **)(iVar2 + 8) = puVar6;
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + (int)puVar5;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar12[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if ((uint)puVar12[1] < 4) goto LAB_0ca56e04;
        puVar12 = (undefined4 *)(puVar12[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)puVar12,(int)puVar5);
        if (puVar5 <= puVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar13 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar2 = (int)((ulonglong)uVar20 >> 0x20);
      puVar14 = (uint *)uVar20;
      *(undefined4 *)((int)puVar4 + -4) = uVar13;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(undefined4 **)((int)puVar4 + -0x14) = puVar12;
      puVar12 = (undefined4 *)0x0;
      puVar15 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar2);
      FUN_0ca572b0(iVar2,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar9 = *(int *)(iVar2 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar2 + 0x18);
      uVar13 = *(undefined4 *)(iVar2 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar13);
      puVar5 = (undefined4 *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar18 = SBORROW4((int)puVar5,(int)*(undefined4 **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar5 == *(undefined4 **)((int)puVar4 + -0x50)) {
        uVar11 = *(uint *)((int)puVar4 + -0x4c);
        uVar7 = *(uint *)((int)puVar4 + -0x48);
        uVar8 = *(uint *)((int)puVar4 + -0x44);
        *puVar14 = *(uint *)((int)puVar4 + -0x50);
        puVar14[1] = uVar11;
        puVar14[2] = uVar7;
        puVar14[3] = uVar8;
        uVar11 = *(uint *)((int)puVar4 + -0x3c);
        uVar7 = *(uint *)((int)puVar4 + -0x38);
        puVar14[4] = *(uint *)((int)puVar4 + -0x40);
        puVar14[5] = uVar11;
        puVar14[6] = uVar7;
        return puVar14;
      }
      uVar17 = 0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar13,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar6;
      }
    } while( true );
  }
  if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar2 = FUN_0ca42594(puVar6);
    if (iVar2 < 0) {
      uVar7 = 0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar12);
      uVar7 = puVar12[-1];
      puVar4 = (uint *)(uVar7 & 1);
      if (puVar4 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar11 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar12,uStack_38,uStack_34,iStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar2 = FUN_0ca42720(puVar6);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      puVar12[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar5 = puVar12 + -2;
      puVar6[7] = puVar6[7] - uVar7;
      puVar14 = (uint *)((int)puVar5 + uVar7);
      uVar11 = puVar14[1];
      unaff_r6 = puVar4;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar14 = uVar7;
        puVar14[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar14 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar14 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar8 = puVar14[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar16 = puVar14[2];
        *(uint *)(uVar8 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar14[3];
        }
        uVar7 = uVar7 + uVar11;
        puVar12[-1] = puVar12[-1] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar14 = unaff_r6;
      }
      if ((int)(puVar12[-1] << 0x1e) < 0) {
        puVar5 = (undefined4 *)((int)puVar5 - puVar12[-2]);
        uVar11 = puVar5[1];
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar12[-2] != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = puVar5[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar2 = puVar5[2];
        *(int *)(uVar8 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + (uVar11 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar7;
        *puVar14 = uVar7;
      }
      uVar7 = puVar5[1];
      uVar8 = uVar7 & 0xfffffffc;
      uVar11 = uVar7;
      if (uVar8 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar7 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar8 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar2 = iVar9 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar9 = 0x120;
      }
      uVar11 = iVar9 + (int)puVar6;
      uVar20 = CONCAT44(iVar2 + (int)puVar6,puVar5);
      uVar16 = iVar2 + (int)puVar6;
      uVar1 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar1;
        uVar11 = *(uint *)(uVar7 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar8 <= uVar11)) {
          *(undefined4 **)(uVar16 + 8) = puVar5;
          puVar5[2] = uVar7;
          puVar5[3] = uVar16;
          *(undefined4 **)(uVar7 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar7 + 8);
        uVar16 = uVar7;
        uVar1 = uVar11;
      } while (uVar11 != 0);
    }
    *(undefined4 **)(uVar7 + 8) = puVar5;
    puVar5[2] = uVar11;
    puVar5[3] = uVar7;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar4 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar4);
      unaff_r6 = puVar4;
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar8;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar4;
}


