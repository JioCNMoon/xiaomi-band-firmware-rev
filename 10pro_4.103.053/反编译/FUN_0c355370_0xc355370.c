// FUN_0c355370 @ 0xc355370  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c355370(uint param_1)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint *unaff_r6;
  undefined1 *puVar19;
  code *pcVar20;
  uint *puVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  char cVar25;
  char cVar26;
  undefined8 uVar27;
  undefined1 auStack_130 [4];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  ushort uStack_108;
  undefined4 uStack_f8;
  undefined1 uStack_8e;
  uint uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar15 = *(byte *)(param_1 + 6) - 4;
  cVar26 = SBORROW4(iVar15,10);
  cVar25 = (int)(*(byte *)(param_1 + 6) - 0xe) < 0;
  switch(iVar15) {
  case 0:
    uVar18 = (uint)*(byte *)(param_1 + 9);
    uVar2 = *(undefined1 *)(param_1 + 8);
    if (uVar18 == 0) {
      uStack_108 = (ushort)*(byte *)(param_1 + 9);
      uStack_118 = uVar18;
      uStack_114 = uVar18;
      uStack_110 = uVar18;
      uStack_10c = uVar18;
      FUN_0c347c04(param_1,&uStack_118);
      iVar15 = FUN_0c367338(6);
      cVar26 = '\0';
      if (iVar15 != 0) {
        FUN_0ca4ef40(6,0,0x2cbfc284,&uStack_118);
      }
      cVar25 = '\0';
      FUN_0c35e8c0(0,param_1,0x18);
    }
    else {
      FUN_0ca4584c(0x20101dec);
      uVar23 = FUN_0c353d30(param_1);
      FUN_0c3598c8(uVar23,uVar2);
      FUN_0ca458a8(0x20101dec);
      cVar25 = iRam20101e14 < 0;
      cVar26 = '\0';
      if (iRam20101e14 != 0) {
        uVar23 = *(undefined4 *)(iRam20101e14 + 4);
        iVar16 = iRam20101e14 + 8;
        FUN_0ca4584c(iVar16);
        iVar15 = FUN_0c347f3c(uVar23);
        while (iVar15 != 0) {
          piVar6 = (int *)FUN_0c347f80(iVar15);
          piVar7 = (int *)*piVar6;
          if ((int *)*piVar6 == (int *)0x0) {
            piVar7 = piVar6;
          }
          if ((piVar6[1] != 0) && (pcVar20 = *(code **)(piVar6[1] + 0x14), pcVar20 != (code *)0x0))
          {
            (*pcVar20)(piVar7,param_1);
          }
          iVar15 = FUN_0c347f5c(uVar23,iVar15);
          cVar25 = iVar15 < 0;
          cVar26 = '\0';
        }
        FUN_0ca458a8(iVar16);
      }
    }
    break;
  case 1:
    FUN_0ca4584c(0x20101dec);
    uVar23 = FUN_0c353d30(param_1);
    iVar15 = FUN_0c3598e8();
    if (iVar15 == 3) {
      iVar15 = FUN_0c367338();
      cVar26 = '\0';
      if (iVar15 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfc2b4,0x2cd9ff10);
      }
      cVar25 = '\0';
      FUN_0c35e93c(0,param_1,0,0,0);
      FUN_0ca458a8(0x20101dec);
    }
    else {
      iVar15 = FUN_0c359dd0(uVar23,3);
      if (iVar15 == 0) {
        iVar15 = FUN_0c367338(7);
        if (iVar15 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfc2e0);
        }
        FUN_0c35e83c(0,param_1);
        FUN_0c359da0(uVar23,2);
      }
      iVar15 = FUN_0c3598e8(uVar23);
      cVar26 = SBORROW4(iVar15,1);
      if (iVar15 != 1) {
        FUN_0c3598f8(uVar23,1,0,0xc35357d);
      }
      FUN_0ca458a8(0x20101dec);
      cVar25 = '\0';
      FUN_0c353500(param_1,1,4,0);
    }
    break;
  case 2:
    uVar18 = (uint)*(byte *)(param_1 + 0x14);
    uVar2 = *(undefined1 *)(param_1 + 0xc);
    uVar24 = *(undefined4 *)(param_1 + 0x10);
    FUN_0ca4584c(0x20101dec);
    uVar23 = uRam20101d94;
    if ((uVar18 == 1) || (uVar23 = uRam20101de8, uVar18 == 0)) {
      for (iVar15 = FUN_0c347f3c(uVar23); iVar15 != 0; iVar15 = FUN_0c347f5c(uVar23,iVar15)) {
        uVar9 = FUN_0c347f80(iVar15);
        uVar8 = FUN_0c3595b4();
        iVar16 = FUN_0ca4ed90(uVar8,param_1,6);
        if ((iVar16 == 0) && (uVar13 = FUN_0c3595a4(uVar9), uVar18 == uVar13))
        goto code_r0x0c3555e0;
      }
      uVar9 = 0;
code_r0x0c3555e0:
      iVar15 = FUN_0c3598e8(uVar9);
      if (iVar15 == 3) {
        iVar15 = FUN_0c367338();
        if (iVar15 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfc31c,0x2cd9fef8);
        }
        cVar26 = SBORROW4(uVar18,1);
        if (uVar18 != 1) goto code_r0x0c355886;
        cVar25 = '\0';
        FUN_0c35e8d8(0,param_1,0,uVar2,0);
        goto LAB_0c35541a;
      }
      if ((uVar18 == 1) && (iVar15 = FUN_0c359dd0(uVar9,3), iVar15 == 0)) {
        iVar15 = FUN_0c367338(7);
        if (iVar15 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfc348);
        }
        FUN_0c35e83c(0,param_1);
        FUN_0c359da0(uVar9,2);
      }
    }
    else {
      iVar15 = FUN_0c3598e8(0);
      if (iVar15 == 3) {
        iVar15 = FUN_0c367338();
        cVar26 = '\0';
        if (iVar15 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfc31c,0x2cd9fef8);
        }
code_r0x0c355886:
        cVar25 = '\0';
        FUN_0c35f258(0,param_1,0,uVar2,0);
        goto LAB_0c35541a;
      }
      uVar9 = 0;
    }
    iVar15 = FUN_0c3598e8(uVar9);
    cVar26 = SBORROW4(iVar15,1);
    cVar25 = iVar15 + -1 < 0;
    if (iVar15 != 1) {
      cVar25 = '\0';
      FUN_0c3598f8(uVar9,1,0,0xc35357d);
    }
    FUN_0ca458a8(0x20101dec);
    FUN_0c353500(param_1,uVar18,uVar2,uVar24);
    break;
  case 3:
    cVar1 = *(char *)(param_1 + 9);
    uVar18 = (uint)*(byte *)(param_1 + 8);
    uVar2 = *(undefined1 *)(param_1 + 0xb);
    FUN_0ca4584c(0x20101dec);
    if (cVar1 == '\x01') {
      uVar23 = FUN_0c353d30(param_1);
      cVar26 = SBORROW4(uVar18,2);
      cVar25 = (int)(uVar18 - 2) < 0;
      if (uVar18 == 2) {
        FUN_0c3598f8(uVar23,2,uVar2,0xc35357d);
        cVar25 = '\0';
        FUN_0c35eaf0(0,param_1,&uStack_118);
        FUN_0c359670(uVar23,uStack_8e);
        FUN_0c3539ec();
        iVar15 = FUN_0c359878(uVar23);
        if (iVar15 == 0) {
          FUN_0c3598f8(uVar23,2,uVar2,0xc35357d);
        }
        else {
          cVar25 = '\0';
          FUN_0c35ecb0(0,param_1);
          FUN_0c3598f8(uVar23,2,uVar2,0xc35357d);
        }
      }
      else {
        FUN_0c3598f8(uVar23,uVar18,uVar2,0xc35357d);
      }
    }
    else {
      uVar23 = FUN_0c353f40(param_1,0);
      if (uVar18 == 2) {
        FUN_0c359670(uVar23,2);
      }
      else if (uVar18 == 0) {
        FUN_0c359db8(uVar23,0x100);
        FUN_0c359e4c(uVar23);
        FUN_0c3538fc();
        FUN_0c359e08(uVar23);
      }
      FUN_0c3598f8(uVar23,uVar18,uVar2,0xc35357d);
      cVar26 = '\0';
      cVar25 = '\0';
      if (cVar1 == '\0') {
        FUN_0c3595fc(uVar23);
      }
    }
    goto LAB_0c35541a;
  case 4:
    cVar1 = *(char *)(param_1 + 9);
    cVar3 = *(char *)(param_1 + 8);
    FUN_0ca4584c(0x20101dec);
    uVar23 = uRam20101de8;
    if (cVar1 == '\x01') {
      uVar24 = FUN_0c353d30(param_1);
      cVar26 = '\0';
      if (cVar3 == '\0') {
code_r0x0c35581e:
        cVar26 = '\0';
        cVar25 = '\0';
        FUN_0c359868(uVar24);
      }
      else {
        cVar25 = '\0';
        FUN_0c359868();
      }
    }
    else {
      cVar25 = '\0';
      cVar26 = '\0';
      if (cVar1 != '\0') break;
      for (iVar15 = FUN_0c347f3c(uRam20101de8); iVar15 != 0; iVar15 = FUN_0c347f5c(uVar23,iVar15)) {
        uVar24 = FUN_0c347f80(iVar15);
        uVar9 = FUN_0c3595b4();
        iVar16 = FUN_0ca4ed90(uVar9,param_1,6);
        if ((iVar16 == 0) && (iVar16 = FUN_0c3595a4(uVar24), iVar16 == 0)) goto code_r0x0c3556d0;
      }
      uVar24 = 0;
code_r0x0c3556d0:
      cVar26 = '\0';
      if (cVar3 == '\0') goto code_r0x0c35581e;
      cVar25 = '\0';
      FUN_0c359868(uVar24);
    }
    goto LAB_0c35541a;
  case 5:
    uStack_12c = 0;
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uVar2 = *(undefined1 *)(param_1 + 0x18);
    cVar25 = *(char *)(param_1 + 0x19);
    FUN_0ca4584c(0x20101dec);
    uVar23 = FUN_0c353d30(param_1);
    if ((cVar25 == '\0') && (iVar15 = FUN_0c359dd0(uVar23,3), iVar15 == 0)) {
      iVar15 = FUN_0c367338(7);
      if (iVar15 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfc37c);
      }
      FUN_0c35e83c(0,param_1);
      FUN_0c359da0(uVar23,2);
    }
    FUN_0c359984(uVar23,param_1 + 8);
    FUN_0c3599c8(uVar23,uVar2);
    FUN_0c3539ec();
    FUN_0c347c04(param_1,&uStack_12c);
    puVar19 = (undefined1 *)(param_1 + 7);
    puVar11 = &uStack_118;
    do {
      puVar19 = puVar19 + 1;
      puVar10 = (uint *)((int)puVar11 + 2);
      FUN_0ca46938(puVar11,(int)&uStack_f8 + (1 - (int)puVar11),0x2ccbd79c,*puVar19);
      puVar11 = puVar10;
    } while (puVar10 != &uStack_f8);
    iVar15 = FUN_0c367338(6);
    cVar25 = iVar15 < 0;
    cVar26 = '\0';
    if (iVar15 != 0) {
      cVar26 = SCARRY4((int)auStack_130,4);
      cVar25 = (int)&uStack_12c < 0;
      FUN_0ca4ef40(6,0,0x2cbfc3b8,&uStack_12c,uVar2,&uStack_118);
    }
    goto LAB_0c35541a;
  case 6:
    FUN_0ca4584c(0x20101dec);
    uVar23 = FUN_0c353d30(param_1);
    FUN_0c3599a8();
    iVar15 = FUN_0c3598e8(uVar23);
    cVar26 = SBORROW4(iVar15,2);
    if (iVar15 == 2) {
code_r0x0c35570e:
      cVar25 = '\0';
      FUN_0c3598f8(uVar23,0,0,0xc35357d);
    }
    else {
      iVar15 = FUN_0c3598e8(uVar23);
      cVar26 = SBORROW4(iVar15,3);
      cVar25 = iVar15 + -3 < 0;
      if (iVar15 == 3) goto code_r0x0c35570e;
    }
    FUN_0c3539ec();
LAB_0c35541a:
    FUN_0ca458a8(0x20101dec);
    break;
  case 10:
    uVar24 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined2 *)(param_1 + 8);
    FUN_0ca4584c(0x20101dec);
    uVar23 = FUN_0c353d30(param_1);
    FUN_0c359764(uVar23,uVar24,uVar4);
    FUN_0ca458a8(0x20101dec);
    FUN_0c3539ec();
    if (iRam20101e14 != 0) {
      uVar23 = *(undefined4 *)(iRam20101e14 + 4);
      iVar16 = iRam20101e14 + 8;
      FUN_0ca4584c(iVar16);
      iVar15 = FUN_0c347f3c(uVar23);
      while (iVar15 != 0) {
        piVar6 = (int *)FUN_0c347f80(iVar15);
        piVar7 = (int *)*piVar6;
        if ((int *)*piVar6 == (int *)0x0) {
          piVar7 = piVar6;
        }
        if ((piVar6[1] != 0) && (pcVar20 = *(code **)(piVar6[1] + 0x3c), pcVar20 != (code *)0x0)) {
          (*pcVar20)(piVar7,param_1,uVar24,uVar4);
        }
        iVar15 = FUN_0c347f5c(uVar23,iVar15);
        cVar25 = iVar15 < 0;
        cVar26 = '\0';
      }
      FUN_0ca458a8(iVar16);
    }
    FUN_0ca57f88(uVar24);
    goto FUN_0ca56d98;
  }
FUN_0ca56d98:
  puVar11 = puRam20133f48;
  uVar18 = 0x20133f48;
  if (param_1 == 0) {
    return puRam20133f48;
  }
  puVar10 = (uint *)&stack0xfffffff0;
  iVar15 = FUN_0ca57a5c();
  if (iVar15 == 0) {
    uVar23 = 0xca56dc5;
    uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar27 >> 0x20);
    puVar12 = (uint *)uVar27;
    if (cVar25 != cVar26) goto code_r0x0ca56e66;
    puVar21 = &uStack_28;
    uVar13 = puVar12[1] & 0xfffffffc;
    uStack_28 = uVar18;
    if ((puVar12[1] & 1) == 0) {
      if (0xf < uVar13) {
        param_1 = puVar12[3];
        puVar11 = *(uint **)(param_1 + 8);
        if (puVar11 != puVar12) goto LAB_0ca56e2e;
        param_1 = *(uint *)(param_1 + 4);
        if (uVar13 < (param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = puVar11[2];
        if (param_1 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar27 >> 0x20);
        *(uint *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + uVar13;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        puVar11 = *(uint **)((int)uVar27 + 4);
        if (*(uint **)(iVar15 + 0xc) < puVar11) {
          *(uint *)(iVar15 + 0xc) = uVar13;
        }
        return puVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar13) {
      puVar11 = (uint *)(*(int *)(iVar15 + 8) + 1);
      *(uint **)(iVar15 + 8) = puVar11;
      *(uint *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + uVar13;
      return puVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_1 + 0xc);
      cVar25 = SBORROW4((int)unaff_r6,(int)puVar11);
      if (unaff_r6 == puVar11) {
        if (*(uint *)(param_1 + 4) < 4) goto LAB_0ca56e04;
        param_1 = *(uint *)(param_1 + 4) & 0xfffffffc;
        cVar25 = SBORROW4(param_1,uVar13);
        if (uVar13 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar26 = '\0';
      uVar23 = 0xca56e63;
      uVar27 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar10 = puVar21;
      if (cVar26 != cVar25) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar27 >> 0x20);
      puVar12 = (uint *)uVar27;
      *(undefined4 *)((int)puVar10 + -4) = uVar23;
      *(uint **)((int)puVar10 + -8) = puVar10;
      *(uint **)((int)puVar10 + -0xc) = unaff_r6;
      *(uint **)((int)puVar10 + -0x10) = puVar11;
      *(uint *)((int)puVar10 + -0x14) = param_1;
      param_1 = 0;
      puVar21 = (uint *)((int)puVar10 + -0x50);
      *(undefined4 *)((int)puVar10 + -0x4c) = 0;
      *(undefined4 *)((int)puVar10 + -0x48) = 0;
      *(undefined4 *)((int)puVar10 + -0x44) = 0;
      *(undefined4 *)((int)puVar10 + -0x40) = 0;
      *(undefined4 *)((int)puVar10 + -0x3c) = 0;
      *(undefined4 *)((int)puVar10 + -0x38) = 0;
      *(undefined4 *)((int)puVar10 + -0x50) = 0;
      FUN_0ca56f38(iVar15);
      FUN_0ca572b0(iVar15,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
      iVar16 = *(int *)(iVar15 + 0x14);
      *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
      iVar17 = *(int *)(iVar15 + 0x18);
      uVar23 = *(undefined4 *)(iVar15 + 0x164);
      *(int *)((int)puVar10 + -0x50) = iVar16 + 0x170;
      *(int *)((int)puVar10 + -0x38) = iVar17 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar23);
      uVar13 = *(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c);
      cVar25 = SBORROW4(uVar13,*(uint *)((int)puVar10 + -0x50));
      *(int *)((int)puVar10 + -0x40) =
           *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
      *(int *)((int)puVar10 + -0x3c) =
           *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
      if (uVar13 == *(uint *)((int)puVar10 + -0x50)) {
        uVar18 = *(uint *)((int)puVar10 + -0x4c);
        uVar13 = *(uint *)((int)puVar10 + -0x48);
        uVar14 = *(uint *)((int)puVar10 + -0x44);
        *puVar12 = *(uint *)((int)puVar10 + -0x50);
        puVar12[1] = uVar18;
        puVar12[2] = uVar13;
        puVar12[3] = uVar14;
        uVar18 = *(uint *)((int)puVar10 + -0x3c);
        uVar13 = *(uint *)((int)puVar10 + -0x38);
        puVar12[4] = *(uint *)((int)puVar10 + -0x40);
        puVar12[5] = uVar18;
        puVar12[6] = uVar13;
        return puVar12;
      }
      uVar24 = 0xca56ef3;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar11 = (uint *)0x0;
      if (cVar25 == '\0') {
        *(undefined4 *)((int)puVar10 + -0x54) = uVar24;
        *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
        *(undefined4 *)((int)puVar10 + -0x5c) = 0;
        FUN_0ca5553c(uVar23,(undefined1 *)((int)puVar10 + -0x7c));
        *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
        *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
        *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
        *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
        *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
        puVar11 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar11;
      }
    } while( true );
  }
  if ((puVar11[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
    iVar15 = FUN_0ca42594(puVar11);
    if (iVar15 < 0) {
      uVar13 = 0;
      iVar15 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar11,param_1);
      uVar13 = *(uint *)(param_1 - 4);
      unaff_r6 = (uint *)(uVar13 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar18 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        uStack_60 = param_1;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar15 = FUN_0ca42720(puVar11);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        puVar11 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar11;
      }
      *(uint *)(param_1 - 4) = uVar13 & 0xfffffffe;
      uVar13 = uVar13 & 0xfffffffc;
      iVar15 = param_1 - 8;
      puVar11[7] = puVar11[7] - uVar13;
      puVar10 = (uint *)(iVar15 + uVar13);
      uVar18 = puVar10[1];
      if ((int)(uVar18 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar18 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar10 = uVar13;
        puVar10[1] = uVar18 | 2;
      }
      else {
        uVar18 = uVar18 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar10 + uVar18);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar10 + uVar18) != uVar18) goto LAB_0ca56cd8;
        uVar14 = puVar10[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar22 = puVar10[2];
        *(uint *)(uVar14 + 8) = uVar22;
        if (uVar22 != 0) {
          *(uint *)(uVar22 + 0xc) = puVar10[3];
        }
        uVar13 = uVar13 + uVar18;
        *(uint *)(param_1 - 4) = *(uint *)(param_1 - 4) & 3 | uVar13;
        *unaff_r6 = uVar13;
        puVar10 = unaff_r6;
      }
      if (*(int *)(param_1 - 4) << 0x1e < 0) {
        iVar15 = iVar15 - *(uint *)(param_1 - 8);
        uVar18 = *(uint *)(iVar15 + 4);
        unaff_r6 = (uint *)(uVar18 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_1 - 8) != (uVar18 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = *(uint *)(iVar15 + 0xc);
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar16 = *(int *)(iVar15 + 8);
        *(int *)(uVar14 + 8) = iVar16;
        if (iVar16 != 0) {
          *(undefined4 *)(iVar16 + 0xc) = *(undefined4 *)(iVar15 + 0xc);
        }
        uVar13 = uVar13 + (uVar18 & 0xfffffffc);
        *(uint *)(iVar15 + 4) = *(uint *)(iVar15 + 4) & 3 | uVar13;
        *puVar10 = uVar13;
      }
      uVar13 = *(uint *)(iVar15 + 4);
      uVar14 = uVar13 & 0xfffffffc;
      uVar18 = uVar13;
      if (uVar14 < 0x10) goto LAB_0ca56cec;
      uVar18 = uVar13 << 0x1f;
      if ((int)uVar18 < 0) goto LAB_0ca56cf8;
      if (uVar14 < 0x400000) {
        iVar17 = (0x1f - LZCOUNT(uVar13 >> 4)) * 0x10;
        iVar16 = iVar17 + 0x2c;
      }
      else {
        iVar16 = 0x14c;
        iVar17 = 0x120;
      }
      uVar18 = iVar17 + (int)puVar11;
      uVar27 = CONCAT44(iVar16 + (int)puVar11,iVar15);
      uVar22 = iVar16 + (int)puVar11;
      uVar5 = *(uint *)(uVar18 + 0x34);
      if (*(uint *)(uVar18 + 0x34) == 0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar13 = uVar5;
        uVar18 = *(uint *)(uVar13 + 4);
        if ((uVar18 == 0) || (uVar18 = uVar18 & 0xfffffffc, uVar14 <= uVar18)) {
          *(int *)(uVar22 + 8) = iVar15;
          *(uint *)(iVar15 + 8) = uVar13;
          *(uint *)(iVar15 + 0xc) = uVar22;
          *(int *)(uVar13 + 0xc) = iVar15;
          goto LAB_0ca56be2;
        }
        uVar18 = *(uint *)(uVar13 + 8);
        uVar22 = uVar13;
        uVar5 = uVar18;
      } while (uVar18 != 0);
    }
    *(int *)(uVar13 + 8) = iVar15;
    *(uint *)(iVar15 + 8) = uVar18;
    *(uint *)(iVar15 + 0xc) = uVar13;
LAB_0ca56be2:
    while (puVar10 = (uint *)FUN_0ca42720(puVar11), (int)puVar10 < 0) {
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
      uVar27 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar15 = (int)uVar27;
      *(int *)(uVar18 + 0x34) = iVar15;
      *(uint *)(iVar15 + 8) = uVar14;
      *(int *)(iVar15 + 0xc) = (int)((ulonglong)uVar27 >> 0x20);
    }
  }
  return puVar10;
}


