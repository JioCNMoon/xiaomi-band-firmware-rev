// FUN_0cbad078 @ 0xcbad078  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0cbacd08) */
/* WARNING: Removing unreachable block (ram,0x0cbacddc) */
/* WARNING: Removing unreachable block (ram,0x0cbacd1a) */
/* WARNING: Removing unreachable block (ram,0x0cbacd24) */
/* WARNING: Removing unreachable block (ram,0x0cbacd26) */
/* WARNING: Removing unreachable block (ram,0x0cbacd4c) */
/* WARNING: Removing unreachable block (ram,0x0cbace8c) */
/* WARNING: Removing unreachable block (ram,0x0cbacd5e) */
/* WARNING: Removing unreachable block (ram,0x0cbacd62) */
/* WARNING: Removing unreachable block (ram,0x0cbacd6a) */
/* WARNING: Removing unreachable block (ram,0x0cbacd70) */
/* WARNING: Type propagation algorithm not settling */

uint ****** FUN_0cbad078(uint ******param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  uint ******ppppppuVar5;
  uint ******ppppppuVar6;
  uint *******pppppppuVar7;
  uint **ppuVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  uint ******ppppppuVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  uint **ppuVar14;
  undefined1 uVar15;
  uint ******ppppppuVar16;
  uint **ppuVar17;
  uint *****pppppuVar18;
  int iVar19;
  byte bVar20;
  uint ******ppppppuVar21;
  int iVar22;
  uint ******ppppppuVar23;
  undefined4 *puVar24;
  uint *******unaff_r4;
  uint uVar25;
  int iVar26;
  uint *******pppppppuVar27;
  uint ******unaff_r5;
  uint ****ppppuVar28;
  byte bVar29;
  uint *******pppppppuVar30;
  uint uVar31;
  uint *******unaff_r6;
  uint ****ppppuVar32;
  uint ***pppuVar33;
  uint *******unaff_r7;
  uint ***pppuVar34;
  uint ***pppuVar35;
  uint *****pppppuVar36;
  uint *******unaff_r8;
  uint *******unaff_r9;
  uint ****ppppuVar37;
  uint *******pppppppuVar38;
  uint *******pppppppuVar39;
  undefined4 in_lr;
  bool bVar40;
  char cVar41;
  char cVar42;
  undefined8 uVar43;
  int iStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined4 *puStack_2c;
  uint ******ppppppuStack_28;
  uint *******pppppppuStack_24;
  uint ******ppppppuStack_20;
  uint *******pppppppuStack_1c;
  uint *******pppppppuStack_18;
  uint *******pppppppuStack_14;
  uint *******pppppppuStack_10;
  uint ******ppppppuStack_c;
  uint ******ppppppuStack_8;
  undefined4 uStack_4;
  
  pppppppuStack_24 = unaff_r4;
  ppppppuStack_20 = unaff_r5;
  uStack_4 = in_lr;
  do {
    pppppuVar18 = param_1[2];
    ppppuVar32 = pppppuVar18[8];
    ppppuVar28 = pppppuVar18[1];
    if (((uint)ppppuVar32 & 0x200) == 0) {
      bVar20 = 0;
      bVar29 = 0;
    }
    else {
      bVar29 = *(byte *)(ppppuVar28 + 7);
      bVar20 = *(byte *)((int)ppppuVar28 + 0x1d);
    }
    uVar25 = (uint)ppppuVar32 & 0x40;
    if (pppppuVar18[3][5] == (uint ***)0x0) {
      if (uVar25 != 0) {
        uVar25 = 1;
      }
      iVar26 = uVar25 << 6;
    }
    else {
      bVar2 = *(byte *)((int)ppppuVar28 + 0x5e);
      bVar3 = *(byte *)((int)ppppuVar28 + 0x5f);
      if (uVar25 == 0) {
        if ((bVar2 & 3) == 3) {
          bVar20 = bVar20 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar20 = bVar20 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar20 = bVar20 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar29 = bVar29 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar29 = bVar29 & 0xfd;
        }
        iVar26 = 0;
        if ((bVar3 & 0x10) != 0) {
          bVar29 = bVar29 & 0xfb;
        }
      }
      else {
        if ((bVar2 & 3) == 3) {
          bVar29 = bVar29 & 0xfe;
        }
        if ((bVar2 & 0xc) == 0xc) {
          bVar29 = bVar29 & 0xfd;
        }
        if ((bVar2 & 0x10) != 0) {
          bVar29 = bVar29 & 0xfb;
        }
        if ((bVar3 & 3) == 3) {
          bVar20 = bVar20 & 0xfe;
        }
        if ((bVar3 & 0xc) == 0xc) {
          bVar20 = bVar20 & 0xfd;
        }
        iVar26 = 0x40;
        if ((bVar3 & 0x10) != 0) {
          bVar20 = bVar20 & 0xfb;
        }
      }
    }
    if ((int)ppppuVar32 << 0x1b < 0) {
      bVar20 = bVar20 & 6;
      bVar29 = bVar29 & 6;
    }
    if (bVar20 == 0) {
      if (bVar29 == 0) break;
      if (iVar26 == 0) {
        return param_1;
      }
    }
    else if (iVar26 != 0) {
      return param_1;
    }
    pppppuVar18 = param_1[2];
    ppppuVar28 = pppppuVar18[1];
    if (((uint)pppppuVar18[8] & 0x81) == 0) {
      return param_1;
    }
    ppppuVar37 = pppppuVar18[3];
    pppuVar33 = ppppuVar37[5];
    ppppppuVar11 = param_1;
    ppppuVar32 = ppppuVar28;
    pppppppuStack_1c = unaff_r6;
    pppppppuStack_18 = unaff_r7;
    pppppppuStack_14 = unaff_r8;
    pppppppuStack_10 = unaff_r9;
    if (pppuVar33 == (uint ***)0x0) {
      pppuVar33 = (uint ***)FUN_0cbb5f3c(0x3e);
      ppppppuVar11 = (uint ******)func_0x0cbbb510(pppuVar33,0,0x3e);
      ppppuVar37[5] = pppuVar33;
      ppppuVar32 = pppppuVar18[1];
    }
    bVar29 = *(byte *)(ppppuVar32 + 5);
    if (*(byte *)((int)ppppuVar32 + 0x1b) <= *(byte *)(ppppuVar32 + 5)) {
      bVar29 = *(byte *)((int)ppppuVar32 + 0x1b);
    }
    *(byte *)pppuVar33 = bVar29;
    if ((int)pppppuVar18[8] << 0x1c < 0) {
      *(byte *)((int)pppuVar33 + 1) = *(byte *)((int)pppuVar33 + 1) | 2;
    }
    if (*(char *)((int)ppppuVar28 + 0x5e) != '\0') {
      return ppppppuVar11;
    }
    bVar29 = *(byte *)((int)ppppuVar28 +
                      (0x1c - ((int)(((uint)pppppuVar18[8] ^ 0x40) << 0x19) >> 0x1f)));
    if (bVar29 == 0) {
      return ppppppuVar11;
    }
    puVar10 = (undefined2 *)FUN_0cbb5f3c(2);
    *puVar10 = 0;
    FUN_0cb9abd0(puVar10,0x10);
    *(undefined2 *)((int)pppuVar33 + 2) = *puVar10;
    if (((bVar29 & 1) != 0) && (-1 < (int)pppppuVar18[8] << 0x1b)) {
      iVar26 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar26 + 2);
      *(undefined1 *)(iVar26 + 4 + (uint)uVar1) = 6;
      iVar26 = iVar26 + 4 + (uint)uVar1;
      FUN_0cb9be04(iVar26 + 1,puVar10,*(byte *)pppuVar33);
      puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar12 = *(undefined2 *)(pppppuVar18 + 9);
      ppppuVar32 = (uint ****)
                   FUN_0cb60410(pppppuVar18[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                0x2cd74cd8,1);
      if (((uint)pppppuVar18[8] & 0x80) == 0) {
        uVar25 = 6;
      }
      else {
        uVar25 = 7;
      }
      pppppuVar18[2] = ppppuVar32;
      FUN_0cb79d5c(iVar26 + -0x14,uVar25 | (uint)*(ushort *)(pppppuVar18 + 9) << 0x10);
      iVar26 = FUN_0cb5ffa4(0xb,0xc);
      uVar1 = *(ushort *)(iVar26 + 2);
      *(undefined1 *)(iVar26 + 4 + (uint)uVar1) = 7;
      iVar26 = iVar26 + 4 + (uint)uVar1;
      puStack_2c = (undefined4 *)(iVar26 + 3);
      FUN_0cb9abd0(puStack_2c,0x40);
      FUN_0cb9bce8(puStack_2c,puVar10,iVar26 + 1);
      puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar12 = *(undefined2 *)(pppppuVar18 + 9);
      ppppuVar32 = (uint ****)
                   FUN_0cb60410(pppppuVar18[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                0x2cd74cd8,1);
      if (((uint)pppppuVar18[8] & 0x80) == 0) {
        uVar25 = 6;
      }
      else {
        uVar25 = 7;
      }
      pppppuVar18[2] = ppppuVar32;
      FUN_0cb79d5c(iVar26 + -0x14,uVar25 | (uint)*(ushort *)(pppppuVar18 + 9) << 0x10);
      *(byte *)((int)ppppuVar28 + 0x5e) = *(byte *)((int)ppppuVar28 + 0x5e) | 3;
      *(byte *)((int)pppuVar33 + 1) = *(byte *)((int)pppuVar33 + 1) | 4;
    }
    if ((bVar29 & 2) != 0) {
      iVar26 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar26 + 2);
      *(undefined1 *)(iVar26 + 4 + (uint)uVar1) = 8;
      puStack_2c = (undefined4 *)(iVar26 + 4 + (uint)uVar1);
      FUN_0cb9c190((int)puStack_2c + 1);
      iStack_38 = (int)puStack_2c + -0x14;
      puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
      puStack_30 = (undefined *)0x2cd74cd8;
      puStack_2c = (undefined4 *)0x2014fb2c;
      *puVar12 = *(undefined2 *)(pppppuVar18 + 9);
      puStack_34 = &UNK_0cbadcf9;
      ppppuVar32 = (uint ****)
                   FUN_0cb60410(pppppuVar18[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                0x2cd74cd8,1);
      if (((uint)pppppuVar18[8] & 0x80) == 0) {
        uVar25 = 6;
      }
      else {
        uVar25 = 7;
      }
      pppppuVar18[2] = ppppuVar32;
      FUN_0cb79d5c(iStack_38,uVar25 | (uint)*(ushort *)(pppppuVar18 + 9) << 0x10);
      iVar26 = FUN_0cb5ffa4(8,0xc);
      uVar1 = *(ushort *)(iVar26 + 2);
      *(undefined1 *)(iVar26 + 4 + (uint)uVar1) = 9;
      iVar19 = iVar26 + 4 + (uint)uVar1;
      *(undefined1 *)(iVar19 + 1) = *(undefined1 *)(*(int *)*puStack_2c + 0x22);
      iVar26 = *(int *)*puStack_2c;
      *(undefined4 *)(iVar19 + 2) = *(undefined4 *)(iVar26 + 0x1c);
      *(undefined2 *)(iVar19 + 6) = *(undefined2 *)(iVar26 + 0x20);
      puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar12 = *(undefined2 *)(pppppuVar18 + 9);
      ppppuVar32 = (uint ****)
                   FUN_0cb60410(pppppuVar18[2],*puStack_2c,30000,1,puStack_34,puVar12,puStack_30,1);
      if (((uint)pppppuVar18[8] & 0x80) == 0) {
        uVar25 = 6;
      }
      else {
        uVar25 = 7;
      }
      pppppuVar18[2] = ppppuVar32;
      FUN_0cb79d5c(iVar19 + -0x14,uVar25 | (uint)*(ushort *)(pppppuVar18 + 9) << 0x10);
      *(byte *)((int)ppppuVar28 + 0x5e) = *(byte *)((int)ppppuVar28 + 0x5e) | 0xc;
      *(byte *)((int)pppuVar33 + 1) = *(byte *)((int)pppuVar33 + 1) | 0x40;
    }
    if ((bVar29 & 4) != 0) {
      pppppuVar18[7] = (uint ****)0x0;
      iVar26 = FUN_0cb5ffa4(0x11,0xc);
      uVar1 = *(ushort *)(iVar26 + 2);
      *(undefined1 *)(iVar26 + 4 + (uint)uVar1) = 10;
      iVar26 = iVar26 + 4 + (uint)uVar1;
      FUN_0cb9c118(iVar26 + 1,puVar10);
      puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar12 = *(undefined2 *)(pppppuVar18 + 9);
      ppppuVar32 = (uint ****)
                   FUN_0cb60410(pppppuVar18[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                0x2cd74cd8,1);
      if (((uint)pppppuVar18[8] & 0x80) == 0) {
        uVar25 = 6;
      }
      else {
        uVar25 = 7;
      }
      pppppuVar18[2] = ppppuVar32;
      FUN_0cb79d5c(iVar26 + -0x14,uVar25 | (uint)*(ushort *)(pppppuVar18 + 9) << 0x10);
      *(byte *)((int)ppppuVar28 + 0x5e) = *(byte *)((int)ppppuVar28 + 0x5e) | 0x10;
      *(byte *)((int)pppuVar33 + 1) = *(byte *)((int)pppuVar33 + 1) | 0x10;
    }
    FUN_0cbb5f4c(puVar10);
    unaff_r6 = pppppppuStack_1c;
    unaff_r7 = pppppppuStack_18;
    unaff_r8 = pppppppuStack_14;
    unaff_r9 = pppppppuStack_10;
  } while( true );
FUN_0cbacb6c:
  do {
    pppppppuStack_1c = unaff_r6;
    pppppppuStack_18 = unaff_r7;
    pppppppuStack_14 = unaff_r8;
    pppppppuStack_10 = unaff_r9;
    FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
    pppppuVar18 = param_1[2];
    ppppuVar32 = pppppuVar18[8];
    ppppuVar28 = pppppuVar18[3];
    bVar40 = ((uint)ppppuVar32 & 0x40) == 0;
    pppuVar33 = ppppuVar28[5];
    if (bVar40) {
      ppppuVar28 = (uint ****)0x1;
    }
    uVar15 = SUB41(ppppuVar28,0);
    if (!bVar40) {
      uVar15 = 0xb;
    }
    ppppuVar28 = pppppuVar18[1];
    *(undefined1 *)((int)pppppuVar18 + 0x26) = uVar15;
    if (ppppuVar28 == (uint ****)0x0) {
      ppppuVar28 = pppppuVar18[2];
      pppppuVar18[8] = (uint ****)((uint)ppppuVar32 & 0x800ff);
    }
    else if (pppuVar33 == (uint ***)0x0) {
LAB_0cbacdec:
      pppppuVar18[8] = (uint ****)((uint)ppppuVar32 & 0x800ff);
      FUN_0cbb5f4c(ppppuVar28);
      ppppuVar28 = pppppuVar18[2];
      pppppuVar18[1] = (uint ****)0x0;
    }
    else {
      bVar29 = *(byte *)((int)pppuVar33 + 1);
      ppppuVar37 = (uint ****)(uint)bVar29;
      if (ppppuVar37 != (uint ****)0x0) {
        if ((int)ppppuVar32 << 0x1c < 0) {
          bVar29 = bVar29 | 2;
          *(byte *)((int)pppuVar33 + 1) = bVar29;
          ppppuVar32 = pppppuVar18[8];
        }
        if ((int)ppppuVar32 << 0x1b < 0) {
          *(byte *)((int)pppuVar33 + 1) = bVar29 | 1;
          ppppuVar32 = pppppuVar18[8];
        }
        if ((int)ppppuVar32 << 0x18 < 0) {
          pppuVar33 = (uint ***)FUN_0cb69cb4(pppppuVar18[3]);
          ppppuVar32 = pppppuVar18[8];
        }
        ppppuVar37 = (uint ****)((uint)ppppuVar32 & 0x200);
        if (ppppuVar37 != (uint ****)0x0) {
          *(ushort *)(pppppuVar18[3] + 9) = *(ushort *)(pppppuVar18[3] + 9) | 0x2000;
          iVar26 = FUN_0cbb5f3c(0x46);
          FUN_0cb69c84(pppppuVar18[3],iVar26);
          puVar9 = (undefined4 *)(iVar26 + 8);
          pppuVar35 = pppuVar33;
          do {
            pppuVar34 = pppuVar35;
            puVar24 = puVar9;
            ppuVar8 = pppuVar34[1];
            ppuVar14 = pppuVar34[2];
            ppuVar17 = pppuVar34[3];
            pppuVar35 = pppuVar34 + 4;
            *puVar24 = *pppuVar34;
            puVar24[1] = ppuVar8;
            puVar24[2] = ppuVar14;
            puVar24[3] = ppuVar17;
            puVar9 = puVar24 + 4;
          } while (pppuVar35 != pppuVar33 + 0xc);
          ppuVar8 = *pppuVar35;
          ppuVar14 = pppuVar34[6];
          puVar24[5] = pppuVar34[5];
          puVar24[4] = ppuVar8;
          puVar24[6] = ppuVar14;
          *(undefined2 *)(puVar24 + 7) = *(undefined2 *)(pppuVar34 + 7);
          FUN_0cb6d57c(pppppuVar18[3],0,1);
          if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2014fb2c + 0x18))(4,iVar26);
            pppppuVar18[8] = (uint ****)((uint)pppppuVar18[8] & 0x800ff);
            FUN_0cbb5f4c(ppppuVar28);
            ppppuVar28 = pppppuVar18[2];
            pppppuVar18[1] = (uint ****)0x0;
            goto joined_r0x0cbacdca;
          }
          ppppuVar32 = pppppuVar18[8];
          goto LAB_0cbacdec;
        }
      }
      pppppuVar18[8] = (uint ****)((uint)ppppuVar32 & 0x800ff);
      FUN_0cbb5f4c(ppppuVar28);
      ppppuVar28 = pppppuVar18[2];
      pppppuVar18[1] = ppppuVar37;
    }
joined_r0x0cbacdca:
    if (ppppuVar28 != (uint ****)0x0) {
      FUN_0cb60338(pppppuVar18 + 2);
    }
    bVar29 = *(byte *)(param_1 + 3);
    uVar25 = (uint)bVar29;
    if ((((int)(uVar25 << 0x1a) < 0) && (-1 < (int)pppppuVar18[8] << 0x1c)) ||
       (((int)(uVar25 << 0x1e) < 0 && (-1 < (int)pppppuVar18[8] << 0x1b)))) {
      uVar31 = 3;
    }
    else {
      uVar31 = uVar25 & 0x18;
      if ((bVar29 & 0x18) == 0) {
        if (((uint)pppppuVar18[8] & 1) == 0) {
          uVar31 = 3;
        }
      }
      else {
        uVar31 = 0;
      }
    }
    pppppuVar36 = param_1[2];
    if ((int)(uVar25 << 0x1d) < 0) {
      FUN_0cbb5f4c(param_1 + -2);
    }
    else {
      *(byte *)(param_1 + 3) = bVar29 | 4;
      if ((int)pppppuVar36[8] << 0xc < 0) {
        puVar9 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        *(undefined2 *)(puVar9 + 3) = 0;
        FUN_0cb69c84(pppppuVar36[3],puVar9);
        pppppuVar36[8] = (uint ****)((uint)pppppuVar36[8] & 0xfff7ffff);
        piVar4 = piRam2014fb2c;
        *(char *)(puVar9 + 2) = (char)uVar31;
        if (*(code **)(*piVar4 + 0x18) != (code *)0x0) {
          (**(code **)(*piVar4 + 0x18))(3,puVar9);
        }
      }
      if (*param_1 != (uint *****)0x0) {
        (*(code *)*param_1)(uVar31,param_1[1]);
      }
      ppppppuVar11 = (uint ******)FUN_0cbb5f4c(param_1 + -2);
      if (uVar31 == 0xf0) {
        return ppppppuVar11;
      }
    }
    ppppppuVar11 = (uint ******)FUN_0cb5fbc8(*piRam2014fb2c,pppppuVar18);
    unaff_r9 = pppppppuStack_10;
    unaff_r8 = pppppppuStack_14;
    unaff_r7 = pppppppuStack_18;
    unaff_r6 = pppppppuStack_1c;
    piVar4 = piRam2014fb2c;
    if (ppppppuVar11 == (uint ******)0x0) {
      return (uint ******)0x0;
    }
    ppppuVar28 = pppppuVar18[8];
    pppppuVar18[8] = (uint ****)((uint)ppppuVar28 & 0xffffbfff);
    param_1 = *(uint *******)(*piVar4 + 8);
    while( true ) {
      if (param_1 == (uint ******)0x0) {
        ppppppuVar11 = (uint ******)*pppppuVar18;
        if ((ppppppuVar11 != (uint ******)0x0) && ((int)ppppuVar28 << 0x1e < 0)) {
          pppppuVar18[8] = (uint ****)((uint)ppppuVar28 & 0xffffbffd);
          ppppppuVar11 = (uint ******)FUN_0cb73314();
        }
        if (pppppuVar18[2] == (uint ****)0x0) {
          return ppppppuVar11;
        }
        ppppppuVar11 = (uint ******)(pppppuVar18 + 2);
        cVar42 = SCARRY4((int)&ppppppuStack_28,4);
        ppppppuStack_8 = (uint ******)pppppppuStack_14;
        ppppppuStack_c = (uint ******)pppppppuStack_18;
        pppppppuStack_10 = pppppppuStack_1c;
        pppppppuStack_14 = (uint *******)ppppppuStack_20;
        pppppppuStack_18 = pppppppuStack_24;
        pppppuVar18 = *ppppppuVar11;
        if (pppppuVar18 == (uint *****)0x0) {
          return ppppppuVar11;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar26 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (pppppuVar18 == param_1[2]) break;
      param_1 = (uint ******)param_1[-2];
    }
    if (param_1 == (uint ******)0x0) {
      return (uint ******)0x0;
    }
    ppppppuStack_8 = (uint ******)pppppppuStack_10;
    ppppppuStack_c = (uint ******)pppppppuStack_14;
    pppppppuStack_10 = pppppppuStack_18;
    pppppppuStack_14 = pppppppuStack_1c;
    pppppppuStack_18 = (uint *******)ppppppuStack_20;
    pppppppuStack_1c = pppppppuStack_24;
    ppppppuVar11 = (uint ******)param_1[2];
    pppppuVar18 = ppppppuVar11[8];
    if (((uint)pppppuVar18 & 0x4004) != 4) {
      return ppppppuVar11;
    }
    uVar25 = (uint)*(byte *)(param_1 + 3);
    ppppuVar28 = ppppppuVar11[3][5];
  } while ((int)(uVar25 << 0x1c) < 0);
  if (-1 < (int)pppppuVar18 << 0x1f) {
    if (((ppppuVar28 == (uint ****)0x0) ||
        ((pppuVar33 = *ppppuVar28, ((uint)pppuVar33 & 0x200) == 0 &&
         ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
       ((((uint)pppuVar33 & 0x100) == 0 && ((int)(uVar25 << 0x1e) < 0)))) {
LAB_0cbacb14:
      ppppppuVar11[8] = (uint *****)((uint)pppppuVar18 | 0x4000);
      if ((int)pppppuVar18 << 0x19 < 0) {
LAB_0cbacb1e:
        ppppppuVar11[8] = (uint *****)((uint)pppppuVar18 | 0x84000);
        pppppuVar18 = param_1[2];
        ppppuVar28 = pppppuVar18[1];
        if (ppppuVar28 == (uint ****)0x0) {
          ppppuVar28 = (uint ****)FUN_0cbb5f3c(0x102);
          pppppuVar18[1] = ppppuVar28;
        }
        func_0x0cbbb510(ppppuVar28,0,0x102);
        ppppppuVar11 = (uint ******)FUN_0cbac038(param_1);
        *(undefined1 *)((int)param_1[2] + 0x26) = 2;
        return ppppppuVar11;
      }
      goto LAB_0cbaca8c;
    }
    if ((-1 < (int)(uVar25 << 0x1b)) || (((uint)pppuVar33 & 0x3000) != 0x3000)) {
      if ((((uint)pppuVar33 & 0x800) == 0) || (*(byte *)ppppuVar28 < *(byte *)((int)param_1 + 0xe)))
      {
        ppppppuVar11[8] = (uint *****)((uint)pppppuVar18 | 0x4000);
        if (((uint)pppppuVar18 & 0x40) != 0) goto LAB_0cbacb1e;
        goto LAB_0cbaca8c;
      }
      goto LAB_0cbac9fe;
    }
    goto FUN_0cbacb6c;
  }
  if (((-1 < (int)pppppuVar18 << 0x1c) && ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0))
     || ((-1 < (int)pppppuVar18 << 0x1b && ((int)(uVar25 << 0x1e) < 0)))) goto LAB_0cbacb14;
  if ((int)(uVar25 << 0x1f) < 0) {
LAB_0cbac9fe:
    pppppuVar36 = (uint *****)((uint)pppppuVar18 | 0x4000);
    ppppppuVar11[8] = pppppuVar36;
    if (((uint)pppppuVar18 & 0x40) != 0) {
      uVar25 = (uint)*(byte *)((int)ppppuVar28 + 1);
      if ((int)(uVar25 << 0x1e) < 0) {
        pppppuVar36 = (uint *****)((uint)pppppuVar18 | 0x4008);
        ppppppuVar11[8] = pppppuVar36;
        uVar25 = (uint)*(byte *)((int)ppppuVar28 + 1);
      }
      ppppppuVar11[8] =
           (uint *****)((int)(uVar25 << 0x1f) >> 0x1f & 0x10U | (uint)pppppuVar36 | 0x100);
      puStack_30 = (undefined *)(uint)*(byte *)ppppuVar28;
      ppppppuVar11 = (uint ******)
                     FUN_0cbac7d8(ppppppuVar11,ppppuVar28 + 5,(byte *)((int)ppppuVar28 + 0x16),
                                  ppppuVar28 + 1);
      return ppppppuVar11;
    }
LAB_0cbaca8c:
    iVar26 = FUN_0cb5ffa4(2,0xc);
    uVar1 = *(ushort *)(iVar26 + 2);
    *(undefined1 *)(iVar26 + 4 + (uint)uVar1) = 0xb;
    iVar26 = iVar26 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar26 + 1) = *(undefined1 *)((int)param_1 + 0xd);
    pppppuVar18 = param_1[2];
    puStack_2c = (undefined4 *)FUN_0cbb5f3c(2);
    *(undefined2 *)puStack_2c = *(undefined2 *)(pppppuVar18 + 9);
    ppppppuStack_28 = (uint ******)0x2cd74cd8;
    puStack_30 = &UNK_0cbadcf9;
    pppppppuStack_24 = (uint *******)0x1;
    ppppuVar28 = (uint ****)FUN_0cb60410(pppppuVar18[2],piRam2014fb2c,30000,1);
    pppppuVar18[2] = ppppuVar28;
    if (((uint)pppppuVar18[8] & 0x80) == 0) {
      uVar25 = 6;
    }
    else {
      uVar25 = 7;
    }
    ppppppuVar11 = (uint ******)
                   FUN_0cb79d5c(iVar26 + -0x14,uVar25 | (uint)*(ushort *)(pppppuVar18 + 9) << 0x10);
    *(undefined1 *)((int)param_1[2] + 0x26) = 1;
    return ppppppuVar11;
  }
  goto FUN_0cbacb6c;
joined_r0x0cb60354:
  if (iVar26 == 0) goto LAB_0cb60398;
  cVar42 = SBORROW4((int)pppppuVar18,(int)*(uint ******)(iVar26 + 0x10));
  if (pppppuVar18 == *(uint ******)(iVar26 + 0x10)) {
    pppppppuVar27 = *(uint ********)(iVar26 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar26);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar26 + 0x10));
    FUN_0cbb5f4c(iVar26 + -8);
    goto FUN_0ca56d98;
  }
  iVar26 = *(int *)(iVar26 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  pppppppuVar27 = (uint *******)0x0;
FUN_0ca56d98:
  pppppppuVar30 = pppppppuStack_10;
  cVar41 = '\0';
  *ppppppuVar11 = (uint *****)0x0;
  ppppppuVar11 = ppppppuRam20133f48;
  ppppppuVar23 = (uint ******)0x20133f48;
  if (pppppppuVar27 == (uint *******)0x0) {
    return ppppppuRam20133f48;
  }
  ppppppuStack_8 = ppppppuStack_c;
  ppppppuStack_c = (uint ******)pppppppuStack_14;
  pppppppuVar39 = (uint *******)&pppppppuStack_10;
  pppppppuStack_10 = pppppppuStack_18;
  iVar26 = FUN_0ca57a5c();
  ppppppuVar6 = ppppppuStack_c;
  pppppppuVar7 = pppppppuStack_10;
  if (iVar26 == 0) {
    ppppppuVar16 = (uint ******)0xca56dc5;
    uVar43 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar26 = (int)((ulonglong)uVar43 >> 0x20);
    ppppppuVar6 = (uint ******)uVar43;
    if (cVar41 != cVar42) {
      uStack_4._0_3_ = CONCAT12((char)uVar43,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    pppppppuStack_1c = pppppppuVar30;
    ppppppuStack_20 = ppppppuVar11;
    pppppppuVar38 = &ppppppuStack_28;
    pppppppuVar7 = (uint *******)((uint)ppppppuVar6[1] & 0xfffffffc);
    pppppppuStack_24 = pppppppuVar27;
    ppppppuStack_28 = ppppppuVar23;
    pppppppuStack_18 = pppppppuVar39;
    pppppppuStack_14 = (uint *******)ppppppuVar16;
    if (((uint)ppppppuVar6[1] & 1) == 0) {
      if ((uint *******)0xf < pppppppuVar7) {
        pppppppuVar27 = (uint *******)ppppppuVar6[3];
        ppppppuVar11 = pppppppuVar27[2];
        if (ppppppuVar11 != ppppppuVar6) goto LAB_0ca56e2e;
        pppppppuVar27 = (uint *******)pppppppuVar27[1];
        if (pppppppuVar7 < (uint *******)((uint)pppppppuVar27 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppppuVar27 = (uint *******)ppppppuVar11[2];
        if (pppppppuVar27 != (uint *******)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar26 = (int)((ulonglong)uVar43 >> 0x20);
        *(int *)(iVar26 + 0x14) = *(int *)(iVar26 + 0x14) + (int)pppppppuVar7;
        *(int *)(iVar26 + 4) = *(int *)(iVar26 + 4) + 1;
        ppppppuVar11 = *(uint *******)((int)uVar43 + 4);
        if (*(uint *******)(iVar26 + 0xc) < ppppppuVar11) {
          *(uint ********)(iVar26 + 0xc) = pppppppuVar7;
        }
        return ppppppuVar11;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *******)0x7 < pppppppuVar7) {
      ppppppuVar11 = (uint ******)(*(int *)(iVar26 + 8) + 1);
      *(uint *******)(iVar26 + 8) = ppppppuVar11;
      *(int *)(iVar26 + 0x10) = *(int *)(iVar26 + 0x10) + (int)pppppppuVar7;
      return ppppppuVar11;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar43 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppppuVar30 = (uint *******)pppppppuVar27[3];
      cVar42 = SBORROW4((int)pppppppuVar30,(int)ppppppuVar11);
      if (pppppppuVar30 == (uint *******)ppppppuVar11) {
        if (pppppppuVar27[1] < (uint ******)0x4) goto LAB_0ca56e04;
        pppppppuVar27 = (uint *******)((uint)pppppppuVar27[1] & 0xfffffffc);
        cVar42 = SBORROW4((int)pppppppuVar27,(int)pppppppuVar7);
        if (pppppppuVar7 <= pppppppuVar27) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar41 = '\0';
      ppppppuVar16 = (uint ******)0xca56e63;
      uVar43 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppppuVar39 = pppppppuVar38;
      if (cVar41 != cVar42) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar26 = (int)((ulonglong)uVar43 >> 0x20);
      ppppppuVar23 = (uint ******)uVar43;
      pppppppuVar39[-1] = ppppppuVar16;
      pppppppuVar39[-2] = (uint ******)pppppppuVar39;
      pppppppuVar39[-3] = (uint ******)pppppppuVar30;
      pppppppuVar39[-4] = ppppppuVar11;
      pppppppuVar39[-5] = (uint ******)pppppppuVar27;
      pppppppuVar38 = pppppppuVar39 + -0x14;
      pppppppuVar39[-0x13] = (uint ******)0x0;
      pppppppuVar39[-0x12] = (uint ******)0x0;
      pppppppuVar39[-0x11] = (uint ******)0x0;
      pppppppuVar39[-0x10] = (uint ******)0x0;
      pppppppuVar39[-0xf] = (uint ******)0x0;
      pppppppuVar39[-0xe] = (uint ******)0x0;
      pppppppuVar39[-0x14] = (uint ******)0x0;
      FUN_0ca56f38(iVar26);
      FUN_0ca572b0(iVar26,0xca56dc9,pppppppuVar39 + -0x14);
      iVar19 = *(int *)(iVar26 + 0x14);
      pppppppuVar39[-0x10] = pppppppuVar39[-0x10] + 0x5c;
      iVar22 = *(int *)(iVar26 + 0x18);
      uVar13 = *(undefined4 *)(iVar26 + 0x164);
      pppppppuVar39[-0x14] = (uint ******)(iVar19 + 0x170);
      pppppppuVar39[-0xe] = (uint ******)(iVar22 + 0x170);
      FUN_0ca56148(pppppppuVar39 + -0xd,uVar13);
      pppppppuVar7 = (uint *******)((int)pppppppuVar39[-0x10] + (int)pppppppuVar39[-0xf]);
      cVar42 = SBORROW4((int)pppppppuVar7,(int)pppppppuVar39[-0x14]);
      pppppppuVar39[-0x10] = (uint ******)((int)pppppppuVar39[-0x10] - (int)pppppppuVar39[-8]);
      pppppppuVar39[-0xf] = (uint ******)((int)pppppppuVar39[-8] + (int)pppppppuVar39[-0xf]);
      if (pppppppuVar7 == (uint *******)pppppppuVar39[-0x14]) {
        ppppppuVar11 = pppppppuVar39[-0x13];
        ppppppuVar6 = pppppppuVar39[-0x12];
        ppppppuVar16 = pppppppuVar39[-0x11];
        *ppppppuVar23 = (uint *****)pppppppuVar39[-0x14];
        ppppppuVar23[1] = (uint *****)ppppppuVar11;
        ppppppuVar23[2] = (uint *****)ppppppuVar6;
        ppppppuVar23[3] = (uint *****)ppppppuVar16;
        ppppppuVar11 = pppppppuVar39[-0xf];
        ppppppuVar6 = pppppppuVar39[-0xe];
        ppppppuVar23[4] = (uint *****)pppppppuVar39[-0x10];
        ppppppuVar23[5] = (uint *****)ppppppuVar11;
        ppppppuVar23[6] = (uint *****)ppppppuVar6;
        return ppppppuVar23;
      }
      ppppppuVar23 = (uint ******)0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      ppppppuVar11 = (uint ******)0x0;
      pppppppuVar27 = (uint *******)0x0;
      if (cVar42 == '\0') {
        pppppppuVar39[-0x15] = ppppppuVar23;
        pppppppuVar39[-0x16] = (uint ******)(pppppppuVar39 + -0x14);
        pppppppuVar39[-0x17] = (uint ******)0x0;
        FUN_0ca5553c(uVar13,pppppppuVar39 + -0x1f);
        pppppppuVar39[-0x22] = pppppppuVar39[-0x1b];
        pppppppuVar39[-0x23] = pppppppuVar39[-0x1e];
        pppppppuVar39[-0x24] = pppppppuVar39[-0x1d];
        pppppppuVar39[-0x25] = pppppppuVar39[-0x1f];
        pppppppuVar39[-0x26] = pppppppuVar39[-0x1c];
        ppppppuVar11 = (uint ******)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return ppppppuVar11;
      }
    } while( true );
  }
  ppppppuStack_c = (uint ******)pppppppuVar30;
  pppppppuStack_10 = (uint *******)ppppppuVar6;
  pppppppuStack_14 = pppppppuVar7;
  if ((ppppppuVar11[0x59] == (uint *****)0x0) ||
     (ppppppuVar6 = (uint ******)FUN_0ca55ee0(), (int)ppppppuVar6 < 0)) {
    iVar26 = FUN_0ca42594(ppppppuVar11);
    if (iVar26 < 0) {
      ppppppuVar6 = (uint ******)0x0;
      pppppppuVar7 = (uint *******)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(ppppppuVar11,pppppppuVar27);
      ppppppuVar23 = pppppppuVar27[-1];
      pppppppuVar30 = (uint *******)((uint)ppppppuVar23 & 1);
      if (pppppppuVar30 == (uint *******)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        ppppppuVar23 = (uint ******)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppppuVar27,iStack_38,puStack_34,puStack_30,
                     puStack_2c,ppppppuStack_28,pppppppuStack_24,ppppppuStack_20,pppppppuStack_1c);
        iVar26 = FUN_0ca42720(ppppppuVar11);
        if (iVar26 < 0) goto LAB_0ca56cc4;
        ppppppuVar11 = (uint ******)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return ppppppuVar11;
      }
      pppppppuVar27[-1] = (uint ******)((uint)ppppppuVar23 & 0xfffffffe);
      pppppuVar18 = (uint *****)((uint)ppppppuVar23 & 0xfffffffc);
      pppppppuVar7 = pppppppuVar27 + -2;
      ppppppuVar11[7] = (uint *****)((int)ppppppuVar11[7] - (int)pppppuVar18);
      ppppppuVar6 = (uint ******)((int)pppppppuVar7 + (int)pppppuVar18);
      ppppppuVar23 = (uint ******)ppppppuVar6[1];
      if ((int)ppppppuVar23 << 0x1e < 0) goto LAB_0ca56cce;
      pppppppuVar30 = (uint *******)((int)ppppppuVar23 << 0x1f);
      if ((int)pppppppuVar30 < 0) {
        *ppppppuVar6 = pppppuVar18;
        ppppppuVar6[1] = (uint *****)((uint)ppppppuVar23 | 2);
      }
      else {
        ppppppuVar23 = (uint ******)((uint)ppppppuVar23 & 0xfffffffc);
        pppppppuVar30 = (uint *******)((int)ppppppuVar6 + (int)ppppppuVar23);
        if (-1 < (int)pppppppuVar30[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *******)((int)ppppppuVar6 + (int)ppppppuVar23) != ppppppuVar23)
        goto LAB_0ca56cd8;
        ppppppuVar16 = (uint ******)ppppppuVar6[3];
        if (ppppppuVar16 == (uint ******)0x0) goto LAB_0ca56d04;
        pppppuVar36 = ppppppuVar6[2];
        ppppppuVar16[2] = pppppuVar36;
        if (pppppuVar36 != (uint *****)0x0) {
          pppppuVar36[3] = (uint ****)ppppppuVar6[3];
        }
        pppppuVar18 = (uint *****)((int)pppppuVar18 + (int)ppppppuVar23);
        pppppppuVar27[-1] = (uint ******)((uint)pppppppuVar27[-1] & 3 | (uint)pppppuVar18);
        *pppppppuVar30 = (uint ******)pppppuVar18;
        ppppppuVar6 = (uint ******)pppppppuVar30;
      }
      if ((int)pppppppuVar27[-1] << 0x1e < 0) {
        pppppppuVar7 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar27[-2]);
        ppppppuVar23 = pppppppuVar7[1];
        pppppppuVar30 = (uint *******)((int)ppppppuVar23 << 0x1f);
        if ((int)pppppppuVar30 < 0) goto LAB_0ca56ce2;
        if (pppppppuVar27[-2] != (uint ******)((uint)ppppppuVar23 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppppuVar16 = pppppppuVar7[3];
        if (ppppppuVar16 == (uint ******)0x0) goto LAB_0ca56d0c;
        ppppppuVar21 = pppppppuVar7[2];
        ppppppuVar16[2] = (uint *****)ppppppuVar21;
        if (ppppppuVar21 != (uint ******)0x0) {
          ppppppuVar21[3] = (uint *****)pppppppuVar7[3];
        }
        pppppuVar18 = (uint *****)((int)pppppuVar18 + (int)((uint)ppppppuVar23 & 0xfffffffc));
        pppppppuVar7[1] = (uint ******)((uint)pppppppuVar7[1] & 3 | (uint)pppppuVar18);
        *ppppppuVar6 = pppppuVar18;
      }
      ppppppuVar6 = pppppppuVar7[1];
      ppppppuVar16 = (uint ******)((uint)ppppppuVar6 & 0xfffffffc);
      ppppppuVar23 = ppppppuVar6;
      if (ppppppuVar16 < (uint ******)0x10) goto LAB_0ca56cec;
      ppppppuVar23 = (uint ******)((int)ppppppuVar6 << 0x1f);
      if ((int)ppppppuVar23 < 0) goto LAB_0ca56cf8;
      if (ppppppuVar16 < (uint ******)0x400000) {
        iVar19 = (0x1f - LZCOUNT((uint)ppppppuVar6 >> 4)) * 0x10;
        iVar26 = iVar19 + 0x2c;
      }
      else {
        iVar26 = 0x14c;
        iVar19 = 0x120;
      }
      ppppppuVar23 = (uint ******)(iVar19 + (int)ppppppuVar11);
      uVar43 = CONCAT44((uint ******)(iVar26 + (int)ppppppuVar11),pppppppuVar7);
      ppppppuVar21 = (uint ******)(iVar26 + (int)ppppppuVar11);
      ppppppuVar5 = (uint ******)ppppppuVar23[0xd];
      if ((uint ******)ppppppuVar23[0xd] == (uint ******)0x0) {
        ppppppuVar16 = (uint ******)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppppuVar6 = ppppppuVar5;
        ppppppuVar23 = (uint ******)ppppppuVar6[1];
        if ((ppppppuVar23 == (uint ******)0x0) ||
           (ppppppuVar23 = (uint ******)((uint)ppppppuVar23 & 0xfffffffc),
           ppppppuVar16 <= ppppppuVar23)) {
          ppppppuVar21[2] = (uint *****)pppppppuVar7;
          pppppppuVar7[2] = ppppppuVar6;
          pppppppuVar7[3] = ppppppuVar21;
          ppppppuVar6[3] = (uint *****)pppppppuVar7;
          goto LAB_0ca56be2;
        }
        ppppppuVar23 = (uint ******)ppppppuVar6[2];
        ppppppuVar21 = ppppppuVar6;
        ppppppuVar5 = ppppppuVar23;
      } while (ppppppuVar23 != (uint ******)0x0);
    }
    ppppppuVar6[2] = (uint *****)pppppppuVar7;
    pppppppuVar7[2] = ppppppuVar23;
    pppppppuVar7[3] = ppppppuVar6;
LAB_0ca56be2:
    while (ppppppuVar6 = (uint ******)FUN_0ca42720(ppppppuVar11), (int)ppppppuVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppppuVar30);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      ppppppuVar16 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar43 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      pppppuVar18 = (uint *****)uVar43;
      ppppppuVar23[0xd] = pppppuVar18;
      pppppuVar18[2] = (uint ****)ppppppuVar16;
      pppppuVar18[3] = (uint ****)((ulonglong)uVar43 >> 0x20);
    }
  }
  return ppppppuVar6;
}


