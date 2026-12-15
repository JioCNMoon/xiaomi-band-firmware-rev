// FUN_0c3d1174 @ 0xc3d1174  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3d1174(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  undefined4 unaff_r5;
  uint *puVar13;
  uint *unaff_r6;
  char *pcVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 *in_stack_00000000;
  int iVar21;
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
  
  iVar1 = FUN_0c3a09f4();
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc157a0,0x5e9,0x2cc15814,0x2cc157b8,0x2cd054b0,0x2cc14478);
  }
  pcVar14 = (char *)*in_stack_00000000;
  if (pcVar14 == (char *)0x0) {
    pcVar14 = (char *)0x2cc140ac;
  }
  else if (*pcVar14 == '\0') {
    pcVar14 = (char *)0x2cc140ac;
  }
  uVar12 = 0;
  puVar8 = (undefined4 *)in_stack_00000000[1];
  iStack_48 = 0;
  uStack_44 = 0;
  puStack_40 = (uint *)0x0;
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  if (((puVar8 == (undefined4 *)0x0) || (in_stack_00000000[2] == 0)) || (in_stack_00000000[3] == 0))
  {
    puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc15854,0x2cc157a0,0x5f8);
    iVar1 = in_stack_00000000[6];
    uVar9 = 0xca;
    uVar12 = 0;
    uVar6 = 0x2cc1576c;
    iVar2 = iStack_48;
    puVar13 = puStack_40;
    iVar10 = iStack_38;
  }
  else {
    iVar2 = FUN_0c3cf054(iVar1,&iStack_48,*puVar8,puVar8[1],&iStack_48,&uStack_44);
    if (((iVar2 == 0) ||
        (iVar2 = FUN_0c3cf054(iVar1,&puStack_40,*(undefined4 *)in_stack_00000000[2],
                              ((undefined4 *)in_stack_00000000[2])[1],&puStack_40,&uStack_3c),
        iVar2 == 0)) ||
       ((iVar2 = FUN_0c3cf054(iVar1,&iStack_38,*(undefined4 *)in_stack_00000000[3],
                              ((undefined4 *)in_stack_00000000[3])[1],&iStack_38,&uStack_34),
        iVar2 == 0 || ((int)in_stack_00000000[4] < 1)))) {
      puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc158a0,0x2cc157a0,0x5ff);
      uVar12 = 0;
      uVar9 = 0xca;
      uVar6 = 0x2cc15754;
    }
    else {
      iVar2 = func_0x0c597140(pcVar14,0x2cc140ac);
      if ((iVar2 == 0) || (iVar2 = func_0x0c597140(pcVar14,0x2cc16780), iVar2 == 0)) {
        uStack_54 = in_stack_00000000[4];
        uVar12 = FUN_0ca57fd4(uStack_54);
        iVar10 = iStack_38;
        puVar13 = puStack_40;
        iVar2 = iStack_48;
        if (uVar12 == 0) {
          puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc14208,0x2cc157a0,0x610);
          uVar9 = 200;
          uVar6 = 0x2cc142e0;
        }
        else {
          iVar21 = iStack_38;
          iVar4 = FUN_0c3c17bc(pcVar14,puStack_40,uStack_3c,iStack_48,uStack_44,iStack_38,uStack_34,
                               uVar12,uStack_54);
          if (iVar4 == 0) {
            uVar6 = 0x2ccef414;
            puVar3 = (uint *)0x0;
            uVar9 = 0;
          }
          else {
            puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc15938,0x2cc157a0,0x617);
            uVar9 = 200;
            uVar6 = 0x2cc1573c;
          }
          if (in_stack_00000000[5] != 0) {
            FUN_0c3a0218(&uStack_30,iVar1,uVar6,uVar9);
            FUN_0c3a0170(&uStack_50,iVar1,uVar12,uStack_54,1);
            FUN_0c3a0240(iVar1,extraout_r1,uStack_30,uStack_2c,0x2cbef4a4,iVar21,uStack_50,uStack_4c
                        );
            uVar20 = FUN_0c3a0bd0(param_1,in_stack_00000000[5],&uStack_30);
            uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 == 0) {
              FUN_0c3cee8c(3,0x2cc11118,0x2cc157a0,0x623);
              uVar9 = extraout_r1_00;
            }
            puVar3 = (uint *)FUN_0c3a0250(iVar1,uVar9,uStack_30,uStack_2c);
            goto LAB_0c3d121e;
          }
        }
      }
      else {
        puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc158fc,0x2cc157a0,0x608);
        uVar9 = 0xcb;
        uVar6 = 0x2cc15790;
      }
    }
    iVar1 = in_stack_00000000[6];
    iVar2 = iStack_48;
    puVar13 = puStack_40;
    iVar10 = iStack_38;
  }
  iStack_48 = iVar2;
  puStack_40 = puVar13;
  iStack_38 = iVar10;
  if ((iVar1 != 0) &&
     (puVar3 = (uint *)FUN_0c3a0bd0(param_1,iVar1,uVar6,uVar9), iVar10 = iStack_38,
     puVar13 = puStack_40, iVar2 = iStack_48, puVar3 == (uint *)0x0)) {
    puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc112d8,0x2cc157a0,0x626);
  }
LAB_0c3d121e:
  if ((in_stack_00000000[7] != 0) && (puVar3 = (uint *)FUN_0c3a0bd0(param_1), puVar3 == (uint *)0x0)
     ) {
    puVar3 = (uint *)FUN_0c3cee8c(3,0x2cc123a8,0x2cc157a0,0x62a);
  }
  if (iVar2 != 0) {
    puVar3 = (uint *)FUN_0ca57f88(iVar2);
  }
  if (puVar13 != (uint *)0x0) {
    puVar3 = (uint *)FUN_0ca57f88(puVar13);
  }
  if (iVar10 != 0) {
    puVar3 = (uint *)FUN_0ca57f88(iVar10);
  }
  puVar13 = puRam20133f48;
  if (uVar12 == 0) {
    return puVar3;
  }
  cVar19 = SCARRY4((int)&uStack_58,0x34);
  cVar18 = (int)&stack0xffffffdc < 0;
  uVar11 = 0x20133f48;
  if (uVar12 == 0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar1 = FUN_0ca57a5c();
  if (iVar1 == 0) {
    uVar9 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar1 = (int)((ulonglong)uVar20 >> 0x20);
    puVar15 = (uint *)uVar20;
    if (cVar18 != cVar19) goto code_r0x0ca56e66;
    puVar16 = &uStack_28;
    uVar5 = puVar15[1] & 0xfffffffc;
    uStack_28 = uVar11;
    if ((puVar15[1] & 1) == 0) {
      if (0xf < uVar5) {
        uVar12 = puVar15[3];
        puVar13 = *(uint **)(uVar12 + 8);
        if (puVar13 != puVar15) goto LAB_0ca56e2e;
        uVar12 = *(uint *)(uVar12 + 4);
        if (uVar5 < (uVar12 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar12 = puVar13[2];
        if (uVar12 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar1 = (int)((ulonglong)uVar20 >> 0x20);
        *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar5;
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar1 + 0xc) < puVar3) {
          *(uint *)(iVar1 + 0xc) = uVar5;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar5) {
      puVar3 = (uint *)(*(int *)(iVar1 + 8) + 1);
      *(uint **)(iVar1 + 8) = puVar3;
      *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar5;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(uVar12 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar13);
      if (unaff_r6 == puVar13) {
        if (*(uint *)(uVar12 + 4) < 4) goto LAB_0ca56e04;
        uVar12 = *(uint *)(uVar12 + 4) & 0xfffffffc;
        cVar18 = SBORROW4(uVar12,uVar5);
        if (uVar5 <= uVar12) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar9 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar16;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar1 = (int)((ulonglong)uVar20 >> 0x20);
      puVar15 = (uint *)uVar20;
      *(undefined4 *)((int)puVar3 + -4) = uVar9;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar13;
      *(uint *)((int)puVar3 + -0x14) = uVar12;
      uVar12 = 0;
      puVar16 = (uint *)((int)puVar3 + -0x50);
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
      iVar10 = *(int *)(iVar1 + 0x18);
      uVar9 = *(undefined4 *)(iVar1 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar2 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar9);
      uVar5 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
      cVar18 = SBORROW4(uVar5,*(uint *)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (uVar5 == *(uint *)((int)puVar3 + -0x50)) {
        uVar12 = *(uint *)((int)puVar3 + -0x4c);
        uVar11 = *(uint *)((int)puVar3 + -0x48);
        uVar5 = *(uint *)((int)puVar3 + -0x44);
        *puVar15 = *(uint *)((int)puVar3 + -0x50);
        puVar15[1] = uVar12;
        puVar15[2] = uVar11;
        puVar15[3] = uVar5;
        uVar12 = *(uint *)((int)puVar3 + -0x3c);
        uVar11 = *(uint *)((int)puVar3 + -0x38);
        puVar15[4] = *(uint *)((int)puVar3 + -0x40);
        puVar15[5] = uVar12;
        puVar15[6] = uVar11;
        return puVar15;
      }
      uVar6 = 0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar13 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar6;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar9,(undefined1 *)((int)puVar3 + -0x7c));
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
  if ((puVar13[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar1 = FUN_0ca42594(puVar13);
    if (iVar1 < 0) {
      uVar12 = 0;
      iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar13,uVar12);
      uVar5 = *(uint *)(uVar12 - 4);
      puVar3 = (uint *)(uVar5 & 1);
      if (puVar3 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar11 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        iStack_48 = unaff_r4;
        uStack_44 = unaff_r5;
        puStack_40 = unaff_r6;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar12,iStack_38);
        iVar1 = FUN_0ca42720(puVar13);
        if (iVar1 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(uVar12 - 4) = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      iVar1 = uVar12 - 8;
      puVar13[7] = puVar13[7] - uVar5;
      puVar15 = (uint *)(iVar1 + uVar5);
      uVar11 = puVar15[1];
      unaff_r6 = puVar3;
      if ((int)(uVar11 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar11 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar15 = uVar5;
        puVar15[1] = uVar11 | 2;
      }
      else {
        uVar11 = uVar11 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar15 + uVar11);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar15 + uVar11) != uVar11) goto LAB_0ca56cd8;
        uVar7 = puVar15[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar17 = puVar15[2];
        *(uint *)(uVar7 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar15[3];
        }
        uVar5 = uVar5 + uVar11;
        *(uint *)(uVar12 - 4) = *(uint *)(uVar12 - 4) & 3 | uVar5;
        *unaff_r6 = uVar5;
        puVar15 = unaff_r6;
      }
      if (*(int *)(uVar12 - 4) << 0x1e < 0) {
        iVar1 = iVar1 - *(uint *)(uVar12 - 8);
        uVar11 = *(uint *)(iVar1 + 4);
        unaff_r6 = (uint *)(uVar11 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar12 - 8) != (uVar11 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar1 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar2 = *(int *)(iVar1 + 8);
        *(int *)(uVar7 + 8) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        }
        uVar5 = uVar5 + (uVar11 & 0xfffffffc);
        *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar5;
        *puVar15 = uVar5;
      }
      uVar12 = *(uint *)(iVar1 + 4);
      uVar5 = uVar12 & 0xfffffffc;
      uVar11 = uVar12;
      if (uVar5 < 0x10) goto LAB_0ca56cec;
      uVar11 = uVar12 << 0x1f;
      if ((int)uVar11 < 0) goto LAB_0ca56cf8;
      if (uVar5 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar2 = iVar10 + 0x2c;
      }
      else {
        iVar2 = 0x14c;
        iVar10 = 0x120;
      }
      uVar11 = iVar10 + (int)puVar13;
      uVar20 = CONCAT44(iVar2 + (int)puVar13,iVar1);
      uVar7 = iVar2 + (int)puVar13;
      uVar17 = *(uint *)(uVar11 + 0x34);
      if (*(uint *)(uVar11 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar17;
        uVar11 = *(uint *)(uVar12 + 4);
        if ((uVar11 == 0) || (uVar11 = uVar11 & 0xfffffffc, uVar5 <= uVar11)) {
          *(int *)(uVar7 + 8) = iVar1;
          *(uint *)(iVar1 + 8) = uVar12;
          *(uint *)(iVar1 + 0xc) = uVar7;
          *(int *)(uVar12 + 0xc) = iVar1;
          goto LAB_0ca56be2;
        }
        uVar11 = *(uint *)(uVar12 + 8);
        uVar7 = uVar12;
        uVar17 = uVar11;
      } while (uVar11 != 0);
    }
    *(int *)(uVar12 + 8) = iVar1;
    *(uint *)(iVar1 + 8) = uVar11;
    *(uint *)(iVar1 + 0xc) = uVar12;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar13), (int)puVar3 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar1 = (int)uVar20;
      *(int *)(uVar11 + 0x34) = iVar1;
      *(uint *)(iVar1 + 8) = uVar7;
      *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar3;
}


