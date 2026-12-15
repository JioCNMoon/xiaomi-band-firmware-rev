// FUN_0c3ced74 @ 0xc3ced74  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3ced74(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int unaff_r4;
  uint uVar13;
  undefined4 unaff_r5;
  uint *puVar14;
  uint *unaff_r6;
  char *pcVar15;
  uint *puVar16;
  uint *puVar17;
  uint uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 *in_stack_00000000;
  int iVar22;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint *puStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar5 = *(undefined4 **)*in_stack_00000000;
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc157a0,0x5e9,0x2cc15814,0x2cc157b8,0x2cd054b0,0x2cc14478);
  }
  pcVar15 = (char *)*puVar5;
  if (pcVar15 == (char *)0x0) {
    pcVar15 = (char *)0x2cc140ac;
  }
  else if (*pcVar15 == '\0') {
    pcVar15 = (char *)0x2cc140ac;
  }
  uVar13 = 0;
  puVar9 = (undefined4 *)puVar5[1];
  iStack_48 = 0;
  uStack_44 = 0;
  puStack_40 = (uint *)0x0;
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  if (((puVar9 == (undefined4 *)0x0) || (puVar5[2] == 0)) || (puVar5[3] == 0)) {
    puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc15854,0x2cc157a0,0x5f8);
    iVar1 = puVar5[6];
    uVar10 = 0xca;
    uVar13 = 0;
    uVar7 = 0x2cc1576c;
    iVar2 = iStack_48;
    puVar14 = puStack_40;
    iVar11 = iStack_38;
  }
  else {
    iVar2 = FUN_0c3cf054(iVar1,&iStack_48,*puVar9,puVar9[1],&iStack_48,&uStack_44);
    if (((iVar2 == 0) ||
        (iVar2 = FUN_0c3cf054(iVar1,&puStack_40,*(undefined4 *)puVar5[2],
                              ((undefined4 *)puVar5[2])[1],&puStack_40,&uStack_3c), iVar2 == 0)) ||
       ((iVar2 = FUN_0c3cf054(iVar1,&iStack_38,*(undefined4 *)puVar5[3],((undefined4 *)puVar5[3])[1]
                              ,&iStack_38,&uStack_34), iVar2 == 0 || ((int)puVar5[4] < 1)))) {
      puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc158a0,0x2cc157a0,0x5ff);
      uVar13 = 0;
      uVar10 = 0xca;
      uVar7 = 0x2cc15754;
    }
    else {
      iVar2 = func_0x0c597140(pcVar15,0x2cc140ac);
      if ((iVar2 == 0) || (iVar2 = func_0x0c597140(pcVar15,0x2cc16780), iVar2 == 0)) {
        uStack_54 = puVar5[4];
        uVar13 = FUN_0ca57fd4(uStack_54);
        iVar11 = iStack_38;
        puVar14 = puStack_40;
        iVar2 = iStack_48;
        if (uVar13 == 0) {
          puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc14208,0x2cc157a0,0x610);
          uVar10 = 200;
          uVar7 = 0x2cc142e0;
        }
        else {
          iVar22 = iStack_38;
          iVar4 = FUN_0c3c17bc(pcVar15,puStack_40,uStack_3c,iStack_48,uStack_44,iStack_38,uStack_34,
                               uVar13,uStack_54);
          if (iVar4 == 0) {
            uVar7 = 0x2ccef414;
            puVar3 = (uint *)0x0;
            uVar10 = 0;
          }
          else {
            puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc15938,0x2cc157a0,0x617);
            uVar10 = 200;
            uVar7 = 0x2cc1573c;
          }
          if (puVar5[5] != 0) {
            FUN_0c3a0218(&uStack_30,iVar1,uVar7,uVar10);
            FUN_0c3a0170(&uStack_50,iVar1,uVar13,uStack_54,1);
            FUN_0c3a0240(iVar1,extraout_r1,uStack_30,uStack_2c,0x2cbef4a4,iVar22,uStack_50,uStack_4c
                        );
            uVar21 = FUN_0c3a0bd0(param_1,puVar5[5],&uStack_30);
            uVar10 = (undefined4)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 == 0) {
              FUN_0c3cee8c(3,0x2cc11118,0x2cc157a0,0x623);
              uVar10 = extraout_r1_00;
            }
            puVar3 = (uint *)FUN_0c3a0250(iVar1,uVar10,uStack_30,uStack_2c);
            goto LAB_0c3d121e;
          }
        }
      }
      else {
        puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc158fc,0x2cc157a0,0x608);
        uVar10 = 0xcb;
        uVar7 = 0x2cc15790;
      }
    }
    iVar1 = puVar5[6];
    iVar2 = iStack_48;
    puVar14 = puStack_40;
    iVar11 = iStack_38;
  }
  iStack_48 = iVar2;
  puStack_40 = puVar14;
  iStack_38 = iVar11;
  if ((iVar1 != 0) &&
     (puVar3 = (uint *)FUN_0c3a0bd0(param_1,iVar1,uVar7,uVar10), iVar11 = iStack_38,
     puVar14 = puStack_40, iVar2 = iStack_48, puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc112d8,0x2cc157a0,0x626);
  }
LAB_0c3d121e:
  if ((puVar5[7] != 0) && (puVar3 = (uint *)FUN_0c3a0bd0(param_1), puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc123a8,0x2cc157a0,0x62a);
  }
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_0ca57f88(iVar2);
  }
  if (puVar14 != (uint *)0x0) {
    puVar3 = (uint *)FUN_0ca57f88(puVar14);
  }
  if (iVar11 != 0) {
    puVar3 = (uint *)FUN_0ca57f88(iVar11);
  }
  puVar14 = puRam20133f48;
  if (uVar13 == 0) {
    return puVar3;
  }
  cVar20 = SCARRY4((int)&uStack_58,0x34);
  cVar19 = (int)&stack0xffffffdc < 0;
  uVar12 = 0x20133f48;
  if (uVar13 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar10 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar21 >> 0x20);
    puVar16 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puVar17 = &uStack_28;
    uVar6 = puVar16[1] & 0xfffffffc;
    uStack_28 = uVar12;
    if ((puVar16[1] & 1) == 0) {
      if (0xf < uVar6) {
        uVar13 = puVar16[3];
        puVar14 = *(uint **)(uVar13 + 8);
        if (puVar14 != puVar16) goto LAB_0ca56e2e;
        uVar13 = *(uint *)(uVar13 + 4);
        if (uVar6 < (uVar13 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar13 = puVar14[2];
        if (uVar13 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar21 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar6;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar3 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar3) {
          *(uint *)(iVar1 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar3;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar13 + 0xc);
      cVar19 = SBORROW4((int)unaff_r6,(int)puVar14);
      if (unaff_r6 == puVar14) {
        if (*(uint *)(uVar13 + 4) < 4) goto LAB_0ca56e04;
        uVar13 = *(uint *)(uVar13 + 4) & 0xfffffffc;
        cVar19 = SBORROW4(uVar13,uVar6);
        if (uVar6 <= uVar13) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar20 = '\0';
      uVar10 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar17;
      if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar21 >> 0x20);
      puVar16 = (uint *)uVar21;
      *(undefined4 *)((int)puVar3 + -4) = uVar10;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar14;
      *(uint *)((int)puVar3 + -0x14) = uVar13;
      uVar13 = 0;
      puVar17 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar1);
      FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar2 = *(int *)(iVar1 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar1 + 0x18);
      uVar10 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar10);
      uVar6 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar19 = SBORROW4(uVar6,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar3 + -0x50)) {
        uVar13 = *(uint *)((int)puVar3 + -0x4c);
        uVar12 = *(uint *)((int)puVar3 + -0x48);
        uVar6 = *(uint *)((int)puVar3 + -0x44);
        *puVar16 = *(uint *)((int)puVar3 + -0x50);
        puVar16[1] = uVar13;
        puVar16[2] = uVar12;
        puVar16[3] = uVar6;
        uVar13 = *(uint *)((int)puVar3 + -0x3c);
        uVar12 = *(uint *)((int)puVar3 + -0x38);
        puVar16[4] = *(uint *)((int)puVar3 + -0x40);
        puVar16[5] = uVar13;
        puVar16[6] = uVar12;
        return puVar16;
      }
      uVar7 = 0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar14 = (uint *)0x0;
      if (cVar19 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar7;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar14[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar1 = FUN_0ca42594(puVar14);
    if (iVar1 < 0) {
      uVar13 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar14,uVar13);
      uVar6 = *(uint *)(uVar13 - 4);
      puVar3 = (uint *)(uVar6 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar12 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        iStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar13,iStack_38);
        iVar1 = FUN_0ca42720(puVar14);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar13 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar1 = uVar13 - 8;
      puVar14[7] = puVar14[7] - uVar6;
      puVar16 = (uint *)(iVar1 + uVar6);
      uVar12 = puVar16[1];
      unaff_r6 = puVar3;
      if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar16 = uVar6;
        puVar16[1] = uVar12 | 2;
      }
      else {
        uVar12 = uVar12 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar16 + uVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar16 + uVar12) != uVar12) goto LAB_0ca56cd8;
        uVar8 = puVar16[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar18 = puVar16[2];
        *(uint *)(uVar8 + 8) = uVar18;
        if (uVar18 != 0) {
          *(uint *)(uVar18 + 0xc) = puVar16[3];
        }
        uVar6 = uVar6 + uVar12;
        *(uint *)(uVar13 - 4) = *(uint *)(uVar13 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar16 = unaff_r6;
      }
      if (*(int *)(uVar13 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar13 - 8);
        uVar12 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar13 - 8) != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = *(uint *)(iVar1 + 0xc);
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar1 + 8);
        *(int *)(uVar8 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar6 = uVar6 + (uVar12 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar6;
        *puVar16 = uVar6;
      }
      uVar13 = *(uint *)(iVar1 + 4);
      uVar6 = uVar13 & 0xfffffffc;
      uVar12 = uVar13;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar12 = uVar13 << 0x1f;
      if ((int)uVar12 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar11 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar2 = iVar11 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar11 = 0x120;
      }
      uVar12 = iVar11 + (int)puVar14;
      uVar21 = CONCAT44(iVar2 + (int)puVar14,iVar1);
      uVar8 = iVar2 + (int)puVar14;
      uVar18 = *(uint *)(uVar12 + 0x34);
      if (*(uint *)(uVar12 + 0x34) == 0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar18;
        uVar12 = *(uint *)(uVar13 + 4);
        if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar6 <= uVar12)) {
          *(int *)(uVar8 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar13;
          *(uint *)(iVar1 + 0xc) = uVar8;
          *(int *)(uVar13 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar12 = *(uint *)(uVar13 + 8);
        uVar8 = uVar13;
        uVar18 = uVar12;
      } while (uVar12 != 0);
    }
    *(int *)(uVar13 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar12;
    *(uint *)(iVar1 + 0xc) = uVar13;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar14), (int)puVar3 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar3 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar3);
      unaff_r6 = puVar3;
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
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar21;
      *(int *)(uVar12 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar8;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar3;
}


