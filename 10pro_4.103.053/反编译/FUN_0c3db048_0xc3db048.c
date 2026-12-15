// FUN_0c3db048 @ 0xc3db048  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3db048(undefined4 param_1)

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
  undefined4 uVar11;
  undefined4 extraout_r1;
  undefined4 *puVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  undefined4 unaff_r4;
  uint *puVar18;
  undefined1 *puVar19;
  int unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar20;
  uint *puVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  int *in_stack_00000000;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint *puStack_2c;
  uint uStack_28;
  
  pcVar14 = (char *)*in_stack_00000000;
  if ((pcVar14 == (char *)0x0) || (*pcVar14 == '\0')) {
    uVar11 = 0x2cc1a284;
code_r0x0c3daf70:
    puVar4 = (uint *)FUN_0ca4ef74(3,uVar11);
    return puVar4;
  }
  iVar5 = FUN_0c3dd368(pcVar14);
  if (iVar5 != 0) {
    uVar11 = 0x2cc1a2bc;
    goto code_r0x0c3daf70;
  }
  uVar11 = FUN_0c3a09f4(param_1);
  puVar4 = (uint *)FUN_0c3a05f8(0x120,0x36);
  if (puVar4 == (uint *)0x0) {
    uVar11 = 0x2cc1a2f8;
    goto code_r0x0c3daf70;
  }
  uVar6 = func_0x0c5975d8(*in_stack_00000000);
  if (uVar6 < 0x20) {
    func_0x0c596378(puVar4,*in_stack_00000000);
    FUN_0c3a0924(param_1);
    iVar5 = FUN_0c3a0a20();
    if ((iVar5 == 0) || (uVar6 = func_0x0c5975d8(), 0x3f < uVar6)) {
      uStack_34 = 0x40;
      iStack_38 = iVar5;
      FUN_0c3daf70(3,0x2cc1a384,0x2cc1a268,0x73);
      goto LAB_0c3db1a4;
    }
    func_0x0c596378(puVar4 + 8,iVar5);
    piVar15 = (int *)in_stack_00000000[1];
    if (piVar15 != (int *)0x0) {
      puVar12 = (undefined4 *)*piVar15;
      if (puVar12 != (undefined4 *)0x0) {
        uVar25 = FUN_0c3a0100(uVar11,extraout_r1,*puVar12,puVar12[1]);
        iVar5 = (int)uVar25;
        if (0 < iVar5) {
          if (iVar5 != 7) {
            iStack_38 = iVar5;
            FUN_0c3daf70(3,0x2cc1a400,0x2cc1a268,0x88);
            goto LAB_0c3db1a4;
          }
          pcVar14 = (char *)FUN_0c3a01d0(uVar11,(int)((ulonglong)uVar25 >> 0x20),
                                         **(undefined4 **)in_stack_00000000[1],
                                         (*(undefined4 **)in_stack_00000000[1])[1]);
          if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
            uVar6 = func_0x0c5975d8();
            if (0x7f < uVar6) {
              iStack_38 = 0x80;
              FUN_0c3daf70(3,0x2cc1a3c4,0x2cc1a268,0x82);
              FUN_0c3a0260(uVar11,pcVar14);
              goto LAB_0c3db1a4;
            }
            func_0x0c596378(puVar4 + 0x18,pcVar14);
            FUN_0c3a0260(uVar11,pcVar14);
          }
        }
        piVar15 = (int *)in_stack_00000000[1];
      }
      piVar15 = (int *)piVar15[1];
      if (piVar15 != (int *)0x0) {
        if (0 < *piVar15) {
          iVar5 = 0;
          puStack_2c = puVar4 + 0x38;
          iVar7 = *(int *)piVar15[2];
          iVar20 = 0;
          uVar6 = 0;
          while( true ) {
            if (iVar7 != 0) {
              uVar8 = func_0x0c5975d8();
              if (0x40 - uVar6 <= uVar8) {
                uVar11 = 0x9e;
                goto LAB_0c3db228;
              }
              func_0x0c595e30((int)puStack_2c + uVar6,*(undefined4 *)(piVar15[2] + iVar20),uVar8);
              uVar6 = uVar6 + uVar8;
            }
            iVar5 = iVar5 + 1;
            if (*piVar15 <= iVar5) goto LAB_0c3db1fe;
            if (0x3f < uVar6 + 1) break;
            *(undefined1 *)((int)puVar4 + uVar6 + 0xe0) = 0x2c;
            iVar7 = *(int *)(piVar15[2] + iVar5 * 4);
            iVar20 = iVar5 * 4;
            uVar6 = uVar6 + 1;
          }
          uVar11 = 0x95;
LAB_0c3db228:
          iStack_38 = 0x40;
          FUN_0c3daf70(3,0x2cc1a428,0x2cc1a268,uVar11);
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
    iStack_38 = *in_stack_00000000;
    uStack_34 = 0x20;
    FUN_0c3daf70(3,0x2cc1a348,0x2cc1a268,0x6c);
LAB_0c3db1a4:
    iStack_38 = *in_stack_00000000;
    FUN_0c3daf70(3,0x2cc1a468,0x2cc1a268,0xb1);
  }
  if (puVar4 == (uint *)0x0) {
    return puVar4;
  }
  puVar18 = puVar4 + -1;
  iVar5 = unaff_r5;
  do {
    puVar9 = (uint *)*puVar18;
    ExclusiveAccess(puVar18);
    puVar3 = (uint *)*puVar18;
    if (puVar3 == puVar9) {
      bVar1 = (bool)hasExclusiveAccess(puVar18);
      iVar5 = 1;
      if (bVar1) {
        iVar5 = 0;
        *puVar18 = (int)puVar9 - 1U;
      }
    }
  } while (puVar3 != puVar9 || iVar5 != 0);
  if ((int)puVar9 - 1U != 0) {
    return puVar3;
  }
  cVar23 = (char)puVar4[-2];
  puVar18 = puVar4 + -2;
  uVar11 = unaff_r4;
  if (cVar23 != '\x01') {
    if (cVar23 != '\0') {
      if (cVar23 != '\x02') {
        puVar4 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar4;
      }
      FUN_0c3a8cac(puVar4);
    }
    goto FUN_0ca56d98;
  }
  puVar19 = (undefined1 *)puVar4[-3];
  puVar18 = puVar4 + -3;
  if (((uint)puVar19 & 3) != 0) {
    if (puVar19 == (undefined1 *)0x42) {
      (**(code **)(*puVar4 + 0xc))(puVar4);
      FUN_0c3a067c(puVar4);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar19) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar19 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar5 = *(int *)(puVar19 + 8) + unaff_r8 * 0x10;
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
    uVar11 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar10 = *(byte **)(puVar19 + 8);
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
  cVar24 = SCARRY4((int)&stack0xffffffe0,4);
  cVar23 = (int)&stack0xffffffe4 < 0;
  uVar6 = 0x20133f48;
  if (puVar18 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar11 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar25 >> 0x20);
    puVar9 = (uint *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    puVar17 = (uint *)(puVar9[1] & 0xfffffffc);
    uStack_28 = uVar6;
    if ((puVar9[1] & 1) == 0) {
      if ((uint *)0xf < puVar17) {
        puVar18 = (uint *)puVar9[3];
        puVar4 = (uint *)puVar18[2];
        if (puVar4 != puVar9) goto LAB_0ca56e2e;
        puVar18 = (uint *)puVar18[1];
        if (puVar17 < (uint *)((uint)puVar18 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar18 = (uint *)puVar4[2];
        if (puVar18 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar17;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar4 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar4) {
          *(uint **)(iVar5 + 0xc) = puVar17;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar17) {
      puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar4;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar17;
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar18[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (puVar18[1] < 4) goto LAB_0ca56e04;
        puVar18 = (uint *)(puVar18[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar18,(int)puVar17);
        if (puVar17 <= puVar18) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar11 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar21;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar25 >> 0x20);
      puVar9 = (uint *)uVar25;
      *(undefined4 *)((int)puVar3 + -4) = uVar11;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar4;
      *(uint **)((int)puVar3 + -0x14) = puVar18;
      puVar18 = (uint *)0x0;
      puVar21 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar20 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar7 = *(int *)(iVar5 + 0x18);
      uVar11 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar20 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar7 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar11);
      puVar17 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar23 = SBORROW4((int)puVar17,(int)*(uint **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (puVar17 == *(uint **)((int)puVar3 + -0x50)) {
        uVar6 = *(uint *)((int)puVar3 + -0x4c);
        uVar8 = *(uint *)((int)puVar3 + -0x48);
        uVar13 = *(uint *)((int)puVar3 + -0x44);
        *puVar9 = *(uint *)((int)puVar3 + -0x50);
        puVar9[1] = uVar6;
        puVar9[2] = uVar8;
        puVar9[3] = uVar13;
        uVar6 = *(uint *)((int)puVar3 + -0x3c);
        uVar8 = *(uint *)((int)puVar3 + -0x38);
        puVar9[4] = *(uint *)((int)puVar3 + -0x40);
        puVar9[5] = uVar6;
        puVar9[6] = uVar8;
        return puVar9;
      }
      uVar22 = 0xca56ef3;
      uVar11 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar11,(undefined1 *)((int)puVar3 + -0x7c));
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
      FUN_0ca5690c(puVar4,puVar18);
      uVar8 = puVar18[-1];
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        uVar6 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar18,iStack_38,uStack_34,uStack_30,puStack_2c
                     ,uStack_28,uVar11,unaff_r5,unaff_r4);
        iVar5 = FUN_0ca42720(puVar4);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      puVar18[-1] = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar3 = puVar18 + -2;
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
        uVar13 = puVar9[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar16 = puVar9[2];
        *(uint *)(uVar13 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar9[3];
        }
        uVar8 = uVar8 + uVar6;
        puVar18[-1] = puVar18[-1] & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar9 = unaff_r6;
      }
      if ((int)(puVar18[-1] << 0x1e) < 0) {
        puVar3 = (uint *)((int)puVar3 - puVar18[-2]);
        uVar6 = puVar3[1];
        unaff_r6 = (uint *)(uVar6 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar18[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = puVar3[3];
        if (uVar13 == 0) goto LAB_0ca56d0c;
        uVar16 = puVar3[2];
        *(uint *)(uVar13 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar3[3];
        }
        uVar8 = uVar8 + (uVar6 & 0xfffffffc);
        puVar3[1] = puVar3[1] & 3 | uVar8;
        *puVar9 = uVar8;
      }
      uVar8 = puVar3[1];
      uVar13 = uVar8 & 0xfffffffc;
      uVar6 = uVar8;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar6 = uVar8 << 0x1f;
      if ((int)uVar6 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar20 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar5 = iVar20 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar20 = 0x120;
      }
      uVar6 = iVar20 + (int)puVar4;
      uVar25 = CONCAT44(iVar5 + (int)puVar4,puVar3);
      uVar16 = iVar5 + (int)puVar4;
      uVar2 = *(uint *)(uVar6 + 0x34);
      if (*(uint *)(uVar6 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar2;
        uVar6 = *(uint *)(uVar8 + 4);
        if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar13 <= uVar6)) {
          *(uint **)(uVar16 + 8) = puVar3;
          puVar3[2] = uVar8;
          puVar3[3] = uVar16;
          *(uint **)(uVar8 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar6 = *(uint *)(uVar8 + 8);
        uVar16 = uVar8;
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
      uVar13 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar25;
      *(int *)(uVar6 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar13;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar3;
}


