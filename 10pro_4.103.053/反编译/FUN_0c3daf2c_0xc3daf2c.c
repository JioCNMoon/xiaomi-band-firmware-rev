// FUN_0c3daf2c @ 0xc3daf2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3daf2c(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 extraout_r1;
  undefined4 *puVar13;
  uint uVar14;
  char *pcVar15;
  int *piVar16;
  uint uVar17;
  uint *puVar18;
  undefined4 unaff_r4;
  uint *puVar19;
  undefined1 *puVar20;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar21;
  uint *puVar22;
  undefined4 uVar23;
  char cVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 *in_stack_00000000;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  uint uStack_28;
  
  piVar11 = *(int **)*in_stack_00000000;
  pcVar15 = (char *)*piVar11;
  if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
    uVar12 = 0x2cc1a284;
code_r0x0c3daf70:
    puVar4 = (uint *)FUN_0ca4ef74(3,uVar12);
    return puVar4;
  }
  iVar5 = FUN_0c3dd368(pcVar15);
  if (iVar5 != 0) {
    uVar12 = 0x2cc1a2bc;
    goto code_r0x0c3daf70;
  }
  uVar12 = FUN_0c3a09f4(param_1);
  puVar4 = (uint *)FUN_0c3a05f8(0x120,0x36);
  if (puVar4 == (uint *)0x0) {
    uVar12 = 0x2cc1a2f8;
    goto code_r0x0c3daf70;
  }
  uVar6 = func_0x0c5975d8(*piVar11);
  if (uVar6 < 0x20) {
    func_0x0c596378(puVar4,*piVar11);
    FUN_0c3a0924(param_1);
    iVar5 = FUN_0c3a0a20();
    if ((iVar5 == 0) || (uVar6 = func_0x0c5975d8(), 0x3f < uVar6)) {
      uStack_34 = 0x40;
      iStack_38 = iVar5;
      FUN_0c3daf70(3,0x2cc1a384,0x2cc1a268,0x73);
      goto LAB_0c3db1a4;
    }
    func_0x0c596378(puVar4 + 8,iVar5);
    piVar16 = (int *)piVar11[1];
    if (piVar16 != (int *)0x0) {
      puVar13 = (undefined4 *)*piVar16;
      if (puVar13 != (undefined4 *)0x0) {
        uVar26 = FUN_0c3a0100(uVar12,extraout_r1,*puVar13,puVar13[1]);
        iVar5 = (int)uVar26;
        if (0 < iVar5) {
          if (iVar5 != 7) {
            iStack_38 = iVar5;
            FUN_0c3daf70(3,0x2cc1a400,0x2cc1a268,0x88);
            goto LAB_0c3db1a4;
          }
          pcVar15 = (char *)FUN_0c3a01d0(uVar12,(int)((ulonglong)uVar26 >> 0x20),
                                         **(undefined4 **)piVar11[1],(*(undefined4 **)piVar11[1])[1]
                                        );
          if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
            uVar6 = func_0x0c5975d8();
            if (0x7f < uVar6) {
              iStack_38 = 0x80;
              FUN_0c3daf70(3,0x2cc1a3c4,0x2cc1a268,0x82);
              FUN_0c3a0260(uVar12,pcVar15);
              goto LAB_0c3db1a4;
            }
            func_0x0c596378(puVar4 + 0x18,pcVar15);
            FUN_0c3a0260(uVar12,pcVar15);
          }
        }
        piVar16 = (int *)piVar11[1];
      }
      piVar16 = (int *)piVar16[1];
      if (piVar16 != (int *)0x0) {
        if (0 < *piVar16) {
          iVar5 = 0;
          puStack_2c = puVar4 + 0x38;
          iVar7 = *(int *)piVar16[2];
          iVar21 = 0;
          uVar6 = 0;
          while( true ) {
            if (iVar7 != 0) {
              uVar8 = func_0x0c5975d8();
              if (0x40 - uVar6 <= uVar8) {
                uVar12 = 0x9e;
                goto LAB_0c3db228;
              }
              func_0x0c595e30((int)puStack_2c + uVar6,*(undefined4 *)(piVar16[2] + iVar21),uVar8);
              uVar6 = uVar6 + uVar8;
            }
            iVar5 = iVar5 + 1;
            if (*piVar16 <= iVar5) goto LAB_0c3db1fe;
            if (0x3f < uVar6 + 1) break;
            *(undefined1 *)((int)puVar4 + uVar6 + 0xe0) = 0x2c;
            iVar7 = *(int *)(piVar16[2] + iVar5 * 4);
            iVar21 = iVar5 * 4;
            uVar6 = uVar6 + 1;
          }
          uVar12 = 0x95;
LAB_0c3db228:
          iStack_38 = 0x40;
          FUN_0c3daf70(3,0x2cc1a428,0x2cc1a268,uVar12);
          goto LAB_0c3db1a4;
        }
        uVar6 = 0;
LAB_0c3db1fe:
        *(undefined1 *)((int)puVar4 + uVar6 + 0xe0) = 0;
      }
    }
    iVar5 = FUN_0c283ae4(0x2cd80e88,puVar4);
    if (iVar5 < 0) goto LAB_0c3db1a4;
  }
  else {
    iStack_38 = *piVar11;
    uStack_34 = 0x20;
    FUN_0c3daf70(3,0x2cc1a348,0x2cc1a268,0x6c);
LAB_0c3db1a4:
    iStack_38 = *piVar11;
    FUN_0c3daf70(3,0x2cc1a468,0x2cc1a268,0xb1);
  }
  if (puVar4 == (uint *)0x0) {
    return puVar4;
  }
  puVar19 = puVar4 + -1;
  iVar5 = unaff_r5;
  do {
    puVar9 = (uint *)*puVar19;
    ExclusiveAccess(puVar19);
    puVar3 = (uint *)*puVar19;
    if (puVar3 == puVar9) {
      bVar1 = (bool)hasExclusiveAccess(puVar19);
      iVar5 = 1;
      if (bVar1) {
        iVar5 = 0;
        *puVar19 = (int)puVar9 - 1U;
      }
    }
  } while (puVar3 != puVar9 || iVar5 != 0);
  if ((int)puVar9 - 1U != 0) {
    return puVar3;
  }
  cVar24 = (char)puVar4[-2];
  puVar19 = puVar4 + -2;
  uVar12 = unaff_r4;
  if (cVar24 != '\x01') {
    if (cVar24 != '\0') {
      if (cVar24 != '\x02') {
        puVar4 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar4;
      }
      FUN_0c3a8cac(puVar4);
    }
    goto FUN_0ca56d98;
  }
  puVar20 = (undefined1 *)puVar4[-3];
  puVar19 = puVar4 + -3;
  if (((uint)puVar20 & 3) != 0) {
    if (puVar20 == (undefined1 *)0x42) {
      (**(code **)(*puVar4 + 0xc))(puVar4);
      FUN_0c3a067c(puVar4);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar20) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar20 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar5 = *(int *)(puVar20 + 8) + unaff_r8 * 0x10;
        pbVar10 = *(byte **)(iVar5 + 4);
        uVar6 = (uint)pbVar10 & 3;
        if (uVar6 == 0) {
          uVar6 = (uint)*pbVar10;
          if (uVar6 == 9) {
            pbVar10 = *(byte **)(pbVar10 + 8);
            uVar6 = (uint)pbVar10 & 3;
            if (uVar6 != 0) goto code_r0x0c3a07f4;
            uVar6 = (uint)*pbVar10;
            if (uVar6 == 9) {
              uVar6 = (uint)*(byte **)(pbVar10 + 8) & 3;
              if (uVar6 != 0) goto code_r0x0c3a07f4;
              uVar6 = (uint)**(byte **)(pbVar10 + 8);
            }
          }
          uVar6 = uVar6 & 3;
        }
code_r0x0c3a07f4:
        if (uVar6 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)puVar4 + *(int *)(iVar5 + 8)));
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
    puStack_2c = (uint *)0x2cc0ad8c;
    FUN_0c3a0318(3,0x2cc0a8e4,0x2cc0ad18,0x1e5);
    uVar12 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar10 = *(byte **)(puVar20 + 8);
    uVar6 = (uint)pbVar10 & 3;
    if (uVar6 == 0) {
      uVar6 = (uint)*pbVar10;
      if (uVar6 == 9) {
        uVar6 = (uint)*(byte **)(pbVar10 + 8) & 3;
        if (uVar6 != 0) goto code_r0x0c3a0762;
        uVar6 = (uint)**(byte **)(pbVar10 + 8);
      }
      uVar6 = uVar6 & 3;
    }
code_r0x0c3a0762:
    uVar8 = puVar4[2];
    if ((uVar6 == 2) && (uVar6 = *puVar4, 0 < (int)uVar6)) {
      iVar5 = 0;
      do {
        while (uVar8 + iVar5 * 4 != 0) {
          FUN_0c3a067c(*(undefined4 *)(uVar8 + iVar5 * 4));
          uVar6 = *puVar4;
          iVar5 = iVar5 + 1;
          uVar8 = puVar4[2];
          if ((int)uVar6 <= iVar5) goto code_r0x0c3a0768;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)uVar6);
    }
code_r0x0c3a0768:
    if (uVar8 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar5 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar25 = SCARRY4((int)&stack0xffffffe0,4);
  cVar24 = (int)&stack0xffffffe4 < 0;
  uVar6 = 0x20133f48;
  if (puVar19 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar12 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar26 >> 0x20);
    puVar9 = (uint *)uVar26;
    if (cVar24 != cVar25) goto code_r0x0ca56e66;
    puVar22 = &uStack_28;
    puVar18 = (uint *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar6;
    if ((puVar9[1] & 1) == 0) {
      if ((uint *)0xf < puVar18) {
        puVar19 = (uint *)puVar9[3];
        puVar4 = (uint *)puVar19[2];
        if (puVar4 != puVar9) goto LAB_0ca56e2e;
        puVar19 = (uint *)puVar19[1];
        if (puVar18 < (uint *)((uint)puVar19 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar19 = (uint *)puVar4[2];
        if (puVar19 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar18;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar18;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar18) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar18;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar19[3];
      cVar24 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (puVar19[1] < 4) goto LAB_0ca56e04;
        puVar19 = (uint *)(puVar19[1] & 0xfffffffc);
        cVar24 = SBORROW4((int)puVar19,(int)puVar18);
        if (puVar18 <= puVar19) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar12 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar22;
      if (cVar25 != cVar24) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar26 >> 0x20);
      puVar9 = (uint *)uVar26;
      *(undefined4 *)((int)puVar3 + -4) = uVar12;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint **)((int)puVar3 + -0x14) = puVar19;
      puVar19 = (uint *)0x0;
      puVar22 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar21 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar5 + 0x18);
      uVar12 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar21 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar12);
      puVar18 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar24 = SBORROW4((int)puVar18,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar18 == *(uint **)((int)puVar3 + -0x50)) {
        uVar6 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar14 = *(uint *)((int)puVar3 + -0x44);
        *puVar9 = *(uint *)((int)puVar3 + -0x50);
        puVar9[1] = uVar6;
        puVar9[2] = uVar8;
        puVar9[3] = uVar14;
        uVar6 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar9[4] = *(uint *)((int)puVar3 + -0x40);
        puVar9[5] = uVar6;
        puVar9[6] = uVar8;
        return puVar9;
      }
      uVar23 = 0xca56ef3;
      uVar12 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar24 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar23;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar12,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar5 = FUN_0ca42594(puVar4);
    if (iVar5 < 0) {
      uVar8 = 0;
      puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar19);
      uVar8 = puVar19[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar19,iStack_38,uStack_34,uStack_30,puStack_2c
                     ,uStack_28,uVar12,unaff_r5,unaff_r4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      puVar19[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = puVar19 + -2;
      puVar4[7] = puVar4[7] - uVar8;
      puVar9 = (uint *)((int)puVar3 + uVar8);
      uVar6 = puVar9[1];
      if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar6 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar9 = uVar8;
        puVar9[1] = uVar6 | 2;
      }
      else {
        uVar6 = uVar6 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar9 + uVar6);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar9 + uVar6) != uVar6) goto LAB_0ca56cd8;
        uVar14 = puVar9[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar17 = puVar9[2];
        *(uint *)(uVar14 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar9[3];
        }
        uVar8 = uVar8 + uVar6;
        puVar19[-1] = puVar19[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar9 = unaff_r6;
      }
      if ((int)(puVar19[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar19[-2]);
        uVar6 = puVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar19[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = puVar3[3];
        if (uVar14 == 0) goto LAB_0ca56d0c;
        uVar17 = puVar3[2];
        *(uint *)(uVar14 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar6 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar9 = uVar8;
      }
      uVar8 = puVar3[1];
      uVar14 = uVar8 & 0xfffffffc;
      uVar6 = uVar8;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar8 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar21 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar21 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar21 = 0x120;
      }
      uVar6 = iVar21 + (int)puVar4;
      uVar26 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar17 = iVar5 + (int)puVar4;
      uVar2 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar6 = *(uint *)(uVar8 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar14 <= uVar6)) {
          *(uint **)(uVar17 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar17;
          *(uint **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar8 + 8);
        uVar17 = uVar8;
        uVar2 = uVar6;
      } while (uVar6 != 0);
    }
    *(uint **)(uVar8 + 8) = puVar3;
    puVar3[2] = uVar6;
    puVar3[3] = uVar8;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar26;
      *(int *)(uVar6 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar14;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar3;
}


