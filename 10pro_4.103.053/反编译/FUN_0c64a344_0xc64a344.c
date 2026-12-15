// FUN_0c64a344 @ 0xc64a344  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c64a344(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined1 auStack_1d8 [4];
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [328];
  undefined4 uStack_80;
  int iStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int *piStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  uint uStack_28;
  
  puVar3 = (uint *)func_0x0c595db0(param_2);
  if (puVar3 == (uint *)0x0) {
    return (uint *)0x0;
  }
  cVar18 = (char)*puVar3;
  if (cVar18 == '\x01') {
    if (cRam20106a8c == '\0') {
      return puVar3;
    }
    puVar3 = puRam20106a90;
    if ((puRam20106a90 != (uint *)0x0) && ((code *)puRam20106a90[4] != (code *)0x0)) {
      puVar3 = (uint *)(*(code *)puRam20106a90[4])(puRam20106a90,3);
    }
LAB_0c64a39a:
    iVar5 = iRam20116f3c;
    cVar18 = cRam20116f38;
    if ((iRam20116f3c != 0) && (cRam20116f38 == '\0')) {
      cRam20116f38 = 1;
      uVar7 = FUN_0c8fcb48();
      func_0x0c596f08(iVar5,uVar7);
      func_0x0c5972e8(iRam20116f3c);
      puVar3 = (uint *)FUN_0c8aaca4(iRam20116f3c,0);
      cRam20116f38 = cVar18;
      return puVar3;
    }
    return puVar3;
  }
  if (cVar18 != '\x02') {
    if (cVar18 != '\0') {
      return puVar3;
    }
    if (cRam20106a8c != '\0') {
      return puVar3;
    }
    puVar4 = (undefined4 *)func_0x0c596910(0x3c);
    if (puVar4 == (undefined4 *)0x0) {
      uStack_80 = 0x2cdc9e44;
      puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cc53c8c,0x2cc53114);
      return puVar3;
    }
    FUN_0c8da45c(0x2cc53b64,0x10);
    iVar5 = FUN_0c8aba0c();
    if (iVar5 == 0) {
      uStack_80 = 0x2cdc9e44;
      FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc53114);
    }
    else {
      FUN_0c8a9e68(0x2cc53b64,0,1);
      iVar6 = FUN_0c8a620c(0xe0000006,0x2cc53b64);
      puVar4[2] = iVar6;
      if (iVar6 != 0) {
        FUN_0c8a641c();
      }
      iVar5 = FUN_0c8ab0dc(iVar5);
      if (iVar5 != 0) {
        cRam20106a8c = '\x01';
        FUN_0c8ab450(iVar5,0);
        func_0x0c595e50(iVar5,0xc649cb1,0x27,puVar4);
        FUN_0c8ab47c(iVar5,&UNK_0c64a5fd);
        FUN_0c86fe60(0x2cc53b64);
        FUN_0c870048(0x2cc53b64);
        if ((puRam20106a90 != (uint *)0x0) && ((code *)puRam20106a90[4] != (code *)0x0)) {
          (*(code *)puRam20106a90[4])(puRam20106a90,0);
        }
        uVar7 = FUN_0c89472c(iVar5);
        FUN_0c895e70(uVar7,2);
        FUN_0c895e30(uVar7,0);
        iVar6 = 0;
        piVar10 = puVar4 + 6;
        piVar2 = (int *)0x2cdc9e18;
        do {
          *piVar10 = (int)puVar4;
          piVar10[1] = *piVar2;
          piVar10[2] = iVar6;
          func_0x0c596e18(&uStack_74,0,0x4c);
          uStack_70 = 0xc649e41;
          puStack_78 = &UNK_0c64a6b5;
          puStack_6c = &UNK_0c64a789;
          piStack_50 = piVar10;
          iVar8 = FUN_0c894748(uVar7,&puStack_78);
          if (iVar8 == 0) {
            uStack_80 = 0x2cdc9df8;
            iStack_7c = iVar6;
            puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cc53cfc,0x2cc53114);
            goto LAB_0c64a39a;
          }
          iVar6 = iVar6 + 1;
          piVar10 = piVar10 + 3;
          piVar2 = piVar2 + 1;
        } while (iVar6 != 3);
        FUN_0c899f04(uVar7,1);
        func_0x0c596cf0(uVar7,2);
        func_0x0c595e50(uVar7,&UNK_0c64a645,0,puVar4);
        *puVar4 = uVar7;
        FUN_0c894cf0(uVar7);
        iVar6 = func_0x0c596ed8(0xc649d69,2000,puVar4);
        puVar4[1] = iVar6;
        if (iVar6 != 0) {
          func_0x0c595e50(iVar5,0xc64a5cd,7,0);
          puStack_78 = (undefined *)0xc871e21;
          uStack_74 = 0;
          uStack_70 = 0;
          FUN_0c8ab10c(iVar5,&puStack_78,0);
          FUN_0c6b0b28(0);
          puVar3 = (uint *)(*pcRam200eaea0)(0);
          return puVar3;
        }
        uStack_80 = 0x2cdc9df8;
        puVar3 = (uint *)FUN_0ca4ef40(3,0,0x2cc53d1c,0x2cc53114);
        goto LAB_0c64a39a;
      }
      uStack_80 = 0x2cdc9e44;
      FUN_0ca4ef40(3,0,0x2cc53cd8,0x2cc53114);
      if (puVar4[2] != 0) {
        FUN_0c8a6348();
        puVar4[2] = 0;
      }
      FUN_0c8a9ea4(0x2cc53b64);
      FUN_0c8aba64();
    }
    puVar3 = (uint *)(*(code *)0x1c066089)(puVar4);
    return puVar3;
  }
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  uStack_1d4 = 0xc871e21;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  piVar2 = (int *)FUN_0ca57fd4(0x18);
  if (piVar2 == (int *)0x0) {
    return (uint *)0x0;
  }
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  iVar5 = FUN_0ca4e878(puVar3 + 4);
  *piVar2 = iVar5;
  iVar6 = FUN_0ca4e878(puVar3 + 0x14);
  piVar2[1] = iVar6;
  if (iVar5 == 0) {
    cVar18 = '\0';
    cVar19 = iVar6 < 0;
  }
  else {
    cVar19 = iVar6 < 0;
    cVar18 = '\0';
    if (iVar6 == 0) {
      FUN_0ca57f88(iVar5);
      goto LAB_0c64a062;
    }
    FUN_0c8a99ac(auStack_1c8,0x320000);
    FUN_0c8a99bc(auStack_1c8,0xb);
    FUN_0c8a993c(auStack_1c8,1);
    FUN_0c8a992c(auStack_1c8,piVar2);
    FUN_0c8a91dc(auStack_1c8,0xc64a0a1);
    FUN_0c8a91ec(auStack_1c8,0xc649eb1);
    FUN_0c8a9284(auStack_1c8,0);
    FUN_0c8a9264(auStack_1c8,0xffffffff);
    cVar18 = SCARRY4((int)auStack_1d8,4);
    FUN_0c8a9ba8(auStack_1c8,&uStack_1d4,0);
    FUN_0c8a994c(auStack_1c8,0xb,1);
    FUN_0c8a9aa4(auStack_1c8,0x2cc53bc8,0x2cc533b0,1);
    cVar19 = '\0';
    FUN_0c8a92cc(auStack_1c8);
    FUN_0c8a9274(auStack_1c8,300);
    puVar3 = (uint *)FUN_0c8a9314(auStack_1c8);
    if (puVar3 != (uint *)0x0) {
      return puVar3;
    }
    if (*piVar2 != 0) {
      FUN_0ca57f88();
    }
    iVar6 = piVar2[1];
  }
  if (iVar6 != 0) {
    FUN_0ca57f88();
  }
LAB_0c64a062:
  puVar3 = puRam20133f48;
  uVar14 = 0x20133f48;
  if (piVar2 == (int *)0x0) {
    return puRam20133f48;
  }
  puVar9 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar7 = 0xca56dc5;
    uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar20 >> 0x20);
    puVar11 = (uint *)uVar20;
    if (cVar19 != cVar18) goto code_r0x0ca56e66;
    puVar15 = &uStack_28;
    piVar10 = (int *)(puVar11[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar11[1] & 1) == 0) {
      if ((int *)0xf < piVar10) {
        piVar2 = (int *)puVar11[3];
        puVar3 = (uint *)piVar2[2];
        if (puVar3 != puVar11) goto LAB_0ca56e2e;
        piVar2 = (int *)piVar2[1];
        if (piVar10 < (int *)((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        piVar2 = (int *)puVar3[2];
        if (piVar2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)piVar10;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar3 = *(uint **)((int)uVar20 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar3) {
          *(int **)(iVar5 + 0xc) = piVar10;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar10) {
      puVar3 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar3;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)piVar10;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)piVar2[3];
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if ((uint)piVar2[1] < 4) goto LAB_0ca56e04;
        piVar2 = (int *)(piVar2[1] & 0xfffffffc);
        cVar18 = SBORROW4((int)piVar2,(int)piVar10);
        if (piVar10 <= piVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar7 = 0xca56e63;
      uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar9 = puVar15;
      if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      puVar11 = (uint *)uVar20;
      *(undefined4 *)((int)puVar9 + -4) = uVar7;
      *(uint **)((int)puVar9 + -8) = puVar9;
      *(uint **)((int)puVar9 + -0xc) = unaff_r6;
      *(uint **)((int)puVar9 + -0x10) = puVar3;
      *(int **)((int)puVar9 + -0x14) = piVar2;
      piVar2 = (int *)0x0;
      puVar15 = (uint *)((int)puVar9 + -0x50);
      *(undefined4 *)((int)puVar9 + -0x4c) = 0;
      *(undefined4 *)((int)puVar9 + -0x48) = 0;
      *(undefined4 *)((int)puVar9 + -0x44) = 0;
      *(undefined4 *)((int)puVar9 + -0x40) = 0;
      *(undefined4 *)((int)puVar9 + -0x3c) = 0;
      *(undefined4 *)((int)puVar9 + -0x38) = 0;
      *(undefined4 *)((int)puVar9 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar9 + -0x50));
      iVar6 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) + 0x170;
      iVar8 = *(int *)(iVar5 + 0x18);
      uVar7 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar9 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar9 + -0x38) = iVar8 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar9 + -0x34),uVar7);
      piVar10 = (int *)(*(int *)((int)puVar9 + -0x40) + *(int *)((int)puVar9 + -0x3c));
      cVar18 = SBORROW4((int)piVar10,(int)*(int **)((int)puVar9 + -0x50));
      *(int *)((int)puVar9 + -0x40) = *(int *)((int)puVar9 + -0x40) - *(int *)((int)puVar9 + -0x20);
      *(int *)((int)puVar9 + -0x3c) = *(int *)((int)puVar9 + -0x20) + *(int *)((int)puVar9 + -0x3c);
      if (piVar10 == *(int **)((int)puVar9 + -0x50)) {
        uVar14 = *(uint *)((int)puVar9 + -0x4c);
        uVar12 = *(uint *)((int)puVar9 + -0x48);
        uVar13 = *(uint *)((int)puVar9 + -0x44);
        *puVar11 = *(uint *)((int)puVar9 + -0x50);
        puVar11[1] = uVar14;
        puVar11[2] = uVar12;
        puVar11[3] = uVar13;
        uVar14 = *(uint *)((int)puVar9 + -0x3c);
        uVar12 = *(uint *)((int)puVar9 + -0x38);
        puVar11[4] = *(uint *)((int)puVar9 + -0x40);
        puVar11[5] = uVar14;
        puVar11[6] = uVar12;
        return puVar11;
      }
      uVar17 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar9 + -0x54) = uVar17;
        *(undefined1 **)((int)puVar9 + -0x58) = (undefined1 *)((int)puVar9 + -0x50);
        *(undefined4 *)((int)puVar9 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,(undefined1 *)((int)puVar9 + -0x7c));
        *(undefined4 *)((int)puVar9 + -0x88) = *(undefined4 *)((int)puVar9 + -0x6c);
        *(undefined4 *)((int)puVar9 + -0x8c) = *(undefined4 *)((int)puVar9 + -0x78);
        *(undefined4 *)((int)puVar9 + -0x90) = *(undefined4 *)((int)puVar9 + -0x74);
        *(undefined4 *)((int)puVar9 + -0x94) = *(undefined4 *)((int)puVar9 + -0x7c);
        *(undefined4 *)((int)puVar9 + -0x98) = *(undefined4 *)((int)puVar9 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar9 = (uint *)FUN_0ca55ee0(), (int)puVar9 < 0)) {
    iVar5 = FUN_0ca42594(puVar3);
    if (iVar5 < 0) {
      uVar12 = 0;
      piVar10 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,piVar2);
      uVar12 = piVar2[-1];
      unaff_r6 = (uint *)(uVar12 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        uStack_4c = uStack_28;
        piStack_50 = piStack_2c;
        uStack_54 = uStack_30;
        uStack_58 = uStack_34;
        uStack_5c = uStack_38;
        piStack_60 = piVar2;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5);
        iVar5 = FUN_0ca42720(puVar3);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      piVar2[-1] = uVar12 & 0xfffffffe;
      uVar12 = uVar12 & 0xfffffffc;
      piVar10 = piVar2 + -2;
      puVar3[7] = puVar3[7] - uVar12;
      puVar9 = (uint *)((int)piVar10 + uVar12);
      uVar14 = puVar9[1];
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar9 = uVar12;
        puVar9[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar9 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar9 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar13 = puVar9[3];
        if (uVar13 == 0) goto LAB_0ca56d04;
        uVar16 = puVar9[2];
        *(uint *)(uVar13 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar9[3];
        }
        uVar12 = uVar12 + uVar14;
        piVar2[-1] = piVar2[-1] & 3U | uVar12;
        *unaff_r6 = uVar12;
        puVar9 = unaff_r6;
      }
      if (piVar2[-1] << 0x1e < 0) {
        piVar10 = (int *)((int)piVar10 - piVar2[-2]);
        uVar14 = piVar10[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (piVar2[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar13 = piVar10[3];
        if (uVar13 == 0) goto LAB_0ca56d0c;
        iVar5 = piVar10[2];
        *(int *)(uVar13 + 8) = iVar5;
        if (iVar5 != 0) {
          *(int *)(iVar5 + 0xc) = piVar10[3];
        }
        uVar12 = uVar12 + (uVar14 & 0xfffffffc);
        piVar10[1] = piVar10[1] & 3U | uVar12;
        *puVar9 = uVar12;
      }
      uVar12 = piVar10[1];
      uVar13 = uVar12 & 0xfffffffc;
      uVar14 = uVar12;
      if (uVar13 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar12 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar13 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar12 >> 4)) * 0x10;
        iVar5 = iVar6 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar6 = 0x120;
      }
      uVar14 = iVar6 + (int)puVar3;
      uVar20 = CONCAT44(iVar5 + (int)puVar3,piVar10);
      uVar16 = iVar5 + (int)puVar3;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar13 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar12 = uVar1;
        uVar14 = *(uint *)(uVar12 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar13 <= uVar14)) {
          *(int **)(uVar16 + 8) = piVar10;
          piVar10[2] = uVar12;
          piVar10[3] = uVar16;
          *(int **)(uVar12 + 0xc) = piVar10;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar12 + 8);
        uVar16 = uVar12;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(int **)(uVar12 + 8) = piVar10;
    piVar10[2] = uVar14;
    piVar10[3] = uVar12;
LAB_0ca56be2:
    while (puVar9 = (uint *)FUN_0ca42720(puVar3), (int)puVar9 < 0) {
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
      uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar20;
      *(int *)(uVar14 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar13;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
    }
  }
  return puVar9;
}


