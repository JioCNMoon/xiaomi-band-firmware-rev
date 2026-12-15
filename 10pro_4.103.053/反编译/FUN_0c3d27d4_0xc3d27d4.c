// FUN_0c3d27d4 @ 0xc3d27d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3d27d4(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r4;
  undefined1 *puVar16;
  int unaff_r5;
  undefined4 uVar17;
  char *pcVar18;
  uint *unaff_r6;
  int unaff_r8;
  char *pcVar19;
  int unaff_r9;
  int iVar20;
  uint *puVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 *in_stack_00000000;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  puVar8 = *(undefined4 **)*in_stack_00000000;
  puVar4 = (uint *)FUN_0c3a09f4();
  puVar5 = puVar4;
  if (puVar4 == (uint *)0x0) {
    puVar5 = (uint *)FUN_0c3d2848(3,0x2cc0a8e4,0x2cc17190,0x124,0x2cc1720c,0x2cc171ac,0x2cd054b0,
                                  0x2cc14478);
  }
  pcVar19 = (char *)*puVar8;
  if (pcVar19 == (char *)0x0) {
    iVar20 = puVar8[3];
    if (iVar20 == 0) goto LAB_0c3d30f0;
    uVar17 = 0xca;
    iVar12 = 0x2cc17168;
    puVar5 = (uint *)0x0;
LAB_0c3d3158:
    FUN_0c3a0150(&uStack_30,puVar4,iVar12);
    uVar25 = FUN_0c3a0bd0(param_1,iVar20,&uStack_30,uVar17);
    uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((int)uVar25 == 0) {
      FUN_0c3d2848(3,0x2cc112d8,0x2cc16f2c,0x4e);
      uVar17 = extraout_r1_00;
    }
    puVar4 = (uint *)FUN_0c3a0250(puVar4,uVar17,uStack_30,uStack_2c);
    if ((puVar8[4] != 0) && (puVar4 = (uint *)FUN_0c3a0bd0(param_1), puVar4 == (uint *)0x0)) {
      puVar4 = (uint *)FUN_0c3d2848(3,0x2cc123a8,0x2cc17190,0x141);
    }
    if (puVar5 == (uint *)0x0) {
      return puVar4;
    }
  }
  else {
    if (((*pcVar19 == '\0') || (pcVar18 = (char *)puVar8[1], pcVar18 == (char *)0x0)) ||
       (*pcVar18 == '\0')) {
      uVar17 = 0xca;
      iVar12 = 0x2cc17168;
LAB_0c3d30e4:
      iVar20 = puVar8[3];
      if (iVar20 == 0) {
LAB_0c3d30f0:
        if ((puVar8[4] != 0) && (puVar5 = (uint *)FUN_0c3a0bd0(param_1), puVar5 == (uint *)0x0)) {
          puVar5 = (uint *)FUN_0ca4ef74(3,0x2cc123a8);
          return puVar5;
        }
        return puVar5;
      }
      puVar5 = (uint *)0x0;
      goto LAB_0c3d3158;
    }
    uVar17 = func_0x0c5975d8(pcVar18);
    puVar5 = (uint *)FUN_0c3c1538(pcVar19,pcVar18,uVar17,0,0);
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)0x0;
      if (iRam201034ac == 0) {
        iVar12 = 0x2ccef414;
        uVar17 = 0;
      }
      else {
        uVar17 = 200;
        iVar12 = iRam201034ac;
      }
      goto LAB_0c3d30e4;
    }
    if (puVar8[2] == 0) {
      iVar20 = puVar8[3];
      if (iVar20 != 0) {
        iVar12 = 0x2ccef414;
        uVar17 = 0;
        goto LAB_0c3d3158;
      }
      iVar20 = puVar8[4];
    }
    else {
      FUN_0c3a0150(&uStack_38,puVar4,puVar5);
      FUN_0c3a0218(&uStack_30,puVar4);
      FUN_0c3a0240(puVar4,extraout_r1,uStack_30,uStack_2c,0x2cc12864);
      uVar25 = FUN_0c3a0bd0(param_1,puVar8[2],&uStack_30);
      uVar17 = (undefined4)((ulonglong)uVar25 >> 0x20);
      if ((int)uVar25 == 0) {
        FUN_0c3d2848(3,0x2cc11118,0x2cc17190,0x13a);
        uVar17 = extraout_r1_01;
      }
      FUN_0c3a0250(puVar4,uVar17,uStack_30,uStack_2c);
      iVar20 = puVar8[4];
    }
    if ((iVar20 != 0) && (iVar20 = FUN_0c3a0bd0(param_1), iVar20 == 0)) {
      FUN_0c3d2848(3,0x2cc123a8,0x2cc17190,0x141);
    }
  }
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  puVar4 = puVar5 + -1;
  iVar20 = unaff_r5;
  do {
    puVar6 = (uint *)*puVar4;
    ExclusiveAccess(puVar4);
    puVar3 = (uint *)*puVar4;
    if (puVar3 == puVar6) {
      bVar1 = (bool)hasExclusiveAccess(puVar4);
      iVar20 = 1;
      if (bVar1) {
        iVar20 = 0;
        *puVar4 = (int)puVar6 - 1U;
      }
    }
  } while (puVar3 != puVar6 || iVar20 != 0);
  if ((int)puVar6 - 1U != 0) {
    return puVar3;
  }
  cVar23 = (char)puVar5[-2];
  puVar4 = puVar5 + -2;
  uVar17 = unaff_r4;
  if (cVar23 != '\x01') {
    if (cVar23 != '\0') {
      if (cVar23 != '\x02') {
        puVar5 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar5;
      }
      FUN_0c3a8cac(puVar5);
    }
    goto FUN_0ca56d98;
  }
  puVar16 = (undefined1 *)puVar5[-3];
  puVar4 = puVar5 + -3;
  if (((uint)puVar16 & 3) != 0) {
    if (puVar16 == (undefined1 *)0x42) {
      (**(code **)(*puVar5 + 0xc))(puVar5);
      FUN_0c3a067c(puVar5);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar16) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar16 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar20 = *(int *)(puVar16 + 8) + unaff_r8 * 0x10;
        pbVar7 = *(byte **)(iVar20 + 4);
        uVar15 = (uint)pbVar7 & 3;
        if (uVar15 == 0) {
          uVar15 = (uint)*pbVar7;
          if (uVar15 == 9) {
            pbVar7 = *(byte **)(pbVar7 + 8);
            uVar15 = (uint)pbVar7 & 3;
            if (uVar15 != 0) goto code_r0x0c3a07f4;
            uVar15 = (uint)*pbVar7;
            if (uVar15 == 9) {
              uVar15 = (uint)*(byte **)(pbVar7 + 8) & 3;
              if (uVar15 != 0) goto code_r0x0c3a07f4;
              uVar15 = (uint)**(byte **)(pbVar7 + 8);
            }
          }
          uVar15 = uVar15 & 3;
        }
code_r0x0c3a07f4:
        if (uVar15 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)puVar5 + *(int *)(iVar20 + 8)));
        }
        unaff_r8 = unaff_r8 + 1;
      } while (unaff_r9 != unaff_r8);
      goto FUN_0ca56d98;
    }
    break;
  default:
    FUN_0c3a0318(3,0x2cc0ae4c,0x2cc0ad18,0x207);
    goto FUN_0ca56d98;
  case 9:
    FUN_0c3a0318(3,0x2cc0ad2c,0x2cc0ad18,0x1e4);
    uStack_28 = 0x2cd054b0;
    uStack_30 = 0x2cc0adac;
    uStack_2c = 0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    uVar17 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar7 = *(byte **)(puVar16 + 8);
    uVar15 = (uint)pbVar7 & 3;
    if (uVar15 == 0) {
      uVar15 = (uint)*pbVar7;
      if (uVar15 == 9) {
        uVar15 = (uint)*(byte **)(pbVar7 + 8) & 3;
        if (uVar15 != 0) goto code_r0x0c3a0762;
        uVar15 = (uint)**(byte **)(pbVar7 + 8);
      }
      uVar15 = uVar15 & 3;
    }
code_r0x0c3a0762:
    uVar9 = puVar5[2];
    if ((uVar15 == 2) && (uVar15 = *puVar5, 0 < (int)uVar15)) {
      iVar20 = 0;
      do {
        while (uVar9 + iVar20 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(uVar9 + iVar20 * 4));
          uVar15 = *puVar5;
          iVar20 = iVar20 + 1;
          uVar9 = puVar5[2];
          if ((int)uVar15 <= iVar20) goto code_r0x0c3a0768;
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 < (int)uVar15);
    }
code_r0x0c3a0768:
    if (uVar9 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar20 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar5 = puRam20133f48;
  cVar24 = SCARRY4((int)&stack0xffffffe0,4);
  cVar23 = (int)&stack0xffffffe4 < 0;
  uVar15 = 0x20133f48;
  if (puVar4 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar20 = FUN_0ca57a5c();
  if (iVar20 == 0) {
    uVar17 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar20 = (int)((ulonglong)uVar25 >> 0x20);
    puVar6 = (uint *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    puVar13 = (uint *)(puVar6[1] & 0xfffffffc);
    uStack_28 = uVar15;
    if ((puVar6[1] & 1) == 0) {
      if ((uint *)0xf < puVar13) {
        puVar4 = (uint *)puVar6[3];
        puVar5 = (uint *)puVar4[2];
        if (puVar5 != puVar6) goto LAB_0ca56e2e;
        puVar4 = (uint *)puVar4[1];
        if (puVar13 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar4 = (uint *)puVar5[2];
        if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar20 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar20 + 0x14) = *(int *)(iVar20 + 0x14) + (int)puVar13;
        *(int *)(iVar20 + 4) = *(int *)(iVar20 + 4) + 1;
        puVar5 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar20 + 0xc) < puVar5) {
          *(uint **)(iVar20 + 0xc) = puVar13;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar13) {
      puVar5 = (uint *)(*(int *)(iVar20 + 8) + 1);
      *(uint **)(iVar20 + 8) = puVar5;
      *(int *)(iVar20 + 0x10) = *(int *)(iVar20 + 0x10) + (int)puVar13;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar4[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if (puVar4[1] < 4) goto LAB_0ca56e04;
        puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar4,(int)puVar13);
        if (puVar13 <= puVar4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar17 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar21;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar20 = (int)((ulonglong)uVar25 >> 0x20);
      puVar6 = (uint *)uVar25;
      *(undefined4 *)((int)puVar3 + -4) = uVar17;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar5;
      *(uint **)((int)puVar3 + -0x14) = puVar4;
      puVar4 = (uint *)0x0;
      puVar21 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar20);
      FUN_0ca572b0(iVar20,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar12 = *(int *)(iVar20 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar20 + 0x18);
      uVar17 = *(undefined4 *)(iVar20 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar17);
      puVar13 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar23 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar13 == *(uint **)((int)puVar3 + -0x50)) {
        uVar15 = *(uint *)((int)puVar3 + -0x4c);
        uVar9 = *(uint *)((int)puVar3 + -0x48);
        uVar10 = *(uint *)((int)puVar3 + -0x44);
        *puVar6 = *(uint *)((int)puVar3 + -0x50);
        puVar6[1] = uVar15;
        puVar6[2] = uVar9;
        puVar6[3] = uVar10;
        uVar15 = *(uint *)((int)puVar3 + -0x3c);
        uVar9 = *(uint *)((int)puVar3 + -0x38);
        puVar6[4] = *(uint *)((int)puVar3 + -0x40);
        puVar6[5] = uVar15;
        puVar6[6] = uVar9;
        return puVar6;
      }
      uVar22 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar3 + -0x7c));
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
    iVar20 = FUN_0ca42594(puVar5);
    if (iVar20 < 0) {
      uVar9 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,puVar4);
      uVar9 = puVar4[-1];
      unaff_r6 = (uint *)(uVar9 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar15 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uVar17,unaff_r5,unaff_r4);
        iVar20 = FUN_0ca42720(puVar5);
        if (iVar20 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      puVar4[-1] = uVar9 & 0xfffffffe;
      uVar9 = uVar9 & 0xfffffffc;
      puVar3 = puVar4 + -2;
      puVar5[7] = puVar5[7] - uVar9;
      puVar6 = (uint *)((int)puVar3 + uVar9);
      uVar15 = puVar6[1];
      if ((int)(uVar15 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar15 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar6 = uVar9;
        puVar6[1] = uVar15 | 2;
      }
      else {
        uVar15 = uVar15 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar6 + uVar15);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar6 + uVar15) != uVar15) goto LAB_0ca56cd8;
        uVar10 = puVar6[3];
        if (uVar10 == 0) goto LAB_0ca56d04;
        uVar11 = puVar6[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar6[3];
        }
        uVar9 = uVar9 + uVar15;
        puVar4[-1] = puVar4[-1] & 3 | uVar9;
        *unaff_r6 = uVar9;
        puVar6 = unaff_r6;
      }
      if ((int)(puVar4[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar4[-2]);
        uVar15 = puVar3[1];
        unaff_r6 = (uint *)(uVar15 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar4[-2] != (uVar15 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar10 = puVar3[3];
        if (uVar10 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar3[2];
        *(uint *)(uVar10 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar3[3];
        }
        uVar9 = uVar9 + (uVar15 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar9;
        *puVar6 = uVar9;
      }
      uVar9 = puVar3[1];
      uVar10 = uVar9 & 0xfffffffc;
      uVar15 = uVar9;
      if (uVar10 < 0x10) goto LAB_0ca56cec;
      uVar15 = uVar9 << 0x1f;
      if ((int)uVar15 < 0) goto LAB_0ca56cf8;
      if (uVar10 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
        iVar20 = iVar12 + 0x2c;
      }
      else {
        iVar20 = 0x14c;
        iVar12 = 0x120;
      }
      uVar15 = iVar12 + (int)puVar5;
      uVar25 = CONCAT44(iVar20 + (int)puVar5,puVar3);
      uVar11 = iVar20 + (int)puVar5;
      uVar2 = *(uint *)(uVar15 + 0x34);
      if (*(uint *)(uVar15 + 0x34) == 0) {
        uVar10 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar9 = uVar2;
        uVar15 = *(uint *)(uVar9 + 4);
        if ((uVar15 == 0) || (uVar15 = uVar15 & 0xfffffffc, uVar10 <= uVar15)) {
          *(uint **)(uVar11 + 8) = puVar3;
          puVar3[2] = uVar9;
          puVar3[3] = uVar11;
          *(uint **)(uVar9 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar15 = *(uint *)(uVar9 + 8);
        uVar11 = uVar9;
        uVar2 = uVar15;
      } while (uVar15 != 0);
    }
    *(uint **)(uVar9 + 8) = puVar3;
    puVar3[2] = uVar15;
    puVar3[3] = uVar9;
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
      uVar10 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar20 = (int)uVar25;
      *(int *)(uVar15 + 0x34) = iVar20;
      *(uint *)(iVar20 + 8) = uVar10;
      *(int *)(iVar20 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar3;
}


