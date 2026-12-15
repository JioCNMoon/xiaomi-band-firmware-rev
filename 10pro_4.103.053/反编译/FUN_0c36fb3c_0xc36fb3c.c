// FUN_0c36fb3c @ 0xc36fb3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c36fb3c(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar14;
  uint *unaff_r6;
  int iVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  int *in_stack_00000000;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  uint uStack_28;
  undefined4 *puStack_24;
  
  uStack_38 = 0x2cc06474;
  iStack_34 = 0x2cc06648;
  FUN_0c36f784(1,0x2cc06454,0x2cc06648,0x139);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar8 = (uint *)FUN_0ca4ef74(uRam2cda21cc,0x2cc064c8);
    return puVar8;
  }
  if (*in_stack_00000000 == 0) {
    puVar2[2] = 0;
  }
  else {
    iVar3 = FUN_0ca4e878();
    puVar2[2] = iVar3;
    if (iVar3 != 0) {
      iVar17 = in_stack_00000000[2];
      iVar15 = in_stack_00000000[3];
      iVar11 = in_stack_00000000[4];
      *puVar2 = 0xc36f7a9;
      iVar14 = in_stack_00000000[1];
      puVar2[3] = param_1;
      puVar2[4] = iVar14;
      puVar2[5] = iVar17;
      puVar2[6] = iVar15;
      puVar2[7] = iVar11;
      puVar2[1] = puVar2 + 3;
      iVar3 = FUN_0c37a2fc(iVar3,puVar2);
      uStack_38 = puVar2[2];
      iStack_34 = iVar3;
      FUN_0c36f784(1,0x2cc066a4,0x2cc06648,0x151);
      if (iVar3 == 0) {
        FUN_0c3a0bd0(puVar2[3],puVar2[5]);
        FUN_0c3a0bd0(puVar2[3],puVar2[7]);
        piVar4 = (int *)FUN_0c3a09a0(param_1);
        uVar19 = puVar2[2];
        uVar13 = func_0x0c5975d8(uVar19);
        if (uVar13 < 0xb) {
          auStack_2c[0] = (char)(uVar13 << 1);
          puVar7 = (undefined4 *)(auStack_2c + 1);
          if (uVar13 == 0) goto LAB_0c36fc1a;
        }
        else {
          uVar10 = uVar13 + 0x10 & 0xfffffff0;
          puVar7 = (undefined4 *)FUN_0c9c1e5c(uVar10);
          auStack_2c = (undefined1  [4])(uVar10 | 1);
          uStack_28 = uVar13;
          puStack_24 = puVar7;
        }
        puVar7 = (undefined4 *)func_0x0c595c58(puVar7,uVar19,uVar13);
LAB_0c36fc1a:
        *(undefined1 *)((int)puVar7 + uVar13) = 0;
        piVar5 = (int *)FUN_0c9c1e5c(0x14);
        piVar5[2] = (int)auStack_2c;
        piVar5[3] = uStack_28;
        piVar5[4] = (int)puStack_24;
        piVar5[1] = (int)piVar4;
        iVar3 = *piVar4;
        *piVar5 = iVar3;
        *(int **)(iVar3 + 4) = piVar5;
        *piVar4 = (int)piVar5;
        piVar4[2] = piVar4[2] + 1;
        iVar3 = FUN_0c3a1014(param_1);
        if (iVar3 == 0) {
          puVar8 = (uint *)FUN_0ca4ef74(3,0x2cc0b0bc);
          return puVar8;
        }
        puVar8 = (uint *)FUN_0c3a033c(iVar3,puVar2[2],puVar2,0);
        return puVar8;
      }
      FUN_0c3a0bd0(puVar2[3],puVar2[6],0x2cc066dc,iVar3);
      FUN_0c3a0bd0(puVar2[3],puVar2[7]);
      FUN_0ca57f88(puVar2[2]);
      goto FUN_0ca56d98;
    }
  }
  FUN_0c36f758(3,0x2cc06678,0x2cc06648,0x144);
FUN_0ca56d98:
  puVar8 = puRam20133f48;
  cVar22 = SCARRY4((int)&uStack_30,0x10);
  cVar21 = (int)&stack0xffffffe0 < 0;
  uVar13 = 0x20133f48;
  if (puVar2 == (undefined4 *)0x0) {
    return puRam20133f48;
  }
  puVar6 = (uint *)&stack0xfffffff0;
  iVar3 = FUN_0ca57a5c();
  if (iVar3 == 0) {
    uVar19 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar3 = (int)((ulonglong)uVar23 >> 0x20);
    puVar9 = (uint *)uVar23;
    if (cVar21 != cVar22) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    puVar7 = (undefined4 *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar2;
    if ((puVar9[1] & 1) == 0) {
      if ((undefined4 *)0xf < puVar7) {
        puVar2 = (undefined4 *)puVar9[3];
        puVar8 = (uint *)puVar2[2];
        if (puVar8 != puVar9) goto LAB_0ca56e2e;
        puVar2 = (undefined4 *)puVar2[1];
        if (puVar7 < (undefined4 *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (undefined4 *)puVar8[2];
        if (puVar2 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar3 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar7;
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        puVar8 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar3 + 0xc) < puVar8) {
          *(undefined4 **)(iVar3 + 0xc) = puVar7;
        }
        return puVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined4 *)0x7 < puVar7) {
      puVar8 = (uint *)(*(int *)(iVar3 + 8) + 1);
      *(uint **)(iVar3 + 8) = puVar8;
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar7;
      return puVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar21 = SBORROW4((int)unaff_r6,(int)puVar8);
      if (unaff_r6 == puVar8) {
        if ((uint)puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (undefined4 *)(puVar2[1] & 0xfffffffc);
        cVar21 = SBORROW4((int)puVar2,(int)puVar7);
        if (puVar7 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar19 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar6 = puVar16;
      if (cVar22 != cVar21) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar3 = (int)((ulonglong)uVar23 >> 0x20);
      puVar9 = (uint *)uVar23;
      *(undefined4 *)((int)puVar6 + -4) = uVar19;
      *(uint **)((int)puVar6 + -8) = puVar6;
      *(uint **)((int)puVar6 + -0xc) = unaff_r6;
      *(uint **)((int)puVar6 + -0x10) = puVar8;
      *(undefined4 **)((int)puVar6 + -0x14) = puVar2;
      puVar16 = (uint *)((int)puVar6 + -0x50);
      *(undefined4 *)((int)puVar6 + -0x4c) = 0;
      *(undefined4 *)((int)puVar6 + -0x48) = 0;
      *(undefined4 *)((int)puVar6 + -0x44) = 0;
      *(undefined4 *)((int)puVar6 + -0x40) = 0;
      *(undefined4 *)((int)puVar6 + -0x3c) = 0;
      *(undefined4 *)((int)puVar6 + -0x38) = 0;
      *(undefined4 *)((int)puVar6 + -0x50) = 0;
      FUN_0ca56f38(iVar3);
      FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
      iVar11 = *(int *)(iVar3 + 0x14);
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar3 + 0x18);
      uVar19 = *(undefined4 *)(iVar3 + 0x164);
      *(int *)((int)puVar6 + -0x50) = iVar11 + 0x170;
      *(int *)((int)puVar6 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar19);
      puVar7 = (undefined4 *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
      cVar21 = SBORROW4((int)puVar7,(int)*(undefined4 **)((int)puVar6 + -0x50));
      *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
      *(int *)((int)puVar6 + -0x3c) = *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
      if (puVar7 == *(undefined4 **)((int)puVar6 + -0x50)) {
        uVar13 = *(uint *)((int)puVar6 + -0x4c);
        uVar10 = *(uint *)((int)puVar6 + -0x48);
        uVar12 = *(uint *)((int)puVar6 + -0x44);
        *puVar9 = *(uint *)((int)puVar6 + -0x50);
        puVar9[1] = uVar13;
        puVar9[2] = uVar10;
        puVar9[3] = uVar12;
        uVar13 = *(uint *)((int)puVar6 + -0x3c);
        uVar10 = *(uint *)((int)puVar6 + -0x38);
        puVar9[4] = *(uint *)((int)puVar6 + -0x40);
        puVar9[5] = uVar13;
        puVar9[6] = uVar10;
        return puVar9;
      }
      uVar20 = 0xca56ef3;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar8 = (uint *)0x0;
      puVar2 = (undefined4 *)0x0;
      if (cVar21 == '\0') {
        *(undefined4 *)((int)puVar6 + -0x54) = uVar20;
        *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
        *(undefined4 *)((int)puVar6 + -0x5c) = 0;
        FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar6 + -0x7c));
        *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
        *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
        *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
        *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
        *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
        puVar8 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar8;
      }
    } while( true );
  }
  if ((puVar8[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
    iVar3 = FUN_0ca42594(puVar8);
    if (iVar3 < 0) {
      uVar10 = 0;
      puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar8,puVar2);
      uVar10 = puVar2[-1];
      unaff_r6 = (uint *)(uVar10 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,iStack_34,uStack_30,auStack_2c,
                     uStack_28,puStack_24,unaff_r4,unaff_r5);
        iVar3 = FUN_0ca42720(puVar8);
        if (iVar3 < 0) goto LAB_0ca56cc4;
        puVar8 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar8;
      }
      puVar2[-1] = uVar10 & 0xfffffffe;
      uVar10 = uVar10 & 0xfffffffc;
      puVar7 = puVar2 + -2;
      puVar8[7] = puVar8[7] - uVar10;
      puVar6 = (uint *)((int)puVar7 + uVar10);
      uVar13 = puVar6[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar10;
        puVar6[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar12 = puVar6[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar18 = puVar6[2];
        *(uint *)(uVar12 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar6[3];
        }
        uVar10 = uVar10 + uVar13;
        puVar2[-1] = puVar2[-1] & 3 | uVar10;
        *unaff_r6 = uVar10;
        puVar6 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar7 = (undefined4 *)((int)puVar7 - puVar2[-2]);
        uVar13 = puVar7[1];
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = puVar7[3];
        if (uVar12 == 0) goto LAB_0ca56d0c;
        iVar3 = puVar7[2];
        *(int *)(uVar12 + 8) = iVar3;
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0xc) = puVar7[3];
        }
        uVar10 = uVar10 + (uVar13 & 0xfffffffc);
        puVar7[1] = puVar7[1] & 3 | uVar10;
        *puVar6 = uVar10;
      }
      uVar10 = puVar7[1];
      uVar12 = uVar10 & 0xfffffffc;
      uVar13 = uVar10;
      if (uVar12 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar10 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar12 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar10 >> 4)) * 0x10;
        iVar3 = iVar11 + 0x2c;
      }
      else {
        iVar3 = 0x14c;
        iVar11 = 0x120;
      }
      uVar13 = iVar11 + (int)puVar8;
      uVar23 = CONCAT44(iVar3 + (int)puVar8,puVar7);
      uVar18 = iVar3 + (int)puVar8;
      uVar1 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar10 = uVar1;
        uVar13 = *(uint *)(uVar10 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar12 <= uVar13)) {
          *(undefined4 **)(uVar18 + 8) = puVar7;
          puVar7[2] = uVar10;
          puVar7[3] = uVar18;
          *(undefined4 **)(uVar10 + 0xc) = puVar7;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar10 + 8);
        uVar18 = uVar10;
        uVar1 = uVar13;
      } while (uVar13 != 0);
    }
    *(undefined4 **)(uVar10 + 8) = puVar7;
    puVar7[2] = uVar13;
    puVar7[3] = uVar10;
LAB_0ca56be2:
    while (puVar6 = (uint *)FUN_0ca42720(puVar8), (int)puVar6 < 0) {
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
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar3 = (int)uVar23;
      *(int *)(uVar13 + 0x34) = iVar3;
      *(uint *)(iVar3 + 8) = uVar12;
      *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar6;
}


