// FUN_0c3a8cac @ 0xc3a8cac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3a8cac(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  undefined4 unaff_r4;
  int iVar13;
  undefined1 *puVar14;
  int unaff_r5;
  uint uVar15;
  uint *unaff_r6;
  int iVar16;
  int unaff_r8;
  uint uVar17;
  int unaff_r9;
  int iVar18;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar25;
  undefined4 uStack_38;
  uint *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  
  if (param_1 == (uint *)0x0) {
    puVar3 = (uint *)FUN_0ca4ef74(uRam2cda48f4,0x2cc0c7a0);
    return puVar3;
  }
  uVar17 = *param_1;
  uVar7 = *(uint *)(uVar17 + 0x18);
  if (uVar7 != 0) {
    uVar15 = 0;
LAB_0c3a8ccc:
    iVar13 = uVar15 * 0x2c + *(int *)(uVar17 + 0x1c);
    if (*(int *)(iVar13 + 0x1c) << 0x1d < 0) {
      if (*(int *)((int)param_1 + *(int *)(iVar13 + 0xc)) == *(int *)(iVar13 + 4)) {
        cVar23 = *(char *)(iVar13 + 8);
        goto joined_r0x0c3a8d1e;
      }
    }
    else {
      cVar23 = *(char *)(iVar13 + 8);
joined_r0x0c3a8d1e:
      if (cVar23 == '\x02') {
        iVar12 = *(int *)(*(int *)(iVar13 + 0xc) + (int)param_1);
        iVar10 = *(int *)(*(int *)(iVar13 + 0x10) + (int)param_1);
        if ((iVar12 == 0) || (iVar10 == 0)) {
LAB_0c3a8d3a:
          FUN_0ca57f88();
          uVar7 = *(uint *)(uVar17 + 0x18);
        }
        else {
          cVar23 = *(char *)(iVar13 + 9);
          if (cVar23 == '\x0f') {
            iVar8 = 8;
          }
          else {
            if ((cVar23 != '\x10') && (cVar23 != '\x0e')) goto LAB_0c3a8d3a;
            iVar8 = 4;
          }
          iVar18 = 0;
          iVar16 = iVar10;
          puStack_34 = param_1;
          uStack_30 = uVar15;
          uStack_2c = uVar17;
          do {
            iVar18 = iVar18 + 1;
            FUN_0c3a8e08(iVar13,iVar16,3,0);
            uVar17 = uStack_2c;
            uVar15 = uStack_30;
            param_1 = puStack_34;
            iVar16 = iVar16 + iVar8;
          } while (iVar12 != iVar18);
          FUN_0ca57f88(iVar10);
          uVar7 = *(uint *)(uVar17 + 0x18);
        }
        uVar15 = uVar15 + 1;
        if (uVar7 <= uVar15) goto code_r0x0c3a067c;
        goto LAB_0c3a8ccc;
      }
      cVar23 = *(char *)(iVar13 + 9);
      if (cVar23 == '\x0f') {
        if ((*(int *)((int)param_1 + *(int *)(iVar13 + 0x10)) != 0) &&
           (*(int *)((int)param_1 + *(int *)(iVar13 + 0x10) + 4) != 0)) {
          FUN_0c3a0914();
          uVar7 = *(uint *)(uVar17 + 0x18);
        }
        goto LAB_0c3a8cfc;
      }
      if (cVar23 == '\x10') {
        if (*(int *)(iVar13 + 0x14) == 0) {
          FUN_0c3a8c80(3,0x2cc0a8e4,0x2cc0c7c8,0x3a,0x2cc0c838,0x2cc0c7d8,0x2cd054b0,0x2cc0c3dc);
        }
        uVar15 = uVar15 + 1;
        FUN_0c3a8cac(*(undefined4 *)((int)param_1 + *(int *)(iVar13 + 0x10)));
        uVar7 = *(uint *)(uVar17 + 0x18);
        if (uVar7 <= uVar15) goto code_r0x0c3a067c;
        goto LAB_0c3a8ccc;
      }
      if ((cVar23 == '\x0e') && (*(int *)((int)param_1 + *(int *)(iVar13 + 0x10)) != 0)) {
        FUN_0c3a0914();
        uVar7 = *(uint *)(uVar17 + 0x18);
      }
    }
LAB_0c3a8cfc:
    uVar15 = uVar15 + 1;
    if (uVar7 <= uVar15) goto code_r0x0c3a067c;
    goto LAB_0c3a8ccc;
  }
code_r0x0c3a067c:
  if (param_1 == (uint *)0x0) {
    return param_1;
  }
  puVar3 = param_1 + -1;
  iVar13 = unaff_r5;
  do {
    puVar5 = (uint *)*puVar3;
    ExclusiveAccess(puVar3);
    puVar4 = (uint *)*puVar3;
    if (puVar4 == puVar5) {
      bVar1 = (bool)hasExclusiveAccess(puVar3);
      iVar13 = 1;
      if (bVar1) {
        iVar13 = 0;
        *puVar3 = (int)puVar5 - 1U;
      }
    }
  } while (puVar4 != puVar5 || iVar13 != 0);
  if ((int)puVar5 - 1U != 0) {
    return puVar4;
  }
  cVar23 = (char)param_1[-2];
  puVar3 = param_1 + -2;
  uVar21 = unaff_r4;
  if (cVar23 != '\x01') {
    if (cVar23 != '\0') {
      if (cVar23 != '\x02') {
        puVar3 = (uint *)FUN_0ca4ef74(3,0x2cc0ae74);
        return puVar3;
      }
      FUN_0c3a8cac(param_1);
    }
    goto FUN_0ca56d98;
  }
  puVar14 = (undefined1 *)param_1[-3];
  puVar3 = param_1 + -3;
  if (((uint)puVar14 & 3) != 0) {
    if (puVar14 == (undefined1 *)0x42) {
      (**(code **)(*param_1 + 0xc))(param_1);
      FUN_0c3a067c(param_1);
      goto FUN_0ca56d98;
    }
    goto code_r0x0c3a071c;
  }
  switch(*puVar14) {
  case 6:
    unaff_r9 = FUN_0c39fb98(*(undefined4 *)(puVar14 + 8));
    if (0 < unaff_r9) {
      unaff_r8 = 0;
      do {
        iVar13 = *(int *)(puVar14 + 8) + unaff_r8 * 0x10;
        pbVar6 = *(byte **)(iVar13 + 4);
        uVar17 = (uint)pbVar6 & 3;
        if (uVar17 == 0) {
          uVar17 = (uint)*pbVar6;
          if (uVar17 == 9) {
            pbVar6 = *(byte **)(pbVar6 + 8);
            uVar17 = (uint)pbVar6 & 3;
            if (uVar17 != 0) goto code_r0x0c3a07f4;
            uVar17 = (uint)*pbVar6;
            if (uVar17 == 9) {
              uVar17 = (uint)*(byte **)(pbVar6 + 8) & 3;
              if (uVar17 != 0) goto code_r0x0c3a07f4;
              uVar17 = (uint)**(byte **)(pbVar6 + 8);
            }
          }
          uVar17 = uVar17 & 3;
        }
code_r0x0c3a07f4:
        if (uVar17 == 2) {
code_r0x0c3a081e:
          FUN_0c3a067c(*(undefined4 *)((int)param_1 + *(int *)(iVar13 + 8)));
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
    uVar21 = 0x2cc0ad78;
    goto FUN_0ca56d98;
  case 0xd:
  case 0x17:
    break;
  case 0x12:
    pbVar6 = *(byte **)(puVar14 + 8);
    uVar17 = (uint)pbVar6 & 3;
    if (uVar17 == 0) {
      uVar17 = (uint)*pbVar6;
      if (uVar17 == 9) {
        uVar17 = (uint)*(byte **)(pbVar6 + 8) & 3;
        if (uVar17 != 0) goto code_r0x0c3a0762;
        uVar17 = (uint)**(byte **)(pbVar6 + 8);
      }
      uVar17 = uVar17 & 3;
    }
code_r0x0c3a0762:
    uVar7 = param_1[2];
    if ((uVar17 == 2) && (uVar17 = *param_1, 0 < (int)uVar17)) {
      iVar13 = 0;
      do {
        while (uVar7 + iVar13 * 4 == 0) {
          iVar13 = iVar13 + 1;
          if ((int)uVar17 <= iVar13) goto code_r0x0c3a0768;
        }
        FUN_0c3a067c(*(undefined4 *)(uVar7 + iVar13 * 4));
        uVar17 = *param_1;
        iVar13 = iVar13 + 1;
        uVar7 = param_1[2];
      } while (iVar13 < (int)uVar17);
    }
code_r0x0c3a0768:
    if (uVar7 != 0) {
      FUN_0ca57f88();
      goto FUN_0ca56d98;
    }
    break;
  case 0x1e:
    FUN_0c3a0318(3,0x2cc0adec,0x2cc0ad18,0x202);
    iVar13 = 0;
    FUN_0ca3dfe4(0x2cc0ae10,0x203);
    goto code_r0x0c3a081e;
  }
code_r0x0c3a071c:
FUN_0ca56d98:
  puVar4 = puRam20133f48;
  cVar24 = SCARRY4((int)&stack0xffffffe0,4);
  cVar23 = (int)&stack0xffffffe4 < 0;
  uVar17 = 0x20133f48;
  if (puVar3 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar5 = (uint *)&stack0xfffffff0;
  iVar13 = FUN_0ca57a5c();
  if (iVar13 == 0) {
    uVar21 = 0xca56dc5;
    uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar13 = (int)((ulonglong)uVar25 >> 0x20);
    puVar19 = (uint *)uVar25;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    puVar20 = &uStack_28;
    puVar11 = (uint *)(puVar19[1] & 0xfffffffc);
    uStack_28 = uVar17;
    if ((puVar19[1] & 1) == 0) {
      if ((uint *)0xf < puVar11) {
        puVar3 = (uint *)puVar19[3];
        puVar4 = (uint *)puVar3[2];
        if (puVar4 != puVar19) goto LAB_0ca56e2e;
        puVar3 = (uint *)puVar3[1];
        if (puVar11 < (uint *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar3 = (uint *)puVar4[2];
        if (puVar3 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar13 = (int)((ulonglong)uVar25 >> 0x20);
        *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)puVar11;
        *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
        puVar3 = *(uint **)((int)uVar25 + 4);
        if (*(uint **)(iVar13 + 0xc) < puVar3) {
          *(uint **)(iVar13 + 0xc) = puVar11;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar11) {
      puVar3 = (uint *)(*(int *)(iVar13 + 8) + 1);
      *(uint **)(iVar13 + 8) = puVar3;
      *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)puVar11;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar3[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (puVar3[1] < 4) goto LAB_0ca56e04;
        puVar3 = (uint *)(puVar3[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar3,(int)puVar11);
        if (puVar11 <= puVar3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar21 = 0xca56e63;
      uVar25 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar5 = puVar20;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar13 = (int)((ulonglong)uVar25 >> 0x20);
      puVar19 = (uint *)uVar25;
      *(undefined4 *)((int)puVar5 + -4) = uVar21;
      *(uint **)((int)puVar5 + -8) = puVar5;
      *(uint **)((int)puVar5 + -0xc) = unaff_r6;
      *(uint **)((int)puVar5 + -0x10) = puVar4;
      *(uint **)((int)puVar5 + -0x14) = puVar3;
      puVar3 = (uint *)0x0;
      puVar20 = (uint *)((int)puVar5 + -0x50);
      *(undefined4 *)((int)puVar5 + -0x4c) = 0;
      *(undefined4 *)((int)puVar5 + -0x48) = 0;
      *(undefined4 *)((int)puVar5 + -0x44) = 0;
      *(undefined4 *)((int)puVar5 + -0x40) = 0;
      *(undefined4 *)((int)puVar5 + -0x3c) = 0;
      *(undefined4 *)((int)puVar5 + -0x38) = 0;
      *(undefined4 *)((int)puVar5 + -0x50) = 0;
      FUN_0ca56f38(iVar13);
      FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
      iVar10 = *(int *)(iVar13 + 0x14);
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar13 + 0x18);
      uVar21 = *(undefined4 *)(iVar13 + 0x164);
      *(int *)((int)puVar5 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar5 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar21);
      puVar11 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
      cVar23 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar5 + -0x50));
      *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
      *(int *)((int)puVar5 + -0x3c) = *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
      if (puVar11 == *(uint **)((int)puVar5 + -0x50)) {
        uVar17 = *(uint *)((int)puVar5 + -0x4c);
        uVar7 = *(uint *)((int)puVar5 + -0x48);
        uVar15 = *(uint *)((int)puVar5 + -0x44);
        *puVar19 = *(uint *)((int)puVar5 + -0x50);
        puVar19[1] = uVar17;
        puVar19[2] = uVar7;
        puVar19[3] = uVar15;
        uVar17 = *(uint *)((int)puVar5 + -0x3c);
        uVar7 = *(uint *)((int)puVar5 + -0x38);
        puVar19[4] = *(uint *)((int)puVar5 + -0x40);
        puVar19[5] = uVar17;
        puVar19[6] = uVar7;
        return puVar19;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar5 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
        *(undefined4 *)((int)puVar5 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar5 + -0x7c));
        *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
        *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
        *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
        *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
        *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar13 = FUN_0ca42594(puVar4);
    if (iVar13 < 0) {
      uVar7 = 0;
      puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,puVar3);
      uVar7 = puVar3[-1];
      unaff_r6 = (uint *)(uVar7 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar17 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,puStack_34,uStack_30,uStack_2c,
                     uStack_28,uVar21,unaff_r5,unaff_r4);
        iVar13 = FUN_0ca42720(puVar4);
        if (iVar13 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      puVar3[-1] = uVar7 & 0xfffffffe;
      uVar7 = uVar7 & 0xfffffffc;
      puVar5 = puVar3 + -2;
      puVar4[7] = puVar4[7] - uVar7;
      puVar19 = (uint *)((int)puVar5 + uVar7);
      uVar17 = puVar19[1];
      if ((int)(uVar17 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar17 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = uVar7;
        puVar19[1] = uVar17 | 2;
      }
      else {
        uVar17 = uVar17 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar19 + uVar17);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar17) != uVar17) goto LAB_0ca56cd8;
        uVar15 = puVar19[3];
        if (uVar15 == 0) goto LAB_0ca56d04;
        uVar9 = puVar19[2];
        *(uint *)(uVar15 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar19[3];
        }
        uVar7 = uVar7 + uVar17;
        puVar3[-1] = puVar3[-1] & 3 | uVar7;
        *unaff_r6 = uVar7;
        puVar19 = unaff_r6;
      }
      if ((int)(puVar3[-1] << 0x1e) < 0) {
        puVar5 = (uint *)((int)puVar5 - puVar3[-2]);
        uVar17 = puVar5[1];
        unaff_r6 = (uint *)(uVar17 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar3[-2] != (uVar17 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar15 = puVar5[3];
        if (uVar15 == 0) goto LAB_0ca56d0c;
        uVar9 = puVar5[2];
        *(uint *)(uVar15 + 8) = uVar9;
        if (uVar9 != 0) {
          *(uint *)(uVar9 + 0xc) = puVar5[3];
        }
        uVar7 = uVar7 + (uVar17 & 0xfffffffc);
        puVar5[1] = puVar5[1] & 3 | uVar7;
        *puVar19 = uVar7;
      }
      uVar7 = puVar5[1];
      uVar15 = uVar7 & 0xfffffffc;
      uVar17 = uVar7;
      if (uVar15 < 0x10) goto LAB_0ca56cec;
      uVar17 = uVar7 << 0x1f;
      if ((int)uVar17 < 0) goto LAB_0ca56cf8;
      if (uVar15 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
        iVar13 = iVar10 + 0x2c;
      }
      else {
        iVar13 = 0x14c;
        iVar10 = 0x120;
      }
      uVar17 = iVar10 + (int)puVar4;
      uVar25 = CONCAT44(iVar13 + (int)puVar4,puVar5);
      uVar9 = iVar13 + (int)puVar4;
      uVar2 = *(uint *)(uVar17 + 0x34);
      if (*(uint *)(uVar17 + 0x34) == 0) {
        uVar15 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar7 = uVar2;
        uVar17 = *(uint *)(uVar7 + 4);
        if ((uVar17 == 0) || (uVar17 = uVar17 & 0xfffffffc, uVar15 <= uVar17)) {
          *(uint **)(uVar9 + 8) = puVar5;
          puVar5[2] = uVar7;
          puVar5[3] = uVar9;
          *(uint **)(uVar7 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar17 = *(uint *)(uVar7 + 8);
        uVar9 = uVar7;
        uVar2 = uVar17;
      } while (uVar17 != 0);
    }
    *(uint **)(uVar7 + 8) = puVar5;
    puVar5[2] = uVar17;
    puVar5[3] = uVar7;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar4), (int)puVar5 < 0) {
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
      uVar15 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar25 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar13 = (int)uVar25;
      *(int *)(uVar17 + 0x34) = iVar13;
      *(uint *)(iVar13 + 8) = uVar15;
      *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar25 >> 0x20);
    }
  }
  return puVar5;
}


