// FUN_0cbad168 @ 0xcbad168  (thumb)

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

uint ****** FUN_0cbad168(uint ******param_1)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  uint ******ppppppuVar5;
  uint ******ppppppuVar6;
  uint *******pppppppuVar7;
  uint **ppuVar8;
  uint ******ppppppuVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  uint **ppuVar14;
  undefined1 uVar15;
  uint ******ppppppuVar16;
  uint **ppuVar17;
  byte bVar18;
  uint ******ppppppuVar19;
  int iVar20;
  int iVar21;
  uint ******ppppppuVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  uint *******unaff_r4;
  uint *****pppppuVar26;
  uint *******pppppppuVar27;
  uint ******unaff_r5;
  byte bVar28;
  uint *******pppppppuVar29;
  uint uVar30;
  uint ****ppppuVar31;
  uint *******unaff_r6;
  uint ***pppuVar32;
  uint *******unaff_r7;
  uint ***pppuVar33;
  uint ***pppuVar34;
  uint *****pppppuVar35;
  uint *******unaff_r8;
  uint ****ppppuVar36;
  uint *******pppppppuVar37;
  uint *******unaff_r9;
  uint ****ppppuVar38;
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
  
  while( true ) {
    while( true ) {
      pppppuVar26 = param_1[2];
      ppppuVar36 = pppppuVar26[1];
      if (((uint)pppppuVar26[8] & 0x81) == 0) {
        return param_1;
      }
      ppppuVar38 = pppppuVar26[3];
      pppuVar32 = ppppuVar38[5];
      ppppppuVar9 = param_1;
      ppppuVar31 = ppppuVar36;
      pppppppuStack_24 = unaff_r4;
      ppppppuStack_20 = unaff_r5;
      pppppppuStack_1c = unaff_r6;
      pppppppuStack_18 = unaff_r7;
      pppppppuStack_14 = unaff_r8;
      pppppppuStack_10 = unaff_r9;
      uStack_4 = in_lr;
      if (pppuVar32 == (uint ***)0x0) {
        pppuVar32 = (uint ***)FUN_0cbb5f3c(0x3e);
        ppppppuVar9 = (uint ******)func_0x0cbbb510(pppuVar32,0,0x3e);
        ppppuVar38[5] = pppuVar32;
        ppppuVar31 = pppppuVar26[1];
      }
      bVar28 = *(byte *)(ppppuVar31 + 5);
      if (*(byte *)((int)ppppuVar31 + 0x1b) <= *(byte *)(ppppuVar31 + 5)) {
        bVar28 = *(byte *)((int)ppppuVar31 + 0x1b);
      }
      *(byte *)pppuVar32 = bVar28;
      if ((int)pppppuVar26[8] << 0x1c < 0) {
        *(byte *)((int)pppuVar32 + 1) = *(byte *)((int)pppuVar32 + 1) | 2;
      }
      if (*(char *)((int)ppppuVar36 + 0x5e) != '\0') {
        return ppppppuVar9;
      }
      bVar28 = *(byte *)((int)ppppuVar36 +
                        (0x1c - ((int)(((uint)pppppuVar26[8] ^ 0x40) << 0x19) >> 0x1f)));
      if (bVar28 == 0) {
        return ppppppuVar9;
      }
      puVar11 = (undefined2 *)FUN_0cbb5f3c(2);
      *puVar11 = 0;
      FUN_0cb9abd0(puVar11,0x10);
      *(undefined2 *)((int)pppuVar32 + 2) = *puVar11;
      if (((bVar28 & 1) != 0) && (-1 < (int)pppppuVar26[8] << 0x1b)) {
        iVar25 = FUN_0cb5ffa4(0x11,0xc);
        uVar1 = *(ushort *)(iVar25 + 2);
        *(undefined1 *)(iVar25 + 4 + (uint)uVar1) = 6;
        iVar25 = iVar25 + 4 + (uint)uVar1;
        FUN_0cb9be04(iVar25 + 1,puVar11,*(byte *)pppuVar32);
        puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar12 = *(undefined2 *)(pppppuVar26 + 9);
        ppppuVar31 = (uint ****)
                     FUN_0cb60410(pppppuVar26[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                  0x2cd74cd8,1);
        if (((uint)pppppuVar26[8] & 0x80) == 0) {
          uVar24 = 6;
        }
        else {
          uVar24 = 7;
        }
        pppppuVar26[2] = ppppuVar31;
        FUN_0cb79d5c(iVar25 + -0x14,uVar24 | (uint)*(ushort *)(pppppuVar26 + 9) << 0x10);
        iVar25 = FUN_0cb5ffa4(0xb,0xc);
        uVar1 = *(ushort *)(iVar25 + 2);
        *(undefined1 *)(iVar25 + 4 + (uint)uVar1) = 7;
        iVar25 = iVar25 + 4 + (uint)uVar1;
        puStack_2c = (undefined4 *)(iVar25 + 3);
        FUN_0cb9abd0(puStack_2c,0x40);
        FUN_0cb9bce8(puStack_2c,puVar11,iVar25 + 1);
        puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar12 = *(undefined2 *)(pppppuVar26 + 9);
        ppppuVar31 = (uint ****)
                     FUN_0cb60410(pppppuVar26[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                  0x2cd74cd8,1);
        if (((uint)pppppuVar26[8] & 0x80) == 0) {
          uVar24 = 6;
        }
        else {
          uVar24 = 7;
        }
        pppppuVar26[2] = ppppuVar31;
        FUN_0cb79d5c(iVar25 + -0x14,uVar24 | (uint)*(ushort *)(pppppuVar26 + 9) << 0x10);
        *(byte *)((int)ppppuVar36 + 0x5e) = *(byte *)((int)ppppuVar36 + 0x5e) | 3;
        *(byte *)((int)pppuVar32 + 1) = *(byte *)((int)pppuVar32 + 1) | 4;
      }
      if ((bVar28 & 2) != 0) {
        iVar25 = FUN_0cb5ffa4(0x11,0xc);
        uVar1 = *(ushort *)(iVar25 + 2);
        *(undefined1 *)(iVar25 + 4 + (uint)uVar1) = 8;
        puStack_2c = (undefined4 *)(iVar25 + 4 + (uint)uVar1);
        FUN_0cb9c190((int)puStack_2c + 1);
        iStack_38 = (int)puStack_2c + -0x14;
        puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
        puStack_30 = (undefined *)0x2cd74cd8;
        puStack_2c = (undefined4 *)0x2014fb2c;
        *puVar12 = *(undefined2 *)(pppppuVar26 + 9);
        puStack_34 = &UNK_0cbadcf9;
        ppppuVar31 = (uint ****)
                     FUN_0cb60410(pppppuVar26[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                  0x2cd74cd8,1);
        if (((uint)pppppuVar26[8] & 0x80) == 0) {
          uVar24 = 6;
        }
        else {
          uVar24 = 7;
        }
        pppppuVar26[2] = ppppuVar31;
        FUN_0cb79d5c(iStack_38,uVar24 | (uint)*(ushort *)(pppppuVar26 + 9) << 0x10);
        iVar25 = FUN_0cb5ffa4(8,0xc);
        uVar1 = *(ushort *)(iVar25 + 2);
        *(undefined1 *)(iVar25 + 4 + (uint)uVar1) = 9;
        iVar20 = iVar25 + 4 + (uint)uVar1;
        *(undefined1 *)(iVar20 + 1) = *(undefined1 *)(*(int *)*puStack_2c + 0x22);
        iVar25 = *(int *)*puStack_2c;
        *(undefined4 *)(iVar20 + 2) = *(undefined4 *)(iVar25 + 0x1c);
        *(undefined2 *)(iVar20 + 6) = *(undefined2 *)(iVar25 + 0x20);
        puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar12 = *(undefined2 *)(pppppuVar26 + 9);
        ppppuVar31 = (uint ****)
                     FUN_0cb60410(pppppuVar26[2],*puStack_2c,30000,1,puStack_34,puVar12,puStack_30,1
                                 );
        if (((uint)pppppuVar26[8] & 0x80) == 0) {
          uVar24 = 6;
        }
        else {
          uVar24 = 7;
        }
        pppppuVar26[2] = ppppuVar31;
        FUN_0cb79d5c(iVar20 + -0x14,uVar24 | (uint)*(ushort *)(pppppuVar26 + 9) << 0x10);
        *(byte *)((int)ppppuVar36 + 0x5e) = *(byte *)((int)ppppuVar36 + 0x5e) | 0xc;
        *(byte *)((int)pppuVar32 + 1) = *(byte *)((int)pppuVar32 + 1) | 0x40;
      }
      if ((bVar28 & 4) != 0) {
        pppppuVar26[7] = (uint ****)0x0;
        iVar25 = FUN_0cb5ffa4(0x11,0xc);
        uVar1 = *(ushort *)(iVar25 + 2);
        *(undefined1 *)(iVar25 + 4 + (uint)uVar1) = 10;
        iVar25 = iVar25 + 4 + (uint)uVar1;
        FUN_0cb9c118(iVar25 + 1,puVar11);
        puVar12 = (undefined2 *)FUN_0cbb5f3c(2);
        *puVar12 = *(undefined2 *)(pppppuVar26 + 9);
        ppppuVar31 = (uint ****)
                     FUN_0cb60410(pppppuVar26[2],piRam2014fb2c,30000,1,&UNK_0cbadcf9,puVar12,
                                  0x2cd74cd8,1);
        if (((uint)pppppuVar26[8] & 0x80) == 0) {
          uVar24 = 6;
        }
        else {
          uVar24 = 7;
        }
        pppppuVar26[2] = ppppuVar31;
        FUN_0cb79d5c(iVar25 + -0x14,uVar24 | (uint)*(ushort *)(pppppuVar26 + 9) << 0x10);
        *(byte *)((int)ppppuVar36 + 0x5e) = *(byte *)((int)ppppuVar36 + 0x5e) | 0x10;
        *(byte *)((int)pppuVar32 + 1) = *(byte *)((int)pppuVar32 + 1) | 0x10;
      }
      FUN_0cbb5f4c(puVar11);
      pppppuVar26 = param_1[2];
      ppppuVar31 = pppppuVar26[8];
      ppppuVar36 = pppppuVar26[1];
      if (((uint)ppppuVar31 & 0x200) == 0) {
        bVar18 = 0;
        bVar28 = 0;
      }
      else {
        bVar28 = *(byte *)(ppppuVar36 + 7);
        bVar18 = *(byte *)((int)ppppuVar36 + 0x1d);
      }
      uVar24 = (uint)ppppuVar31 & 0x40;
      if (pppppuVar26[3][5] == (uint ***)0x0) {
        if (uVar24 != 0) {
          uVar24 = 1;
        }
        iVar25 = uVar24 << 6;
      }
      else {
        bVar2 = *(byte *)((int)ppppuVar36 + 0x5e);
        bVar3 = *(byte *)((int)ppppuVar36 + 0x5f);
        if (uVar24 == 0) {
          if ((bVar2 & 3) == 3) {
            bVar18 = bVar18 & 0xfe;
          }
          if ((bVar2 & 0xc) == 0xc) {
            bVar18 = bVar18 & 0xfd;
          }
          if ((bVar2 & 0x10) != 0) {
            bVar18 = bVar18 & 0xfb;
          }
          if ((bVar3 & 3) == 3) {
            bVar28 = bVar28 & 0xfe;
          }
          if ((bVar3 & 0xc) == 0xc) {
            bVar28 = bVar28 & 0xfd;
          }
          iVar25 = 0;
          if ((bVar3 & 0x10) != 0) {
            bVar28 = bVar28 & 0xfb;
          }
        }
        else {
          if ((bVar2 & 3) == 3) {
            bVar28 = bVar28 & 0xfe;
          }
          if ((bVar2 & 0xc) == 0xc) {
            bVar28 = bVar28 & 0xfd;
          }
          if ((bVar2 & 0x10) != 0) {
            bVar28 = bVar28 & 0xfb;
          }
          if ((bVar3 & 3) == 3) {
            bVar18 = bVar18 & 0xfe;
          }
          if ((bVar3 & 0xc) == 0xc) {
            bVar18 = bVar18 & 0xfd;
          }
          iVar25 = 0x40;
          if ((bVar3 & 0x10) != 0) {
            bVar18 = bVar18 & 0xfb;
          }
        }
      }
      if ((int)ppppuVar31 << 0x1b < 0) {
        bVar18 = bVar18 & 6;
        bVar28 = bVar28 & 6;
      }
      unaff_r4 = pppppppuStack_24;
      unaff_r5 = ppppppuStack_20;
      unaff_r6 = pppppppuStack_1c;
      unaff_r7 = pppppppuStack_18;
      unaff_r8 = pppppppuStack_14;
      unaff_r9 = pppppppuStack_10;
      in_lr = uStack_4;
      if (bVar18 == 0) break;
      if (iVar25 != 0) {
        return param_1;
      }
    }
    pppppppuVar27 = pppppppuStack_1c;
    pppppppuVar29 = pppppppuStack_18;
    pppppppuVar7 = pppppppuStack_14;
    pppppppuVar37 = pppppppuStack_10;
    if (bVar28 == 0) break;
    if (iVar25 == 0) {
      return param_1;
    }
  }
FUN_0cbacb6c:
  do {
    do {
      pppppppuStack_1c = pppppppuVar27;
      pppppppuStack_18 = pppppppuVar29;
      pppppppuStack_14 = pppppppuVar7;
      pppppppuStack_10 = pppppppuVar37;
      FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
      pppppuVar26 = param_1[2];
      ppppuVar31 = pppppuVar26[8];
      ppppuVar36 = pppppuVar26[3];
      bVar40 = ((uint)ppppuVar31 & 0x40) == 0;
      pppuVar32 = ppppuVar36[5];
      if (bVar40) {
        ppppuVar36 = (uint ****)0x1;
      }
      uVar15 = SUB41(ppppuVar36,0);
      if (!bVar40) {
        uVar15 = 0xb;
      }
      ppppuVar36 = pppppuVar26[1];
      *(undefined1 *)((int)pppppuVar26 + 0x26) = uVar15;
      if (ppppuVar36 == (uint ****)0x0) {
        ppppuVar36 = pppppuVar26[2];
        pppppuVar26[8] = (uint ****)((uint)ppppuVar31 & 0x800ff);
      }
      else if (pppuVar32 == (uint ***)0x0) {
LAB_0cbacdec:
        pppppuVar26[8] = (uint ****)((uint)ppppuVar31 & 0x800ff);
        FUN_0cbb5f4c(ppppuVar36);
        ppppuVar36 = pppppuVar26[2];
        pppppuVar26[1] = (uint ****)0x0;
      }
      else {
        bVar28 = *(byte *)((int)pppuVar32 + 1);
        ppppuVar38 = (uint ****)(uint)bVar28;
        if (ppppuVar38 != (uint ****)0x0) {
          if ((int)ppppuVar31 << 0x1c < 0) {
            bVar28 = bVar28 | 2;
            *(byte *)((int)pppuVar32 + 1) = bVar28;
            ppppuVar31 = pppppuVar26[8];
          }
          if ((int)ppppuVar31 << 0x1b < 0) {
            *(byte *)((int)pppuVar32 + 1) = bVar28 | 1;
            ppppuVar31 = pppppuVar26[8];
          }
          if ((int)ppppuVar31 << 0x18 < 0) {
            pppuVar32 = (uint ***)FUN_0cb69cb4(pppppuVar26[3]);
            ppppuVar31 = pppppuVar26[8];
          }
          ppppuVar38 = (uint ****)((uint)ppppuVar31 & 0x200);
          if (ppppuVar38 != (uint ****)0x0) {
            *(ushort *)(pppppuVar26[3] + 9) = *(ushort *)(pppppuVar26[3] + 9) | 0x2000;
            iVar25 = FUN_0cbb5f3c(0x46);
            FUN_0cb69c84(pppppuVar26[3],iVar25);
            puVar10 = (undefined4 *)(iVar25 + 8);
            pppuVar34 = pppuVar32;
            do {
              pppuVar33 = pppuVar34;
              puVar23 = puVar10;
              ppuVar8 = pppuVar33[1];
              ppuVar14 = pppuVar33[2];
              ppuVar17 = pppuVar33[3];
              pppuVar34 = pppuVar33 + 4;
              *puVar23 = *pppuVar33;
              puVar23[1] = ppuVar8;
              puVar23[2] = ppuVar14;
              puVar23[3] = ppuVar17;
              puVar10 = puVar23 + 4;
            } while (pppuVar34 != pppuVar32 + 0xc);
            ppuVar8 = *pppuVar34;
            ppuVar14 = pppuVar33[6];
            puVar23[5] = pppuVar33[5];
            puVar23[4] = ppuVar8;
            puVar23[6] = ppuVar14;
            *(undefined2 *)(puVar23 + 7) = *(undefined2 *)(pppuVar33 + 7);
            FUN_0cb6d57c(pppppuVar26[3],0,1);
            if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
              (**(code **)(*piRam2014fb2c + 0x18))(4,iVar25);
              pppppuVar26[8] = (uint ****)((uint)pppppuVar26[8] & 0x800ff);
              FUN_0cbb5f4c(ppppuVar36);
              ppppuVar36 = pppppuVar26[2];
              pppppuVar26[1] = (uint ****)0x0;
              goto joined_r0x0cbacdca;
            }
            ppppuVar31 = pppppuVar26[8];
            goto LAB_0cbacdec;
          }
        }
        pppppuVar26[8] = (uint ****)((uint)ppppuVar31 & 0x800ff);
        FUN_0cbb5f4c(ppppuVar36);
        ppppuVar36 = pppppuVar26[2];
        pppppuVar26[1] = ppppuVar38;
      }
joined_r0x0cbacdca:
      if (ppppuVar36 != (uint ****)0x0) {
        FUN_0cb60338(pppppuVar26 + 2);
      }
      bVar28 = *(byte *)(param_1 + 3);
      uVar24 = (uint)bVar28;
      if ((((int)(uVar24 << 0x1a) < 0) && (-1 < (int)pppppuVar26[8] << 0x1c)) ||
         (((int)(uVar24 << 0x1e) < 0 && (-1 < (int)pppppuVar26[8] << 0x1b)))) {
        uVar30 = 3;
      }
      else {
        uVar30 = uVar24 & 0x18;
        if ((bVar28 & 0x18) == 0) {
          if (((uint)pppppuVar26[8] & 1) == 0) {
            uVar30 = 3;
          }
        }
        else {
          uVar30 = 0;
        }
      }
      pppppuVar35 = param_1[2];
      if ((int)(uVar24 << 0x1d) < 0) {
        FUN_0cbb5f4c(param_1 + -2);
      }
      else {
        *(byte *)(param_1 + 3) = bVar28 | 4;
        if ((int)pppppuVar35[8] << 0xc < 0) {
          puVar10 = (undefined4 *)FUN_0cbb5f3c(0xe);
          *puVar10 = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          *(undefined2 *)(puVar10 + 3) = 0;
          FUN_0cb69c84(pppppuVar35[3],puVar10);
          pppppuVar35[8] = (uint ****)((uint)pppppuVar35[8] & 0xfff7ffff);
          piVar4 = piRam2014fb2c;
          *(char *)(puVar10 + 2) = (char)uVar30;
          if (*(code **)(*piVar4 + 0x18) != (code *)0x0) {
            (**(code **)(*piVar4 + 0x18))(3,puVar10);
          }
        }
        if (*param_1 != (uint *****)0x0) {
          (*(code *)*param_1)(uVar30,param_1[1]);
        }
        ppppppuVar9 = (uint ******)FUN_0cbb5f4c(param_1 + -2);
        if (uVar30 == 0xf0) {
          return ppppppuVar9;
        }
      }
      ppppppuVar9 = (uint ******)FUN_0cb5fbc8(*piRam2014fb2c,pppppuVar26);
      pppppppuVar37 = pppppppuStack_10;
      pppppppuVar7 = pppppppuStack_14;
      pppppppuVar29 = pppppppuStack_18;
      pppppppuVar27 = pppppppuStack_1c;
      piVar4 = piRam2014fb2c;
      if (ppppppuVar9 == (uint ******)0x0) {
        return (uint ******)0x0;
      }
      ppppuVar36 = pppppuVar26[8];
      pppppuVar26[8] = (uint ****)((uint)ppppuVar36 & 0xffffbfff);
      param_1 = *(uint *******)(*piVar4 + 8);
      while( true ) {
        if (param_1 == (uint ******)0x0) {
          ppppppuVar9 = (uint ******)*pppppuVar26;
          if ((ppppppuVar9 != (uint ******)0x0) && ((int)ppppuVar36 << 0x1e < 0)) {
            pppppuVar26[8] = (uint ****)((uint)ppppuVar36 & 0xffffbffd);
            ppppppuVar9 = (uint ******)FUN_0cb73314();
          }
          if (pppppuVar26[2] == (uint ****)0x0) {
            return ppppppuVar9;
          }
          ppppppuVar9 = (uint ******)(pppppuVar26 + 2);
          cVar42 = SCARRY4((int)&ppppppuStack_28,4);
          ppppppuStack_8 = (uint ******)pppppppuStack_14;
          ppppppuStack_c = (uint ******)pppppppuStack_18;
          pppppppuStack_10 = pppppppuStack_1c;
          pppppppuStack_14 = (uint *******)ppppppuStack_20;
          pppppppuStack_18 = pppppppuStack_24;
          pppppuVar26 = *ppppppuVar9;
          if (pppppuVar26 == (uint *****)0x0) {
            return ppppppuVar9;
          }
          FUN_0cbb5f88(uRam2014f4e4);
          iVar25 = iRam2014f4f0;
          goto joined_r0x0cb60354;
        }
        if (pppppuVar26 == param_1[2]) break;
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
      ppppppuVar9 = (uint ******)param_1[2];
      pppppuVar26 = ppppppuVar9[8];
      if (((uint)pppppuVar26 & 0x4004) != 4) {
        return ppppppuVar9;
      }
      uVar24 = (uint)*(byte *)(param_1 + 3);
      ppppuVar36 = ppppppuVar9[3][5];
    } while ((int)(uVar24 << 0x1c) < 0);
    if (-1 < (int)pppppuVar26 << 0x1f) {
      if (((ppppuVar36 == (uint ****)0x0) ||
          ((pppuVar32 = *ppppuVar36, ((uint)pppuVar32 & 0x200) == 0 &&
           ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
         ((((uint)pppuVar32 & 0x100) == 0 && ((int)(uVar24 << 0x1e) < 0)))) {
LAB_0cbacb14:
        ppppppuVar9[8] = (uint *****)((uint)pppppuVar26 | 0x4000);
        if ((int)pppppuVar26 << 0x19 < 0) {
LAB_0cbacb1e:
          ppppppuVar9[8] = (uint *****)((uint)pppppuVar26 | 0x84000);
          pppppuVar26 = param_1[2];
          ppppuVar36 = pppppuVar26[1];
          if (ppppuVar36 == (uint ****)0x0) {
            ppppuVar36 = (uint ****)FUN_0cbb5f3c(0x102);
            pppppuVar26[1] = ppppuVar36;
          }
          func_0x0cbbb510(ppppuVar36,0,0x102);
          ppppppuVar9 = (uint ******)FUN_0cbac038(param_1);
          *(undefined1 *)((int)param_1[2] + 0x26) = 2;
          return ppppppuVar9;
        }
        goto LAB_0cbaca8c;
      }
      if ((-1 < (int)(uVar24 << 0x1b)) || (((uint)pppuVar32 & 0x3000) != 0x3000)) {
        if ((((uint)pppuVar32 & 0x800) == 0) ||
           (*(byte *)ppppuVar36 < *(byte *)((int)param_1 + 0xe))) {
          ppppppuVar9[8] = (uint *****)((uint)pppppuVar26 | 0x4000);
          if (((uint)pppppuVar26 & 0x40) != 0) goto LAB_0cbacb1e;
          goto LAB_0cbaca8c;
        }
        goto LAB_0cbac9fe;
      }
      goto FUN_0cbacb6c;
    }
    if (((-1 < (int)pppppuVar26 << 0x1c) && ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)
        ) || ((-1 < (int)pppppuVar26 << 0x1b && ((int)(uVar24 << 0x1e) < 0)))) goto LAB_0cbacb14;
    if ((int)(uVar24 << 0x1f) < 0) {
LAB_0cbac9fe:
      pppppuVar35 = (uint *****)((uint)pppppuVar26 | 0x4000);
      ppppppuVar9[8] = pppppuVar35;
      if (((uint)pppppuVar26 & 0x40) != 0) {
        uVar24 = (uint)*(byte *)((int)ppppuVar36 + 1);
        if ((int)(uVar24 << 0x1e) < 0) {
          pppppuVar35 = (uint *****)((uint)pppppuVar26 | 0x4008);
          ppppppuVar9[8] = pppppuVar35;
          uVar24 = (uint)*(byte *)((int)ppppuVar36 + 1);
        }
        ppppppuVar9[8] =
             (uint *****)((int)(uVar24 << 0x1f) >> 0x1f & 0x10U | (uint)pppppuVar35 | 0x100);
        puStack_30 = (undefined *)(uint)*(byte *)ppppuVar36;
        ppppppuVar9 = (uint ******)
                      FUN_0cbac7d8(ppppppuVar9,ppppuVar36 + 5,(byte *)((int)ppppuVar36 + 0x16),
                                   ppppuVar36 + 1);
        return ppppppuVar9;
      }
LAB_0cbaca8c:
      iVar25 = FUN_0cb5ffa4(2,0xc);
      uVar1 = *(ushort *)(iVar25 + 2);
      *(undefined1 *)(iVar25 + 4 + (uint)uVar1) = 0xb;
      iVar25 = iVar25 + 4 + (uint)uVar1;
      *(undefined1 *)(iVar25 + 1) = *(undefined1 *)((int)param_1 + 0xd);
      pppppuVar26 = param_1[2];
      puStack_2c = (undefined4 *)FUN_0cbb5f3c(2);
      *(undefined2 *)puStack_2c = *(undefined2 *)(pppppuVar26 + 9);
      ppppppuStack_28 = (uint ******)0x2cd74cd8;
      puStack_30 = &UNK_0cbadcf9;
      pppppppuStack_24 = (uint *******)0x1;
      ppppuVar36 = (uint ****)FUN_0cb60410(pppppuVar26[2],piRam2014fb2c,30000,1);
      pppppuVar26[2] = ppppuVar36;
      if (((uint)pppppuVar26[8] & 0x80) == 0) {
        uVar24 = 6;
      }
      else {
        uVar24 = 7;
      }
      ppppppuVar9 = (uint ******)
                    FUN_0cb79d5c(iVar25 + -0x14,uVar24 | (uint)*(ushort *)(pppppuVar26 + 9) << 0x10)
      ;
      *(undefined1 *)((int)param_1[2] + 0x26) = 1;
      return ppppppuVar9;
    }
  } while( true );
joined_r0x0cb60354:
  if (iVar25 == 0) goto LAB_0cb60398;
  cVar42 = SBORROW4((int)pppppuVar26,(int)*(uint ******)(iVar25 + 0x10));
  if (pppppuVar26 == *(uint ******)(iVar25 + 0x10)) {
    pppppppuVar27 = *(uint ********)(iVar25 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar25);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar25 + 0x10));
    FUN_0cbb5f4c(iVar25 + -8);
    goto FUN_0ca56d98;
  }
  iVar25 = *(int *)(iVar25 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  pppppppuVar27 = (uint *******)0x0;
FUN_0ca56d98:
  pppppppuVar29 = pppppppuStack_10;
  cVar41 = '\0';
  *ppppppuVar9 = (uint *****)0x0;
  ppppppuVar9 = ppppppuRam20133f48;
  ppppppuVar22 = (uint ******)0x20133f48;
  if (pppppppuVar27 == (uint *******)0x0) {
    return ppppppuRam20133f48;
  }
  ppppppuStack_8 = ppppppuStack_c;
  ppppppuStack_c = (uint ******)pppppppuStack_14;
  pppppppuVar37 = (uint *******)&pppppppuStack_10;
  pppppppuStack_10 = pppppppuStack_18;
  iVar25 = FUN_0ca57a5c();
  ppppppuVar6 = ppppppuStack_c;
  pppppppuVar7 = pppppppuStack_10;
  if (iVar25 == 0) {
    ppppppuVar16 = (uint ******)0xca56dc5;
    uVar43 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar25 = (int)((ulonglong)uVar43 >> 0x20);
    ppppppuVar6 = (uint ******)uVar43;
    if (cVar41 != cVar42) {
      uStack_4._0_3_ = CONCAT12((char)uVar43,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    pppppppuStack_1c = pppppppuVar29;
    ppppppuStack_20 = ppppppuVar9;
    pppppppuVar39 = &ppppppuStack_28;
    pppppppuVar7 = (uint *******)((uint)ppppppuVar6[1] & 0xfffffffc);
    ppppppuStack_28 = ppppppuVar22;
    pppppppuStack_24 = pppppppuVar27;
    pppppppuStack_18 = pppppppuVar37;
    pppppppuStack_14 = (uint *******)ppppppuVar16;
    if (((uint)ppppppuVar6[1] & 1) == 0) {
      if ((uint *******)0xf < pppppppuVar7) {
        pppppppuVar27 = (uint *******)ppppppuVar6[3];
        ppppppuVar9 = pppppppuVar27[2];
        if (ppppppuVar9 != ppppppuVar6) goto LAB_0ca56e2e;
        pppppppuVar27 = (uint *******)pppppppuVar27[1];
        if (pppppppuVar7 < (uint *******)((uint)pppppppuVar27 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppppuVar27 = (uint *******)ppppppuVar9[2];
        if (pppppppuVar27 != (uint *******)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar25 = (int)((ulonglong)uVar43 >> 0x20);
        *(int *)(iVar25 + 0x14) = *(int *)(iVar25 + 0x14) + (int)pppppppuVar7;
        *(int *)(iVar25 + 4) = *(int *)(iVar25 + 4) + 1;
        ppppppuVar9 = *(uint *******)((int)uVar43 + 4);
        if (*(uint *******)(iVar25 + 0xc) < ppppppuVar9) {
          *(uint ********)(iVar25 + 0xc) = pppppppuVar7;
        }
        return ppppppuVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *******)0x7 < pppppppuVar7) {
      ppppppuVar9 = (uint ******)(*(int *)(iVar25 + 8) + 1);
      *(uint *******)(iVar25 + 8) = ppppppuVar9;
      *(int *)(iVar25 + 0x10) = *(int *)(iVar25 + 0x10) + (int)pppppppuVar7;
      return ppppppuVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar43 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppppuVar29 = (uint *******)pppppppuVar27[3];
      cVar42 = SBORROW4((int)pppppppuVar29,(int)ppppppuVar9);
      if (pppppppuVar29 == (uint *******)ppppppuVar9) {
        if (pppppppuVar27[1] < (uint ******)0x4) goto LAB_0ca56e04;
        pppppppuVar27 = (uint *******)((uint)pppppppuVar27[1] & 0xfffffffc);
        cVar42 = SBORROW4((int)pppppppuVar27,(int)pppppppuVar7);
        if (pppppppuVar7 <= pppppppuVar27) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar41 = '\0';
      ppppppuVar16 = (uint ******)0xca56e63;
      uVar43 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppppuVar37 = pppppppuVar39;
      if (cVar41 != cVar42) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar25 = (int)((ulonglong)uVar43 >> 0x20);
      ppppppuVar22 = (uint ******)uVar43;
      pppppppuVar37[-1] = ppppppuVar16;
      pppppppuVar37[-2] = (uint ******)pppppppuVar37;
      pppppppuVar37[-3] = (uint ******)pppppppuVar29;
      pppppppuVar37[-4] = ppppppuVar9;
      pppppppuVar37[-5] = (uint ******)pppppppuVar27;
      pppppppuVar39 = pppppppuVar37 + -0x14;
      pppppppuVar37[-0x13] = (uint ******)0x0;
      pppppppuVar37[-0x12] = (uint ******)0x0;
      pppppppuVar37[-0x11] = (uint ******)0x0;
      pppppppuVar37[-0x10] = (uint ******)0x0;
      pppppppuVar37[-0xf] = (uint ******)0x0;
      pppppppuVar37[-0xe] = (uint ******)0x0;
      pppppppuVar37[-0x14] = (uint ******)0x0;
      FUN_0ca56f38(iVar25);
      FUN_0ca572b0(iVar25,0xca56dc9,pppppppuVar37 + -0x14);
      iVar20 = *(int *)(iVar25 + 0x14);
      pppppppuVar37[-0x10] = pppppppuVar37[-0x10] + 0x5c;
      iVar21 = *(int *)(iVar25 + 0x18);
      uVar13 = *(undefined4 *)(iVar25 + 0x164);
      pppppppuVar37[-0x14] = (uint ******)(iVar20 + 0x170);
      pppppppuVar37[-0xe] = (uint ******)(iVar21 + 0x170);
      FUN_0ca56148(pppppppuVar37 + -0xd,uVar13);
      pppppppuVar7 = (uint *******)((int)pppppppuVar37[-0x10] + (int)pppppppuVar37[-0xf]);
      cVar42 = SBORROW4((int)pppppppuVar7,(int)pppppppuVar37[-0x14]);
      pppppppuVar37[-0x10] = (uint ******)((int)pppppppuVar37[-0x10] - (int)pppppppuVar37[-8]);
      pppppppuVar37[-0xf] = (uint ******)((int)pppppppuVar37[-8] + (int)pppppppuVar37[-0xf]);
      if (pppppppuVar7 == (uint *******)pppppppuVar37[-0x14]) {
        ppppppuVar9 = pppppppuVar37[-0x13];
        ppppppuVar6 = pppppppuVar37[-0x12];
        ppppppuVar16 = pppppppuVar37[-0x11];
        *ppppppuVar22 = (uint *****)pppppppuVar37[-0x14];
        ppppppuVar22[1] = (uint *****)ppppppuVar9;
        ppppppuVar22[2] = (uint *****)ppppppuVar6;
        ppppppuVar22[3] = (uint *****)ppppppuVar16;
        ppppppuVar9 = pppppppuVar37[-0xf];
        ppppppuVar6 = pppppppuVar37[-0xe];
        ppppppuVar22[4] = (uint *****)pppppppuVar37[-0x10];
        ppppppuVar22[5] = (uint *****)ppppppuVar9;
        ppppppuVar22[6] = (uint *****)ppppppuVar6;
        return ppppppuVar22;
      }
      ppppppuVar22 = (uint ******)0xca56ef3;
      uVar13 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      ppppppuVar9 = (uint ******)0x0;
      pppppppuVar27 = (uint *******)0x0;
      if (cVar42 == '\0') {
        pppppppuVar37[-0x15] = ppppppuVar22;
        pppppppuVar37[-0x16] = (uint ******)(pppppppuVar37 + -0x14);
        pppppppuVar37[-0x17] = (uint ******)0x0;
        FUN_0ca5553c(uVar13,pppppppuVar37 + -0x1f);
        pppppppuVar37[-0x22] = pppppppuVar37[-0x1b];
        pppppppuVar37[-0x23] = pppppppuVar37[-0x1e];
        pppppppuVar37[-0x24] = pppppppuVar37[-0x1d];
        pppppppuVar37[-0x25] = pppppppuVar37[-0x1f];
        pppppppuVar37[-0x26] = pppppppuVar37[-0x1c];
        ppppppuVar9 = (uint ******)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return ppppppuVar9;
      }
    } while( true );
  }
  ppppppuStack_c = (uint ******)pppppppuVar29;
  pppppppuStack_10 = (uint *******)ppppppuVar6;
  pppppppuStack_14 = pppppppuVar7;
  if ((ppppppuVar9[0x59] == (uint *****)0x0) ||
     (ppppppuVar6 = (uint ******)FUN_0ca55ee0(), (int)ppppppuVar6 < 0)) {
    iVar25 = FUN_0ca42594(ppppppuVar9);
    if (iVar25 < 0) {
      ppppppuVar6 = (uint ******)0x0;
      pppppppuVar7 = (uint *******)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(ppppppuVar9,pppppppuVar27);
      ppppppuVar22 = pppppppuVar27[-1];
      pppppppuVar29 = (uint *******)((uint)ppppppuVar22 & 1);
      if (pppppppuVar29 == (uint *******)0x0) {
        func_0x0cbbb510(&iStack_38,0,0x20);
        FUN_0c9e8620(0,&iStack_38,8,0);
        ppppppuVar22 = (uint ******)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppppuVar27,iStack_38,puStack_34,puStack_30,
                     puStack_2c,ppppppuStack_28,pppppppuStack_24,ppppppuStack_20,pppppppuStack_1c);
        iVar25 = FUN_0ca42720(ppppppuVar9);
        if (iVar25 < 0) goto LAB_0ca56cc4;
        ppppppuVar9 = (uint ******)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return ppppppuVar9;
      }
      pppppppuVar27[-1] = (uint ******)((uint)ppppppuVar22 & 0xfffffffe);
      pppppuVar26 = (uint *****)((uint)ppppppuVar22 & 0xfffffffc);
      pppppppuVar7 = pppppppuVar27 + -2;
      ppppppuVar9[7] = (uint *****)((int)ppppppuVar9[7] - (int)pppppuVar26);
      ppppppuVar6 = (uint ******)((int)pppppppuVar7 + (int)pppppuVar26);
      ppppppuVar22 = (uint ******)ppppppuVar6[1];
      if ((int)ppppppuVar22 << 0x1e < 0) goto LAB_0ca56cce;
      pppppppuVar29 = (uint *******)((int)ppppppuVar22 << 0x1f);
      if ((int)pppppppuVar29 < 0) {
        *ppppppuVar6 = pppppuVar26;
        ppppppuVar6[1] = (uint *****)((uint)ppppppuVar22 | 2);
      }
      else {
        ppppppuVar22 = (uint ******)((uint)ppppppuVar22 & 0xfffffffc);
        pppppppuVar29 = (uint *******)((int)ppppppuVar6 + (int)ppppppuVar22);
        if (-1 < (int)pppppppuVar29[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *******)((int)ppppppuVar6 + (int)ppppppuVar22) != ppppppuVar22)
        goto LAB_0ca56cd8;
        ppppppuVar16 = (uint ******)ppppppuVar6[3];
        if (ppppppuVar16 == (uint ******)0x0) goto LAB_0ca56d04;
        pppppuVar35 = ppppppuVar6[2];
        ppppppuVar16[2] = pppppuVar35;
        if (pppppuVar35 != (uint *****)0x0) {
          pppppuVar35[3] = (uint ****)ppppppuVar6[3];
        }
        pppppuVar26 = (uint *****)((int)pppppuVar26 + (int)ppppppuVar22);
        pppppppuVar27[-1] = (uint ******)((uint)pppppppuVar27[-1] & 3 | (uint)pppppuVar26);
        *pppppppuVar29 = (uint ******)pppppuVar26;
        ppppppuVar6 = (uint ******)pppppppuVar29;
      }
      if ((int)pppppppuVar27[-1] << 0x1e < 0) {
        pppppppuVar7 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar27[-2]);
        ppppppuVar22 = pppppppuVar7[1];
        pppppppuVar29 = (uint *******)((int)ppppppuVar22 << 0x1f);
        if ((int)pppppppuVar29 < 0) goto LAB_0ca56ce2;
        if (pppppppuVar27[-2] != (uint ******)((uint)ppppppuVar22 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppppuVar16 = pppppppuVar7[3];
        if (ppppppuVar16 == (uint ******)0x0) goto LAB_0ca56d0c;
        ppppppuVar19 = pppppppuVar7[2];
        ppppppuVar16[2] = (uint *****)ppppppuVar19;
        if (ppppppuVar19 != (uint ******)0x0) {
          ppppppuVar19[3] = (uint *****)pppppppuVar7[3];
        }
        pppppuVar26 = (uint *****)((int)pppppuVar26 + (int)((uint)ppppppuVar22 & 0xfffffffc));
        pppppppuVar7[1] = (uint ******)((uint)pppppppuVar7[1] & 3 | (uint)pppppuVar26);
        *ppppppuVar6 = pppppuVar26;
      }
      ppppppuVar6 = pppppppuVar7[1];
      ppppppuVar16 = (uint ******)((uint)ppppppuVar6 & 0xfffffffc);
      ppppppuVar22 = ppppppuVar6;
      if (ppppppuVar16 < (uint ******)0x10) goto LAB_0ca56cec;
      ppppppuVar22 = (uint ******)((int)ppppppuVar6 << 0x1f);
      if ((int)ppppppuVar22 < 0) goto LAB_0ca56cf8;
      if (ppppppuVar16 < (uint ******)0x400000) {
        iVar20 = (0x1f - LZCOUNT((uint)ppppppuVar6 >> 4)) * 0x10;
        iVar25 = iVar20 + 0x2c;
      }
      else {
        iVar25 = 0x14c;
        iVar20 = 0x120;
      }
      ppppppuVar22 = (uint ******)(iVar20 + (int)ppppppuVar9);
      uVar43 = CONCAT44((uint ******)(iVar25 + (int)ppppppuVar9),pppppppuVar7);
      ppppppuVar19 = (uint ******)(iVar25 + (int)ppppppuVar9);
      ppppppuVar5 = (uint ******)ppppppuVar22[0xd];
      if ((uint ******)ppppppuVar22[0xd] == (uint ******)0x0) {
        ppppppuVar16 = (uint ******)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppppuVar6 = ppppppuVar5;
        ppppppuVar22 = (uint ******)ppppppuVar6[1];
        if ((ppppppuVar22 == (uint ******)0x0) ||
           (ppppppuVar22 = (uint ******)((uint)ppppppuVar22 & 0xfffffffc),
           ppppppuVar16 <= ppppppuVar22)) {
          ppppppuVar19[2] = (uint *****)pppppppuVar7;
          pppppppuVar7[2] = ppppppuVar6;
          pppppppuVar7[3] = ppppppuVar19;
          ppppppuVar6[3] = (uint *****)pppppppuVar7;
          goto LAB_0ca56be2;
        }
        ppppppuVar22 = (uint ******)ppppppuVar6[2];
        ppppppuVar19 = ppppppuVar6;
        ppppppuVar5 = ppppppuVar22;
      } while (ppppppuVar22 != (uint ******)0x0);
    }
    ppppppuVar6[2] = (uint *****)pppppppuVar7;
    pppppppuVar7[2] = ppppppuVar22;
    pppppppuVar7[3] = ppppppuVar6;
LAB_0ca56be2:
    while (ppppppuVar6 = (uint ******)FUN_0ca42720(ppppppuVar9), (int)ppppppuVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppppuVar29);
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
      pppppuVar26 = (uint *****)uVar43;
      ppppppuVar22[0xd] = pppppuVar26;
      pppppuVar26[2] = (uint ****)ppppppuVar16;
      pppppuVar26[3] = (uint ****)((ulonglong)uVar43 >> 0x20);
    }
  }
  return ppppppuVar6;
}


