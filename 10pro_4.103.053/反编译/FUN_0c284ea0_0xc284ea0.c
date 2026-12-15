// FUN_0c284ea0 @ 0xc284ea0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c284ea0(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int *piVar9;
  uint *unaff_r6;
  undefined1 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  char *pcVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint *puVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  char cVar24;
  longlong lVar25;
  undefined8 uVar26;
  int *piStack_a0;
  int *piStack_9c;
  undefined1 auStack_94 [44];
  int aiStack_68 [2];
  int *piStack_60;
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
  
  piVar9 = (int *)param_2[4];
  if ((param_1 == 0) && (*param_2 == 200)) {
    bVar8 = true;
    puVar10 = (undefined1 *)piVar9[4];
    iVar12 = *(int *)(puVar10 + 0x38);
    iVar13 = *(int *)(puVar10 + 0x3c);
    *(undefined4 *)(puVar10 + 0x38) = 0;
    *(undefined4 *)(puVar10 + 0x3c) = 0;
    puVar10[0x28] = 1;
    iVar2 = piVar9[5];
    piVar9[6] = 0;
  }
  else {
    if (piVar9[6] < 2) {
      iVar12 = piVar9[5];
      piVar9[3] = 0;
      if (iVar12 == 0) {
        iVar12 = FUN_0ca57fd4(0x60);
        piVar9[5] = iVar12;
        FUN_0c2809d0(*(undefined4 *)piVar9[1],iVar12);
        *(int **)piVar9[5] = piVar9;
        iVar12 = piVar9[5];
      }
      FUN_0c280a18(iVar12);
      FUN_0c280bc0(piVar9[5],0xc284bcd,5000,0,0,0);
      puVar15 = (uint *)FUN_0ca4ef40(6,0,0x2cbe6484,piVar9[4],piVar9[6]);
      piVar9[6] = piVar9[6] + 1;
      return puVar15;
    }
    bVar8 = false;
    puVar10 = (undefined1 *)piVar9[4];
    iVar12 = *(int *)(puVar10 + 0x38);
    iVar13 = *(int *)(puVar10 + 0x3c);
    *(undefined4 *)(puVar10 + 0x38) = 0;
    *(undefined4 *)(puVar10 + 0x3c) = 0;
    iVar14 = piVar9[1];
    piStack_9c = *(int **)(iVar14 + 0x10);
    FUN_0ca4ef40(3,0,0x2cbe649c,piStack_9c,puVar10,param_1,*param_2);
    FUN_0ca2a488(*(undefined4 *)(puVar10 + 0x24));
    FUN_0ca57f88(*(undefined4 *)(puVar10 + 0x24));
    *(undefined4 *)(puVar10 + 0x24) = 0;
    FUN_0c284c20(piVar9[1] + 0xc,puVar10);
    *puVar10 = 0;
    piStack_a0 = (int *)((int)piStack_9c + 1);
    piStack_9c = (int *)((int)piStack_a0 * 4);
    iVar2 = norflash_calib_magic_word_valid_3(*(undefined4 *)(iVar14 + 0x14));
    *(int *)(iVar14 + 0x14) = iVar2;
    *(undefined1 **)((int)piStack_9c + iVar2 + -4) = puVar10;
    *(int **)(iVar14 + 0x10) = piStack_a0;
    iVar2 = piVar9[5];
    piVar9[6] = 0;
  }
  if (iVar2 != 0) {
    FUN_0c280a18();
    FUN_0c278508(piVar9[5],0xc284909);
  }
  if (puVar10[0x28] == '\0') goto LAB_0c284f3e;
  iVar2 = param_2[1];
  if (iVar2 == 0) {
    lVar25 = FUN_0ca4fa14(0);
    piVar11 = aiStack_68;
    lVar25 = lVar25 + 0x15180;
  }
  else {
    piStack_9c = (int *)FUN_0ca4e9ac(iVar2,0x2cbe64cc);
    if (piStack_9c == (int *)0x0) {
LAB_0c285062:
      iVar2 = FUN_0ca4e9ac(iVar2,0x2cbe64f4);
      if (iVar2 == 0) {
LAB_0c2850ea:
        piVar11 = aiStack_68;
      }
      else {
        pcVar16 = (char *)(iVar2 + 8);
        cVar23 = *(char *)(iVar2 + 8);
        while (cVar23 == ' ') {
          pcVar16 = pcVar16 + 1;
          cVar23 = *pcVar16;
        }
        iVar2 = FUN_0ca4edf8(pcVar16,0xd);
        if ((iVar2 == 0) ||
           (piStack_9c = (int *)(iVar2 - (int)pcVar16), 0x3e < (int)piStack_9c - 1U))
        goto LAB_0c2850ea;
        piStack_a0 = aiStack_68;
        func_0x0c595e30(piStack_a0,pcVar16);
        piVar11 = piStack_a0;
        *(undefined1 *)((int)aiStack_68 + (int)piStack_9c) = 0;
        puVar17 = (undefined4 *)0x2cd93d5c;
        piStack_9c = piVar9;
        do {
          func_0x0c596e18(auStack_94,0,0x2c);
          puVar18 = puVar17 + 1;
          iVar2 = FUN_0ca532d8(piVar11,*puVar17,auStack_94);
          piVar9 = piStack_9c;
          if (iVar2 != 0) {
            piStack_a0 = piVar11;
            lVar25 = FUN_0ca532bc(auStack_94);
            piVar11 = piStack_a0;
            if ((int)(uint)((int)lVar25 == 0) <= (int)((ulonglong)lVar25 >> 0x20))
            goto LAB_0c284ff2;
            break;
          }
          puVar17 = puVar18;
        } while (puVar18 != (undefined4 *)0x2cd93d68);
      }
      piStack_9c = piVar11;
      lVar25 = FUN_0ca4fa14(0);
      lVar25 = lVar25 + 0x15180;
      piVar11 = piStack_9c;
    }
    else {
      iVar14 = FUN_0ca4e9ac(piStack_9c,0x2cbe64dc);
      if (iVar14 == 0) {
        iVar14 = FUN_0ca4e9ac(piStack_9c,0x2cbe64e8);
        if (iVar14 == 0) goto LAB_0c285062;
        iVar2 = 8;
      }
      else {
        iVar2 = 9;
      }
      piStack_9c = (int *)iVar14;
      uVar26 = FUN_0ca4fa14(0);
      iVar2 = (int)piStack_9c + iVar2;
      piStack_9c = (int *)uVar26;
      uVar7 = FUN_0ca4803c(iVar2);
      lVar25 = CONCAT44((int)((ulonglong)uVar26 >> 0x20) +
                        ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,(uint)piStack_9c),
                        uVar7 + (int)piStack_9c);
      piVar11 = aiStack_68;
    }
  }
LAB_0c284ff2:
  *(longlong *)(puVar10 + 0x30) = lVar25;
  iVar2 = FUN_0ca46914(piVar11,0x2cbe6500,*(undefined4 *)(puVar10 + 0x24),(int)lVar25);
  if ((iVar2 < 0) || (aiStack_68[0] == 0)) {
    FUN_0ca4ef40(3,0,0x2cbe652c);
  }
  else {
    iVar2 = FUN_0ca28f60(*(undefined4 *)(puVar10 + 0x24));
    if (iVar2 == 0) {
      FUN_0ca57f88(*(undefined4 *)(puVar10 + 0x24));
      *(int *)(puVar10 + 0x24) = aiStack_68[0];
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbe6508,*(undefined4 *)(puVar10 + 0x24),aiStack_68[0]);
      FUN_0ca57f88(aiStack_68[0]);
    }
  }
LAB_0c284f3e:
  if ((iVar13 != 0) && (0 < iVar12)) {
    if (bVar8) {
      iVar2 = 0;
      puVar15 = (uint *)(iVar13 + -4);
      do {
        puVar15 = puVar15 + 1;
        piVar11 = (int *)*puVar15;
        if ((code *)*piVar11 != (code *)0x0) {
          (*(code *)*piVar11)(0,*(undefined4 *)(puVar10 + 0x24),piVar11[2]);
        }
        if (piVar9 != piVar11) {
          FUN_0ca57f88(piVar11);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar12);
    }
    else {
      puVar15 = (uint *)(iVar13 + -4);
      iVar2 = 0;
      do {
        puVar15 = puVar15 + 1;
        piVar11 = (int *)*puVar15;
        if ((code *)*piVar11 != (code *)0x0) {
          (*(code *)*piVar11)(*param_2,0,piVar11[2]);
        }
        if (piVar11 != piVar9) {
          FUN_0ca57f88(piVar11);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar12);
    }
  }
  FUN_0ca57f88(iVar13);
  puVar15 = puRam20133f48;
  cVar24 = SCARRY4((int)&piStack_a0,0x7c);
  cVar23 = (int)&stack0xffffffdc < 0;
  uVar7 = 0x20133f48;
  if (piVar9 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar3 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar21 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar26 >> 0x20);
    puVar4 = (uint *)uVar26;
    if (cVar23 != cVar24) goto code_r0x0ca56e66;
    puVar19 = &uStack_28;
    piVar11 = (int *)(puVar4[1] & 0xfffffffc);
    uStack_28 = uVar7;
    if ((puVar4[1] & 1) == 0) {
      if ((int *)0xf < piVar11) {
        piVar9 = (int *)puVar4[3];
        puVar15 = (uint *)piVar9[2];
        if (puVar15 != puVar4) goto LAB_0ca56e2e;
        piVar9 = (int *)piVar9[1];
        if (piVar11 < (int *)((uint)piVar9 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar9 = (int *)puVar15[2];
        if (piVar9 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + (int)piVar11;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar15 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar15) {
          *(int **)(iVar12 + 0xc) = piVar11;
        }
        return puVar15;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar11) {
      puVar15 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar15;
      *(int *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + (int)piVar11;
      return puVar15;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar9[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar15);
      if (unaff_r6 == puVar15) {
        if ((uint)piVar9[1] < 4) goto LAB_0ca56e04;
        piVar9 = (int *)(piVar9[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)piVar9,(int)piVar11);
        if (piVar11 <= piVar9) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar24 = '\0';
      uVar21 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar3 = puVar19;
      if (cVar24 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar26 >> 0x20);
      puVar4 = (uint *)uVar26;
      *(undefined4 *)((int)puVar3 + -4) = uVar21;
      *(uint **)((int)puVar3 + -8) = puVar3;
      *(uint **)((int)puVar3 + -0xc) = unaff_r6;
      *(uint **)((int)puVar3 + -0x10) = puVar15;
      *(int **)((int)puVar3 + -0x14) = piVar9;
      piVar9 = (int *)0x0;
      puVar19 = (uint *)((int)puVar3 + -0x50);
      *(undefined4 *)((int)puVar3 + -0x4c) = 0;
      *(undefined4 *)((int)puVar3 + -0x48) = 0;
      *(undefined4 *)((int)puVar3 + -0x44) = 0;
      *(undefined4 *)((int)puVar3 + -0x40) = 0;
      *(undefined4 *)((int)puVar3 + -0x3c) = 0;
      *(undefined4 *)((int)puVar3 + -0x38) = 0;
      *(undefined4 *)((int)puVar3 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
      iVar13 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
      iVar2 = *(int *)(iVar12 + 0x18);
      uVar21 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar3 + -0x50) = iVar13 + 0x170;
      *(int *)((int)puVar3 + -0x38) = iVar2 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar21);
      piVar11 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
      cVar23 = SBORROW4((int)piVar11,(int)*(int **)((int)puVar3 + -0x50));
      *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
      *(int *)((int)puVar3 + -0x3c) = *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
      if (piVar11 == *(int **)((int)puVar3 + -0x50)) {
        uVar7 = *(uint *)((int)puVar3 + -0x4c);
        uVar5 = *(uint *)((int)puVar3 + -0x48);
        uVar6 = *(uint *)((int)puVar3 + -0x44);
        *puVar4 = *(uint *)((int)puVar3 + -0x50);
        puVar4[1] = uVar7;
        puVar4[2] = uVar5;
        puVar4[3] = uVar6;
        uVar7 = *(uint *)((int)puVar3 + -0x3c);
        uVar5 = *(uint *)((int)puVar3 + -0x38);
        puVar4[4] = *(uint *)((int)puVar3 + -0x40);
        puVar4[5] = uVar7;
        puVar4[6] = uVar5;
        return puVar4;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar15 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar3 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
        *(undefined4 *)((int)puVar3 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar3 + -0x7c));
        *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
        *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
        *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
        *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
        *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
        puVar15 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar15;
      }
    } while( true );
  }
  if ((puVar15[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar12 = FUN_0ca42594(puVar15);
    if (iVar12 < 0) {
      uVar5 = 0;
      piVar11 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar15,piVar9);
      uVar5 = piVar9[-1];
      unaff_r6 = (uint *)(uVar5 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar7 = 0x2ce28000;
        uStack_4c = uStack_28;
        uStack_50 = uStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        piStack_60 = piVar9;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar12 = FUN_0ca42720(puVar15);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar15;
      }
      piVar9[-1] = uVar5 & 0xfffffffe;
      uVar5 = uVar5 & 0xfffffffc;
      piVar11 = piVar9 + -2;
      puVar15[7] = puVar15[7] - uVar5;
      puVar3 = (uint *)((int)piVar11 + uVar5);
      uVar7 = puVar3[1];
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar7 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar5;
        puVar3[1] = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar3 + uVar7);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar3 + uVar7) != uVar7) goto LAB_0ca56cd8;
        uVar6 = puVar3[3];
        if (uVar6 == 0) goto LAB_0ca56d04;
        uVar20 = puVar3[2];
        *(uint *)(uVar6 + 8) = uVar20;
        if (uVar20 != 0) {
          *(uint *)(uVar20 + 0xc) = puVar3[3];
        }
        uVar5 = uVar5 + uVar7;
        piVar9[-1] = piVar9[-1] & 3U | uVar5;
        *unaff_r6 = uVar5;
        puVar3 = unaff_r6;
      }
      if (piVar9[-1] << 0x1e < 0) {
        piVar11 = (int *)((int)piVar11 - piVar9[-2]);
        uVar7 = piVar11[1];
        unaff_r6 = (uint *)(uVar7 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar9[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar6 = piVar11[3];
        if (uVar6 == 0) goto LAB_0ca56d0c;
        iVar12 = piVar11[2];
        *(int *)(uVar6 + 8) = iVar12;
        if (iVar12 != 0) {
          *(int *)(iVar12 + 0xc) = piVar11[3];
        }
        uVar5 = uVar5 + (uVar7 & 0xfffffffc);
        piVar11[1] = piVar11[1] & 3U | uVar5;
        *puVar3 = uVar5;
      }
      uVar5 = piVar11[1];
      uVar6 = uVar5 & 0xfffffffc;
      uVar7 = uVar5;
      if (uVar6 < 0x10) goto LAB_0ca56cec;
      uVar7 = uVar5 << 0x1f;
      if ((int)uVar7 < 0) goto LAB_0ca56cf8;
      if (uVar6 < 0x400000) {
        iVar13 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
        iVar12 = iVar13 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar13 = 0x120;
      }
      uVar7 = iVar13 + (int)puVar15;
      uVar26 = CONCAT44(iVar12 + (int)puVar15,piVar11);
      uVar20 = iVar12 + (int)puVar15;
      uVar1 = *(uint *)(uVar7 + 0x34);
      if (*(uint *)(uVar7 + 0x34) == 0) {
        uVar6 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar5 = uVar1;
        uVar7 = *(uint *)(uVar5 + 4);
        if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar6 <= uVar7)) {
          *(int **)(uVar20 + 8) = piVar11;
          piVar11[2] = uVar5;
          piVar11[3] = uVar20;
          *(int **)(uVar5 + 0xc) = piVar11;
          goto LAB_0ca56be2;
        }
        uVar7 = *(uint *)(uVar5 + 8);
        uVar20 = uVar5;
        uVar1 = uVar7;
      } while (uVar7 != 0);
    }
    *(int **)(uVar5 + 8) = piVar11;
    piVar11[2] = uVar7;
    piVar11[3] = uVar5;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar15), (int)puVar3 < 0) {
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
      uVar6 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar26;
      *(int *)(uVar7 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar6;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar3;
}


