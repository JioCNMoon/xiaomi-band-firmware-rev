// FUN_0cbadd54 @ 0xcbadd54  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint ****** FUN_0cbadd54(uint ******param_1)

{
  ushort uVar1;
  int *piVar2;
  uint ******ppppppuVar3;
  uint ******ppppppuVar4;
  uint *******pppppppuVar5;
  int iVar6;
  uint **ppuVar7;
  uint ******ppppppuVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint **ppuVar11;
  uint uVar12;
  undefined1 uVar13;
  uint ******ppppppuVar14;
  uint ****ppppuVar15;
  uint **ppuVar16;
  uint ******ppppppuVar17;
  int iVar18;
  int iVar19;
  uint ******ppppppuVar20;
  uint ****ppppuVar21;
  undefined4 *puVar22;
  uint uVar23;
  uint *****pppppuVar24;
  uint *******unaff_r4;
  uint *******pppppppuVar25;
  uint ******unaff_r5;
  byte bVar26;
  uint *******pppppppuVar27;
  uint ****ppppuVar28;
  uint *******unaff_r6;
  uint *******unaff_r7;
  uint ***pppuVar29;
  uint ***pppuVar30;
  uint ***pppuVar31;
  uint *****pppppuVar32;
  uint *******unaff_r8;
  uint *******unaff_r9;
  uint *******pppppppuVar33;
  uint *******pppppppuVar34;
  bool bVar35;
  char cVar36;
  char cVar37;
  undefined8 uVar38;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined2 *puStack_2c;
  uint ******ppppppuStack_28;
  uint *******pppppppuStack_24;
  uint ******ppppppuStack_20;
  uint *******pppppppuStack_1c;
  uint *******pppppppuStack_18;
  uint *******pppppppuStack_14;
  uint *******pppppppuStack_10;
  uint ******ppppppuStack_c;
  uint ******ppppppuStack_8;
  
  if ((param_1 == (uint ******)0x0) ||
     (param_1 = *(uint *******)(*piRam2014fb2c + 8), param_1 == (uint ******)0x0)) {
    return param_1;
  }
  uVar12 = 0xef;
  do {
    pppppppuStack_24 = unaff_r4;
    ppppppuStack_20 = unaff_r5;
    pppppppuStack_1c = unaff_r6;
    pppppppuStack_18 = unaff_r7;
    pppppppuStack_14 = unaff_r8;
    pppppppuStack_10 = unaff_r9;
    FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
    pppppuVar24 = param_1[2];
    ppppuVar21 = pppppuVar24[8];
    ppppuVar15 = pppppuVar24[3];
    bVar35 = ((uint)ppppuVar21 & 0x40) == 0;
    pppuVar29 = ppppuVar15[5];
    if (bVar35) {
      ppppuVar15 = (uint ****)0x1;
    }
    uVar13 = SUB41(ppppuVar15,0);
    if (!bVar35) {
      uVar13 = 0xb;
    }
    ppppuVar15 = pppppuVar24[1];
    *(undefined1 *)((int)pppppuVar24 + 0x26) = uVar13;
    if (uVar12 == 0) {
LAB_0cbacbac:
      if (ppppuVar15 == (uint ****)0x0) {
        ppppuVar15 = pppppuVar24[2];
        pppppuVar24[8] = (uint ****)((uint)ppppuVar21 & 0x800ff);
      }
      else if (pppuVar29 == (uint ***)0x0) {
LAB_0cbacdec:
        pppppuVar24[8] = (uint ****)((uint)ppppuVar21 & 0x800ff);
        FUN_0cbb5f4c(ppppuVar15);
        ppppuVar15 = pppppuVar24[2];
        pppppuVar24[1] = (uint ****)0x0;
      }
      else {
        bVar26 = *(byte *)((int)pppuVar29 + 1);
        ppppuVar28 = (uint ****)(uint)bVar26;
        if (ppppuVar28 != (uint ****)0x0) {
          if ((int)ppppuVar21 << 0x1c < 0) {
            bVar26 = bVar26 | 2;
            *(byte *)((int)pppuVar29 + 1) = bVar26;
            ppppuVar21 = pppppuVar24[8];
          }
          if ((int)ppppuVar21 << 0x1b < 0) {
            *(byte *)((int)pppuVar29 + 1) = bVar26 | 1;
            ppppuVar21 = pppppuVar24[8];
          }
          if ((int)ppppuVar21 << 0x18 < 0) {
            pppuVar29 = (uint ***)FUN_0cb69cb4(pppppuVar24[3]);
            ppppuVar21 = pppppuVar24[8];
          }
          ppppuVar28 = (uint ****)((uint)ppppuVar21 & 0x200);
          if (ppppuVar28 != (uint ****)0x0) {
            *(ushort *)(pppppuVar24[3] + 9) = *(ushort *)(pppppuVar24[3] + 9) | 0x2000;
            iVar6 = FUN_0cbb5f3c(0x46);
            FUN_0cb69c84(pppppuVar24[3],iVar6);
            puVar9 = (undefined4 *)(iVar6 + 8);
            pppuVar31 = pppuVar29;
            do {
              pppuVar30 = pppuVar31;
              puVar22 = puVar9;
              ppuVar7 = pppuVar30[1];
              ppuVar11 = pppuVar30[2];
              ppuVar16 = pppuVar30[3];
              pppuVar31 = pppuVar30 + 4;
              *puVar22 = *pppuVar30;
              puVar22[1] = ppuVar7;
              puVar22[2] = ppuVar11;
              puVar22[3] = ppuVar16;
              puVar9 = puVar22 + 4;
            } while (pppuVar31 != pppuVar29 + 0xc);
            ppuVar7 = *pppuVar31;
            ppuVar11 = pppuVar30[6];
            puVar22[5] = pppuVar30[5];
            puVar22[4] = ppuVar7;
            puVar22[6] = ppuVar11;
            *(undefined2 *)(puVar22 + 7) = *(undefined2 *)(pppuVar30 + 7);
            FUN_0cb6d57c(pppppuVar24[3],0,1);
            if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
              (**(code **)(*piRam2014fb2c + 0x18))(4,iVar6);
              pppppuVar24[8] = (uint ****)((uint)pppppuVar24[8] & 0x800ff);
              FUN_0cbb5f4c(ppppuVar15);
              ppppuVar15 = pppppuVar24[2];
              pppppuVar24[1] = (uint ****)0x0;
              goto joined_r0x0cbacdca;
            }
            ppppuVar21 = pppppuVar24[8];
            goto LAB_0cbacdec;
          }
        }
        pppppuVar24[8] = (uint ****)((uint)ppppuVar21 & 0x800ff);
        FUN_0cbb5f4c(ppppuVar15);
        ppppuVar15 = pppppuVar24[2];
        pppppuVar24[1] = ppppuVar28;
      }
joined_r0x0cbacdca:
      if (ppppuVar15 != (uint ****)0x0) {
        FUN_0cb60338(pppppuVar24 + 2);
      }
      bVar26 = *(byte *)(param_1 + 3);
      uVar23 = (uint)bVar26;
      if ((((int)(uVar23 << 0x1a) < 0) && (-1 < (int)pppppuVar24[8] << 0x1c)) ||
         (((int)(uVar23 << 0x1e) < 0 && (-1 < (int)pppppuVar24[8] << 0x1b)))) {
        uVar12 = 3;
      }
      else {
        uVar12 = uVar23 & 0x18;
        if ((bVar26 & 0x18) == 0) {
          if (((uint)pppppuVar24[8] & 1) == 0) {
            uVar12 = 3;
          }
        }
        else {
          uVar12 = 0;
        }
      }
      pppppuVar32 = param_1[2];
      if (-1 < (int)(uVar23 << 0x1d)) {
LAB_0cbacd74:
        *(byte *)(param_1 + 3) = bVar26 | 4;
        if ((int)pppppuVar32[8] << 0xc < 0) {
          puVar9 = (undefined4 *)FUN_0cbb5f3c(0xe);
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar9[2] = 0;
          *(undefined2 *)(puVar9 + 3) = 0;
          FUN_0cb69c84(pppppuVar32[3],puVar9);
          pppppuVar32[8] = (uint ****)((uint)pppppuVar32[8] & 0xfff7ffff);
          piVar2 = piRam2014fb2c;
          *(char *)(puVar9 + 2) = (char)uVar12;
          if (*(code **)(*piVar2 + 0x18) != (code *)0x0) {
            (**(code **)(*piVar2 + 0x18))(3,puVar9);
          }
        }
        if (*param_1 != (uint *****)0x0) {
          (*(code *)*param_1)(uVar12,param_1[1]);
        }
        goto LAB_0cbacd8c;
      }
      FUN_0cbb5f4c(param_1 + -2);
    }
    else {
      iVar6 = *piRam2014fb2c;
      if (*(uint *)(iVar6 + 0x24) < 0x3e9) {
        uVar23 = 1000;
      }
      else {
        uVar23 = *(uint *)(iVar6 + 0x24) << 1;
        if (28999 < uVar23) {
          uVar23 = 29000;
        }
      }
      puStack_2c = (undefined2 *)0x3;
      uStack_34 = 0;
      uStack_30 = 0x2cd74ce0;
      uStack_38 = 0xcbadcf9;
      uVar10 = FUN_0cb60410(*(undefined4 *)(iVar6 + 0x10),piRam2014fb2c,uVar23,2);
      *(undefined4 *)(iVar6 + 0x10) = uVar10;
      ppppuVar21 = pppppuVar24[8];
      if (uVar12 == 5) goto LAB_0cbacbac;
      pppppuVar24[8] = (uint ****)((uint)ppppuVar21 & 0x800ff);
      if (ppppuVar15 != (uint ****)0x0) {
        FUN_0cbb5f4c(ppppuVar15);
        pppppuVar24[1] = (uint ****)0x0;
      }
      if (pppppuVar24[2] != (uint ****)0x0) {
        FUN_0cb60338(pppppuVar24 + 2);
      }
      bVar26 = *(byte *)(param_1 + 3);
      if (-1 < (int)((uint)bVar26 << 0x1d)) {
        pppppuVar32 = param_1[2];
        goto LAB_0cbacd74;
      }
LAB_0cbacd8c:
      ppppppuVar8 = (uint ******)FUN_0cbb5f4c(param_1 + -2);
      if (uVar12 == 0xf0) {
        return ppppppuVar8;
      }
    }
    ppppppuVar8 = (uint ******)FUN_0cb5fbc8(*piRam2014fb2c,pppppuVar24);
    unaff_r9 = pppppppuStack_10;
    unaff_r8 = pppppppuStack_14;
    unaff_r7 = pppppppuStack_18;
    unaff_r6 = pppppppuStack_1c;
    piVar2 = piRam2014fb2c;
    if (ppppppuVar8 == (uint ******)0x0) {
      return (uint ******)0x0;
    }
    ppppuVar15 = pppppuVar24[8];
    pppppuVar24[8] = (uint ****)((uint)ppppuVar15 & 0xffffbfff);
    param_1 = *(uint *******)(*piVar2 + 8);
    while( true ) {
      if (param_1 == (uint ******)0x0) {
        ppppppuVar8 = (uint ******)*pppppuVar24;
        if ((ppppppuVar8 != (uint ******)0x0) && ((int)ppppuVar15 << 0x1e < 0)) {
          pppppuVar24[8] = (uint ****)((uint)ppppuVar15 & 0xffffbffd);
          ppppppuVar8 = (uint ******)FUN_0cb73314();
        }
        if (pppppuVar24[2] == (uint ****)0x0) {
          return ppppppuVar8;
        }
        ppppppuVar8 = (uint ******)(pppppuVar24 + 2);
        cVar37 = SCARRY4((int)&ppppppuStack_28,4);
        ppppppuStack_8 = (uint ******)pppppppuStack_14;
        ppppppuStack_c = (uint ******)pppppppuStack_18;
        pppppppuStack_10 = pppppppuStack_1c;
        pppppppuStack_14 = (uint *******)ppppppuStack_20;
        pppppppuStack_18 = pppppppuStack_24;
        pppppuVar24 = *ppppppuVar8;
        if (pppppuVar24 == (uint *****)0x0) {
          return ppppppuVar8;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar6 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (pppppuVar24 == param_1[2]) break;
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
    ppppppuVar8 = (uint ******)param_1[2];
    pppppuVar24 = ppppppuVar8[8];
    if (((uint)pppppuVar24 & 0x4004) != 4) {
      return ppppppuVar8;
    }
    uVar12 = (uint)*(byte *)(param_1 + 3);
    ppppuVar15 = ppppppuVar8[3][5];
    if (-1 < (int)(uVar12 << 0x1c)) {
      if ((int)pppppuVar24 << 0x1f < 0) {
        if (((-1 < (int)pppppuVar24 << 0x1c) &&
            ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)) ||
           ((-1 < (int)pppppuVar24 << 0x1b && ((int)(uVar12 << 0x1e) < 0)))) {
LAB_0cbacb14:
          ppppppuVar8[8] = (uint *****)((uint)pppppuVar24 | 0x4000);
          if ((int)pppppuVar24 << 0x19 < 0) {
LAB_0cbacb1e:
            ppppppuVar8[8] = (uint *****)((uint)pppppuVar24 | 0x84000);
            pppppuVar24 = param_1[2];
            ppppuVar15 = pppppuVar24[1];
            if (ppppuVar15 == (uint ****)0x0) {
              ppppuVar15 = (uint ****)FUN_0cbb5f3c(0x102);
              pppppuVar24[1] = ppppuVar15;
            }
            func_0x0cbbb510(ppppuVar15,0,0x102);
            ppppppuVar8 = (uint ******)FUN_0cbac038(param_1);
            *(undefined1 *)((int)param_1[2] + 0x26) = 2;
            return ppppppuVar8;
          }
          goto LAB_0cbaca8c;
        }
        if ((int)(uVar12 << 0x1f) < 0) goto LAB_0cbac9fe;
      }
      else {
        if (((ppppuVar15 == (uint ****)0x0) ||
            ((pppuVar29 = *ppppuVar15, ((uint)pppuVar29 & 0x200) == 0 &&
             ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
           ((((uint)pppuVar29 & 0x100) == 0 && ((int)(uVar12 << 0x1e) < 0)))) goto LAB_0cbacb14;
        if ((-1 < (int)(uVar12 << 0x1b)) || (((uint)pppuVar29 & 0x3000) != 0x3000)) {
          if ((((uint)pppuVar29 & 0x800) == 0) ||
             (*(byte *)ppppuVar15 < *(byte *)((int)param_1 + 0xe))) {
            ppppppuVar8[8] = (uint *****)((uint)pppppuVar24 | 0x4000);
            if (((uint)pppppuVar24 & 0x40) != 0) goto LAB_0cbacb1e;
            goto LAB_0cbaca8c;
          }
LAB_0cbac9fe:
          pppppuVar32 = (uint *****)((uint)pppppuVar24 | 0x4000);
          ppppppuVar8[8] = pppppuVar32;
          if (((uint)pppppuVar24 & 0x40) == 0) {
LAB_0cbaca8c:
            iVar6 = FUN_0cb5ffa4(2,0xc);
            uVar1 = *(ushort *)(iVar6 + 2);
            *(undefined1 *)(iVar6 + 4 + (uint)uVar1) = 0xb;
            iVar6 = iVar6 + 4 + (uint)uVar1;
            *(undefined1 *)(iVar6 + 1) = *(undefined1 *)((int)param_1 + 0xd);
            pppppuVar24 = param_1[2];
            puStack_2c = (undefined2 *)FUN_0cbb5f3c(2);
            *puStack_2c = *(undefined2 *)(pppppuVar24 + 9);
            ppppppuStack_28 = (uint ******)0x2cd74cd8;
            uStack_30 = 0xcbadcf9;
            pppppppuStack_24 = (uint *******)0x1;
            ppppuVar15 = (uint ****)FUN_0cb60410(pppppuVar24[2],piRam2014fb2c,30000,1);
            pppppuVar24[2] = ppppuVar15;
            if (((uint)pppppuVar24[8] & 0x80) == 0) {
              uVar12 = 6;
            }
            else {
              uVar12 = 7;
            }
            ppppppuVar8 = (uint ******)
                          FUN_0cb79d5c(iVar6 + -0x14,
                                       uVar12 | (uint)*(ushort *)(pppppuVar24 + 9) << 0x10);
            *(undefined1 *)((int)param_1[2] + 0x26) = 1;
          }
          else {
            uVar12 = (uint)*(byte *)((int)ppppuVar15 + 1);
            if ((int)(uVar12 << 0x1e) < 0) {
              pppppuVar32 = (uint *****)((uint)pppppuVar24 | 0x4008);
              ppppppuVar8[8] = pppppuVar32;
              uVar12 = (uint)*(byte *)((int)ppppuVar15 + 1);
            }
            ppppppuVar8[8] =
                 (uint *****)((int)(uVar12 << 0x1f) >> 0x1f & 0x10U | (uint)pppppuVar32 | 0x100);
            uStack_30 = (uint)*(byte *)ppppuVar15;
            ppppppuVar8 = (uint ******)
                          FUN_0cbac7d8(ppppppuVar8,ppppuVar15 + 5,(byte *)((int)ppppuVar15 + 0x16),
                                       ppppuVar15 + 1);
          }
          return ppppppuVar8;
        }
      }
    }
    uVar12 = 0;
    unaff_r4 = pppppppuStack_24;
    unaff_r5 = ppppppuStack_20;
  } while( true );
joined_r0x0cb60354:
  if (iVar6 == 0) goto LAB_0cb60398;
  cVar37 = SBORROW4((int)pppppuVar24,(int)*(uint ******)(iVar6 + 0x10));
  if (pppppuVar24 == *(uint ******)(iVar6 + 0x10)) {
    pppppppuVar25 = *(uint ********)(iVar6 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar6);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar6 + 0x10));
    FUN_0cbb5f4c(iVar6 + -8);
    goto FUN_0ca56d98;
  }
  iVar6 = *(int *)(iVar6 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  pppppppuVar25 = (uint *******)0x0;
FUN_0ca56d98:
  pppppppuVar27 = pppppppuStack_10;
  cVar36 = '\0';
  *ppppppuVar8 = (uint *****)0x0;
  ppppppuVar8 = ppppppuRam20133f48;
  ppppppuStack_8 = ppppppuStack_c;
  ppppppuVar20 = (uint ******)0x20133f48;
  if (pppppppuVar25 == (uint *******)0x0) {
    return ppppppuRam20133f48;
  }
  ppppppuStack_c = (uint ******)pppppppuStack_14;
  pppppppuVar34 = (uint *******)&pppppppuStack_10;
  pppppppuStack_10 = pppppppuStack_18;
  iVar6 = FUN_0ca57a5c();
  ppppppuVar4 = ppppppuStack_c;
  pppppppuVar5 = pppppppuStack_10;
  if (iVar6 == 0) {
    ppppppuVar14 = (uint ******)0xca56dc5;
    uVar38 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar6 = (int)((ulonglong)uVar38 >> 0x20);
    ppppppuVar4 = (uint ******)uVar38;
    if (cVar36 != cVar37) goto code_r0x0ca56e66;
    pppppppuStack_1c = pppppppuVar27;
    ppppppuStack_20 = ppppppuVar8;
    pppppppuVar33 = &ppppppuStack_28;
    pppppppuVar5 = (uint *******)((uint)ppppppuVar4[1] & 0xfffffffc);
    ppppppuStack_28 = ppppppuVar20;
    pppppppuStack_24 = pppppppuVar25;
    pppppppuStack_18 = pppppppuVar34;
    pppppppuStack_14 = (uint *******)ppppppuVar14;
    if (((uint)ppppppuVar4[1] & 1) == 0) {
      if ((uint *******)0xf < pppppppuVar5) {
        pppppppuVar25 = (uint *******)ppppppuVar4[3];
        ppppppuVar8 = pppppppuVar25[2];
        if (ppppppuVar8 != ppppppuVar4) goto LAB_0ca56e2e;
        pppppppuVar25 = (uint *******)pppppppuVar25[1];
        if (pppppppuVar5 < (uint *******)((uint)pppppppuVar25 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppppuVar25 = (uint *******)ppppppuVar8[2];
        if (pppppppuVar25 != (uint *******)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar6 = (int)((ulonglong)uVar38 >> 0x20);
        *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)pppppppuVar5;
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        ppppppuVar8 = *(uint *******)((int)uVar38 + 4);
        if (*(uint *******)(iVar6 + 0xc) < ppppppuVar8) {
          *(uint ********)(iVar6 + 0xc) = pppppppuVar5;
        }
        return ppppppuVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *******)0x7 < pppppppuVar5) {
      ppppppuVar8 = (uint ******)(*(int *)(iVar6 + 8) + 1);
      *(uint *******)(iVar6 + 8) = ppppppuVar8;
      *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)pppppppuVar5;
      return ppppppuVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar38 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppppuVar27 = (uint *******)pppppppuVar25[3];
      cVar37 = SBORROW4((int)pppppppuVar27,(int)ppppppuVar8);
      if (pppppppuVar27 == (uint *******)ppppppuVar8) {
        if (pppppppuVar25[1] < (uint ******)0x4) goto LAB_0ca56e04;
        pppppppuVar25 = (uint *******)((uint)pppppppuVar25[1] & 0xfffffffc);
        cVar37 = SBORROW4((int)pppppppuVar25,(int)pppppppuVar5);
        if (pppppppuVar5 <= pppppppuVar25) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar36 = '\0';
      ppppppuVar14 = (uint ******)0xca56e63;
      uVar38 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppppuVar34 = pppppppuVar33;
      if (cVar36 != cVar37) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar6 = (int)((ulonglong)uVar38 >> 0x20);
      ppppppuVar20 = (uint ******)uVar38;
      pppppppuVar34[-1] = ppppppuVar14;
      pppppppuVar34[-2] = (uint ******)pppppppuVar34;
      pppppppuVar34[-3] = (uint ******)pppppppuVar27;
      pppppppuVar34[-4] = ppppppuVar8;
      pppppppuVar34[-5] = (uint ******)pppppppuVar25;
      pppppppuVar33 = pppppppuVar34 + -0x14;
      pppppppuVar34[-0x13] = (uint ******)0x0;
      pppppppuVar34[-0x12] = (uint ******)0x0;
      pppppppuVar34[-0x11] = (uint ******)0x0;
      pppppppuVar34[-0x10] = (uint ******)0x0;
      pppppppuVar34[-0xf] = (uint ******)0x0;
      pppppppuVar34[-0xe] = (uint ******)0x0;
      pppppppuVar34[-0x14] = (uint ******)0x0;
      FUN_0ca56f38(iVar6);
      FUN_0ca572b0(iVar6,0xca56dc9,pppppppuVar34 + -0x14);
      iVar18 = *(int *)(iVar6 + 0x14);
      pppppppuVar34[-0x10] = pppppppuVar34[-0x10] + 0x5c;
      iVar19 = *(int *)(iVar6 + 0x18);
      uVar10 = *(undefined4 *)(iVar6 + 0x164);
      pppppppuVar34[-0x14] = (uint ******)(iVar18 + 0x170);
      pppppppuVar34[-0xe] = (uint ******)(iVar19 + 0x170);
      FUN_0ca56148(pppppppuVar34 + -0xd,uVar10);
      pppppppuVar5 = (uint *******)((int)pppppppuVar34[-0x10] + (int)pppppppuVar34[-0xf]);
      cVar37 = SBORROW4((int)pppppppuVar5,(int)pppppppuVar34[-0x14]);
      pppppppuVar34[-0x10] = (uint ******)((int)pppppppuVar34[-0x10] - (int)pppppppuVar34[-8]);
      pppppppuVar34[-0xf] = (uint ******)((int)pppppppuVar34[-8] + (int)pppppppuVar34[-0xf]);
      if (pppppppuVar5 == (uint *******)pppppppuVar34[-0x14]) {
        ppppppuVar8 = pppppppuVar34[-0x13];
        ppppppuVar4 = pppppppuVar34[-0x12];
        ppppppuVar14 = pppppppuVar34[-0x11];
        *ppppppuVar20 = (uint *****)pppppppuVar34[-0x14];
        ppppppuVar20[1] = (uint *****)ppppppuVar8;
        ppppppuVar20[2] = (uint *****)ppppppuVar4;
        ppppppuVar20[3] = (uint *****)ppppppuVar14;
        ppppppuVar8 = pppppppuVar34[-0xf];
        ppppppuVar4 = pppppppuVar34[-0xe];
        ppppppuVar20[4] = (uint *****)pppppppuVar34[-0x10];
        ppppppuVar20[5] = (uint *****)ppppppuVar8;
        ppppppuVar20[6] = (uint *****)ppppppuVar4;
        return ppppppuVar20;
      }
      ppppppuVar20 = (uint ******)0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      ppppppuVar8 = (uint ******)0x0;
      pppppppuVar25 = (uint *******)0x0;
      if (cVar37 == '\0') {
        pppppppuVar34[-0x15] = ppppppuVar20;
        pppppppuVar34[-0x16] = (uint ******)(pppppppuVar34 + -0x14);
        pppppppuVar34[-0x17] = (uint ******)0x0;
        FUN_0ca5553c(uVar10,pppppppuVar34 + -0x1f);
        pppppppuVar34[-0x22] = pppppppuVar34[-0x1b];
        pppppppuVar34[-0x23] = pppppppuVar34[-0x1e];
        pppppppuVar34[-0x24] = pppppppuVar34[-0x1d];
        pppppppuVar34[-0x25] = pppppppuVar34[-0x1f];
        pppppppuVar34[-0x26] = pppppppuVar34[-0x1c];
        ppppppuVar8 = (uint ******)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return ppppppuVar8;
      }
    } while( true );
  }
  ppppppuStack_c = (uint ******)pppppppuVar27;
  pppppppuStack_10 = (uint *******)ppppppuVar4;
  pppppppuStack_14 = pppppppuVar5;
  if ((ppppppuVar8[0x59] == (uint *****)0x0) ||
     (ppppppuVar4 = (uint ******)FUN_0ca55ee0(), (int)ppppppuVar4 < 0)) {
    iVar6 = FUN_0ca42594(ppppppuVar8);
    if (iVar6 < 0) {
      ppppppuVar4 = (uint ******)0x0;
      pppppppuVar5 = (uint *******)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(ppppppuVar8,pppppppuVar25);
      ppppppuVar20 = pppppppuVar25[-1];
      pppppppuVar27 = (uint *******)((uint)ppppppuVar20 & 1);
      if (pppppppuVar27 == (uint *******)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        ppppppuVar20 = (uint ******)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppppuVar25,uStack_38,uStack_34,uStack_30,
                     puStack_2c,ppppppuStack_28,pppppppuStack_24,ppppppuStack_20,pppppppuStack_1c);
        iVar6 = FUN_0ca42720(ppppppuVar8);
        if (iVar6 < 0) goto LAB_0ca56cc4;
        ppppppuVar8 = (uint ******)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return ppppppuVar8;
      }
      pppppppuVar25[-1] = (uint ******)((uint)ppppppuVar20 & 0xfffffffe);
      pppppuVar24 = (uint *****)((uint)ppppppuVar20 & 0xfffffffc);
      pppppppuVar5 = pppppppuVar25 + -2;
      ppppppuVar8[7] = (uint *****)((int)ppppppuVar8[7] - (int)pppppuVar24);
      ppppppuVar4 = (uint ******)((int)pppppppuVar5 + (int)pppppuVar24);
      ppppppuVar20 = (uint ******)ppppppuVar4[1];
      if ((int)ppppppuVar20 << 0x1e < 0) goto LAB_0ca56cce;
      pppppppuVar27 = (uint *******)((int)ppppppuVar20 << 0x1f);
      if ((int)pppppppuVar27 < 0) {
        *ppppppuVar4 = pppppuVar24;
        ppppppuVar4[1] = (uint *****)((uint)ppppppuVar20 | 2);
      }
      else {
        ppppppuVar20 = (uint ******)((uint)ppppppuVar20 & 0xfffffffc);
        pppppppuVar27 = (uint *******)((int)ppppppuVar4 + (int)ppppppuVar20);
        if (-1 < (int)pppppppuVar27[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *******)((int)ppppppuVar4 + (int)ppppppuVar20) != ppppppuVar20)
        goto LAB_0ca56cd8;
        ppppppuVar14 = (uint ******)ppppppuVar4[3];
        if (ppppppuVar14 == (uint ******)0x0) goto LAB_0ca56d04;
        pppppuVar32 = ppppppuVar4[2];
        ppppppuVar14[2] = pppppuVar32;
        if (pppppuVar32 != (uint *****)0x0) {
          pppppuVar32[3] = (uint ****)ppppppuVar4[3];
        }
        pppppuVar24 = (uint *****)((int)pppppuVar24 + (int)ppppppuVar20);
        pppppppuVar25[-1] = (uint ******)((uint)pppppppuVar25[-1] & 3 | (uint)pppppuVar24);
        *pppppppuVar27 = (uint ******)pppppuVar24;
        ppppppuVar4 = (uint ******)pppppppuVar27;
      }
      if ((int)pppppppuVar25[-1] << 0x1e < 0) {
        pppppppuVar5 = (uint *******)((int)pppppppuVar5 - (int)pppppppuVar25[-2]);
        ppppppuVar20 = pppppppuVar5[1];
        pppppppuVar27 = (uint *******)((int)ppppppuVar20 << 0x1f);
        if ((int)pppppppuVar27 < 0) goto LAB_0ca56ce2;
        if (pppppppuVar25[-2] != (uint ******)((uint)ppppppuVar20 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppppuVar14 = pppppppuVar5[3];
        if (ppppppuVar14 == (uint ******)0x0) goto LAB_0ca56d0c;
        ppppppuVar17 = pppppppuVar5[2];
        ppppppuVar14[2] = (uint *****)ppppppuVar17;
        if (ppppppuVar17 != (uint ******)0x0) {
          ppppppuVar17[3] = (uint *****)pppppppuVar5[3];
        }
        pppppuVar24 = (uint *****)((int)pppppuVar24 + (int)((uint)ppppppuVar20 & 0xfffffffc));
        pppppppuVar5[1] = (uint ******)((uint)pppppppuVar5[1] & 3 | (uint)pppppuVar24);
        *ppppppuVar4 = pppppuVar24;
      }
      ppppppuVar4 = pppppppuVar5[1];
      ppppppuVar14 = (uint ******)((uint)ppppppuVar4 & 0xfffffffc);
      ppppppuVar20 = ppppppuVar4;
      if (ppppppuVar14 < (uint ******)0x10) goto LAB_0ca56cec;
      ppppppuVar20 = (uint ******)((int)ppppppuVar4 << 0x1f);
      if ((int)ppppppuVar20 < 0) goto LAB_0ca56cf8;
      if (ppppppuVar14 < (uint ******)0x400000) {
        iVar18 = (0x1f - LZCOUNT((uint)ppppppuVar4 >> 4)) * 0x10;
        iVar6 = iVar18 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar18 = 0x120;
      }
      ppppppuVar20 = (uint ******)(iVar18 + (int)ppppppuVar8);
      uVar38 = CONCAT44((uint ******)(iVar6 + (int)ppppppuVar8),pppppppuVar5);
      ppppppuVar17 = (uint ******)(iVar6 + (int)ppppppuVar8);
      ppppppuVar3 = (uint ******)ppppppuVar20[0xd];
      if ((uint ******)ppppppuVar20[0xd] == (uint ******)0x0) {
        ppppppuVar14 = (uint ******)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppppuVar4 = ppppppuVar3;
        ppppppuVar20 = (uint ******)ppppppuVar4[1];
        if ((ppppppuVar20 == (uint ******)0x0) ||
           (ppppppuVar20 = (uint ******)((uint)ppppppuVar20 & 0xfffffffc),
           ppppppuVar14 <= ppppppuVar20)) {
          ppppppuVar17[2] = (uint *****)pppppppuVar5;
          pppppppuVar5[2] = ppppppuVar4;
          pppppppuVar5[3] = ppppppuVar17;
          ppppppuVar4[3] = (uint *****)pppppppuVar5;
          goto LAB_0ca56be2;
        }
        ppppppuVar20 = (uint ******)ppppppuVar4[2];
        ppppppuVar17 = ppppppuVar4;
        ppppppuVar3 = ppppppuVar20;
      } while (ppppppuVar20 != (uint ******)0x0);
    }
    ppppppuVar4[2] = (uint *****)pppppppuVar5;
    pppppppuVar5[2] = ppppppuVar20;
    pppppppuVar5[3] = ppppppuVar4;
LAB_0ca56be2:
    while (ppppppuVar4 = (uint ******)FUN_0ca42720(ppppppuVar8), (int)ppppppuVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppppuVar27);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      ppppppuVar14 = (uint ******)0x0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar38 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      pppppuVar24 = (uint *****)uVar38;
      ppppppuVar20[0xd] = pppppuVar24;
      pppppuVar24[2] = (uint ****)ppppppuVar14;
      pppppuVar24[3] = (uint ****)((ulonglong)uVar38 >> 0x20);
    }
  }
  return ppppppuVar4;
}


