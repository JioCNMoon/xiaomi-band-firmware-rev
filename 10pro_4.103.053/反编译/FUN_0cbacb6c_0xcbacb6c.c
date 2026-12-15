// FUN_0cbacb6c @ 0xcbacb6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint ****** FUN_0cbacb6c(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  uint ***pppuVar2;
  int *piVar3;
  uint ******ppppppuVar4;
  undefined4 *puVar5;
  uint ******ppppppuVar6;
  uint *******pppppppuVar7;
  int iVar8;
  undefined4 uVar9;
  uint ******ppppppuVar10;
  uint ****ppppuVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint ******ppppppuVar14;
  int iVar15;
  undefined4 uVar16;
  uint ******ppppppuVar17;
  int iVar18;
  uint ******ppppppuVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint *******unaff_r4;
  int *piVar22;
  uint *****pppppuVar23;
  uint *******pppppppuVar24;
  uint ******unaff_r5;
  byte bVar25;
  uint *******pppppppuVar26;
  uint *******unaff_r6;
  uint uVar27;
  uint *******unaff_r7;
  uint *******unaff_r8;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  uint *******unaff_r9;
  uint *******pppppppuVar31;
  uint *******pppppppuVar32;
  uint *****pppppuVar33;
  undefined4 in_lr;
  bool bVar34;
  char cVar35;
  char cVar36;
  undefined8 uVar37;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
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
  undefined4 uStack_4;
  
  pppppppuStack_24 = unaff_r4;
  ppppppuStack_20 = unaff_r5;
  uStack_4 = in_lr;
  do {
    pppppppuStack_1c = unaff_r6;
    pppppppuStack_18 = unaff_r7;
    pppppppuStack_14 = unaff_r8;
    pppppppuStack_10 = unaff_r9;
    FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
    piVar22 = (int *)param_1[2];
    uVar20 = piVar22[8];
    iVar15 = piVar22[3];
    bVar34 = (uVar20 & 0x40) == 0;
    puVar28 = *(undefined4 **)(iVar15 + 0x14);
    if (bVar34) {
      iVar15 = 1;
    }
    uVar13 = (undefined1)iVar15;
    if (!bVar34) {
      uVar13 = 0xb;
    }
    iVar15 = piVar22[1];
    *(undefined1 *)((int)piVar22 + 0x26) = uVar13;
    if (param_2 == 0) {
LAB_0cbacbac:
      if (iVar15 == 0) {
        iVar15 = piVar22[2];
        piVar22[8] = uVar20 & 0x800ff;
      }
      else if (puVar28 == (undefined4 *)0x0) {
LAB_0cbacdec:
        piVar22[8] = uVar20 & 0x800ff;
        FUN_0cbb5f4c(iVar15);
        iVar15 = piVar22[2];
        piVar22[1] = 0;
      }
      else {
        bVar25 = *(byte *)((int)puVar28 + 1);
        uVar27 = (uint)bVar25;
        if (uVar27 != 0) {
          if ((int)(uVar20 << 0x1c) < 0) {
            bVar25 = bVar25 | 2;
            *(byte *)((int)puVar28 + 1) = bVar25;
            uVar20 = piVar22[8];
          }
          if ((int)(uVar20 << 0x1b) < 0) {
            *(byte *)((int)puVar28 + 1) = bVar25 | 1;
            uVar20 = piVar22[8];
          }
          if ((int)(uVar20 << 0x18) < 0) {
            puVar28 = (undefined4 *)FUN_0cb69cb4(piVar22[3]);
            uVar20 = piVar22[8];
          }
          uVar27 = uVar20 & 0x200;
          if (uVar27 != 0) {
            *(ushort *)(piVar22[3] + 0x24) = *(ushort *)(piVar22[3] + 0x24) | 0x2000;
            iVar8 = FUN_0cbb5f3c(0x46);
            FUN_0cb69c84(piVar22[3],iVar8);
            puVar5 = (undefined4 *)(iVar8 + 8);
            puVar30 = puVar28;
            do {
              puVar29 = puVar30;
              puVar21 = puVar5;
              uVar9 = puVar29[1];
              uVar12 = puVar29[2];
              uVar16 = puVar29[3];
              puVar30 = puVar29 + 4;
              *puVar21 = *puVar29;
              puVar21[1] = uVar9;
              puVar21[2] = uVar12;
              puVar21[3] = uVar16;
              puVar5 = puVar21 + 4;
            } while (puVar30 != puVar28 + 0xc);
            uVar9 = *puVar30;
            uVar12 = puVar29[6];
            puVar21[5] = puVar29[5];
            puVar21[4] = uVar9;
            puVar21[6] = uVar12;
            *(undefined2 *)(puVar21 + 7) = *(undefined2 *)(puVar29 + 7);
            FUN_0cb6d57c(piVar22[3],0,1);
            if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
              (**(code **)(*piRam2014fb2c + 0x18))(4,iVar8);
              piVar22[8] = piVar22[8] & 0x800ff;
              FUN_0cbb5f4c(iVar15);
              iVar15 = piVar22[2];
              piVar22[1] = 0;
              goto joined_r0x0cbacdca;
            }
            uVar20 = piVar22[8];
            goto LAB_0cbacdec;
          }
        }
        piVar22[8] = uVar20 & 0x800ff;
        FUN_0cbb5f4c(iVar15);
        iVar15 = piVar22[2];
        piVar22[1] = uVar27;
      }
joined_r0x0cbacdca:
      if (iVar15 != 0) {
        FUN_0cb60338(piVar22 + 2);
      }
      bVar25 = *(byte *)(param_1 + 3);
      uVar20 = (uint)bVar25;
      if ((((int)(uVar20 << 0x1a) < 0) && (-1 < piVar22[8] << 0x1c)) ||
         (((int)(uVar20 << 0x1e) < 0 && (-1 < piVar22[8] << 0x1b)))) {
        param_2 = 3;
      }
      else {
        param_2 = uVar20 & 0x18;
        if ((bVar25 & 0x18) == 0) {
          if ((piVar22[8] & 1U) == 0) {
            param_2 = 3;
          }
        }
        else {
          param_2 = 0;
        }
      }
      iVar15 = param_1[2];
      if (-1 < (int)(uVar20 << 0x1d)) {
LAB_0cbacd74:
        *(byte *)(param_1 + 3) = bVar25 | 4;
        if (*(int *)(iVar15 + 0x20) << 0xc < 0) {
          puVar28 = (undefined4 *)FUN_0cbb5f3c(0xe);
          *puVar28 = 0;
          puVar28[1] = 0;
          puVar28[2] = 0;
          *(undefined2 *)(puVar28 + 3) = 0;
          FUN_0cb69c84(*(undefined4 *)(iVar15 + 0xc),puVar28);
          *(uint *)(iVar15 + 0x20) = *(uint *)(iVar15 + 0x20) & 0xfff7ffff;
          piVar3 = piRam2014fb2c;
          *(char *)(puVar28 + 2) = (char)param_2;
          if (*(code **)(*piVar3 + 0x18) != (code *)0x0) {
            (**(code **)(*piVar3 + 0x18))(3,puVar28);
          }
        }
        if ((code *)*param_1 != (code *)0x0) {
          (*(code *)*param_1)(param_2,param_1[1]);
        }
        goto LAB_0cbacd8c;
      }
      FUN_0cbb5f4c(param_1 + -2);
    }
    else {
      iVar8 = *piRam2014fb2c;
      if (*(uint *)(iVar8 + 0x24) < 0x3e9) {
        uVar20 = 1000;
      }
      else {
        uVar20 = *(uint *)(iVar8 + 0x24) << 1;
        if (28999 < uVar20) {
          uVar20 = 29000;
        }
      }
      puStack_2c = (undefined2 *)0x3;
      uStack_34 = 0;
      puStack_30 = (undefined *)0x2cd74ce0;
      puStack_38 = &UNK_0cbadcf9;
      uVar9 = FUN_0cb60410(*(undefined4 *)(iVar8 + 0x10),piRam2014fb2c,uVar20,2);
      *(undefined4 *)(iVar8 + 0x10) = uVar9;
      uVar20 = piVar22[8];
      if (param_2 == 5) goto LAB_0cbacbac;
      piVar22[8] = uVar20 & 0x800ff;
      if (iVar15 != 0) {
        FUN_0cbb5f4c(iVar15);
        piVar22[1] = 0;
      }
      if (piVar22[2] != 0) {
        FUN_0cb60338(piVar22 + 2);
      }
      bVar25 = *(byte *)(param_1 + 3);
      if (-1 < (int)((uint)bVar25 << 0x1d)) {
        iVar15 = param_1[2];
        goto LAB_0cbacd74;
      }
LAB_0cbacd8c:
      ppppppuVar10 = (uint ******)FUN_0cbb5f4c(param_1 + -2);
      if (param_2 == 0xf0) {
        return ppppppuVar10;
      }
    }
    ppppppuVar10 = (uint ******)FUN_0cb5fbc8(*piRam2014fb2c,piVar22);
    unaff_r9 = pppppppuStack_10;
    unaff_r8 = pppppppuStack_14;
    unaff_r7 = pppppppuStack_18;
    unaff_r6 = pppppppuStack_1c;
    piVar3 = piRam2014fb2c;
    if (ppppppuVar10 == (uint ******)0x0) {
      return (uint ******)0x0;
    }
    uVar20 = piVar22[8];
    piVar22[8] = uVar20 & 0xffffbfff;
    param_1 = *(undefined4 **)(*piVar3 + 8);
    while( true ) {
      if (param_1 == (undefined4 *)0x0) {
        ppppppuVar10 = (uint ******)*piVar22;
        if ((ppppppuVar10 != (uint ******)0x0) && ((int)(uVar20 << 0x1e) < 0)) {
          piVar22[8] = uVar20 & 0xffffbffd;
          ppppppuVar10 = (uint ******)FUN_0cb73314();
        }
        if (piVar22[2] == 0) {
          return ppppppuVar10;
        }
        ppppppuVar10 = (uint ******)(piVar22 + 2);
        cVar36 = SCARRY4((int)&ppppppuStack_28,4);
        ppppppuStack_8 = (uint ******)pppppppuStack_14;
        ppppppuStack_c = (uint ******)pppppppuStack_18;
        pppppppuStack_10 = pppppppuStack_1c;
        pppppppuStack_14 = (uint *******)ppppppuStack_20;
        pppppppuStack_18 = pppppppuStack_24;
        pppppuVar23 = *ppppppuVar10;
        if (pppppuVar23 == (uint *****)0x0) {
          return ppppppuVar10;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar15 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (piVar22 == (int *)param_1[2]) break;
      param_1 = (undefined4 *)param_1[-2];
    }
    if (param_1 == (undefined4 *)0x0) {
      return (uint ******)0x0;
    }
    ppppppuStack_8 = (uint ******)pppppppuStack_10;
    ppppppuStack_c = (uint ******)pppppppuStack_14;
    pppppppuStack_10 = pppppppuStack_18;
    pppppppuStack_14 = pppppppuStack_1c;
    pppppppuStack_18 = (uint *******)ppppppuStack_20;
    pppppppuStack_1c = pppppppuStack_24;
    ppppppuVar10 = (uint ******)param_1[2];
    pppppuVar23 = ppppppuVar10[8];
    if (((uint)pppppuVar23 & 0x4004) != 4) {
      return ppppppuVar10;
    }
    uVar20 = (uint)*(byte *)(param_1 + 3);
    ppppuVar11 = ppppppuVar10[3][5];
    if (-1 < (int)(uVar20 << 0x1c)) {
      if ((int)pppppuVar23 << 0x1f < 0) {
        if (((-1 < (int)pppppuVar23 << 0x1c) &&
            ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)) ||
           ((-1 < (int)pppppuVar23 << 0x1b && ((int)(uVar20 << 0x1e) < 0)))) {
LAB_0cbacb14:
          ppppppuVar10[8] = (uint *****)((uint)pppppuVar23 | 0x4000);
          if ((int)pppppuVar23 << 0x19 < 0) {
LAB_0cbacb1e:
            ppppppuVar10[8] = (uint *****)((uint)pppppuVar23 | 0x84000);
            iVar8 = param_1[2];
            iVar15 = *(int *)(iVar8 + 4);
            if (iVar15 == 0) {
              iVar15 = FUN_0cbb5f3c(0x102);
              *(int *)(iVar8 + 4) = iVar15;
            }
            func_0x0cbbb510(iVar15,0,0x102);
            ppppppuVar10 = (uint ******)FUN_0cbac038(param_1);
            *(undefined1 *)(param_1[2] + 0x26) = 2;
            return ppppppuVar10;
          }
          goto LAB_0cbaca8c;
        }
        if ((int)(uVar20 << 0x1f) < 0) goto LAB_0cbac9fe;
      }
      else {
        if (((ppppuVar11 == (uint ****)0x0) ||
            ((pppuVar2 = *ppppuVar11, ((uint)pppuVar2 & 0x200) == 0 &&
             ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
           ((((uint)pppuVar2 & 0x100) == 0 && ((int)(uVar20 << 0x1e) < 0)))) goto LAB_0cbacb14;
        if ((-1 < (int)(uVar20 << 0x1b)) || (((uint)pppuVar2 & 0x3000) != 0x3000)) {
          if ((((uint)pppuVar2 & 0x800) == 0) ||
             (*(byte *)ppppuVar11 < *(byte *)((int)param_1 + 0xe))) {
            ppppppuVar10[8] = (uint *****)((uint)pppppuVar23 | 0x4000);
            if (((uint)pppppuVar23 & 0x40) != 0) goto LAB_0cbacb1e;
            goto LAB_0cbaca8c;
          }
LAB_0cbac9fe:
          pppppuVar33 = (uint *****)((uint)pppppuVar23 | 0x4000);
          ppppppuVar10[8] = pppppuVar33;
          if (((uint)pppppuVar23 & 0x40) == 0) {
LAB_0cbaca8c:
            iVar15 = FUN_0cb5ffa4(2,0xc);
            uVar1 = *(ushort *)(iVar15 + 2);
            *(undefined1 *)(iVar15 + 4 + (uint)uVar1) = 0xb;
            iVar15 = iVar15 + 4 + (uint)uVar1;
            *(undefined1 *)(iVar15 + 1) = *(undefined1 *)((int)param_1 + 0xd);
            iVar8 = param_1[2];
            puStack_2c = (undefined2 *)FUN_0cbb5f3c(2);
            *puStack_2c = *(undefined2 *)(iVar8 + 0x24);
            ppppppuStack_28 = (uint ******)0x2cd74cd8;
            puStack_30 = &UNK_0cbadcf9;
            pppppppuStack_24 = (uint *******)0x1;
            uVar9 = FUN_0cb60410(*(undefined4 *)(iVar8 + 8),piRam2014fb2c,30000,1);
            *(undefined4 *)(iVar8 + 8) = uVar9;
            if ((*(uint *)(iVar8 + 0x20) & 0x80) == 0) {
              uVar20 = 6;
            }
            else {
              uVar20 = 7;
            }
            ppppppuVar10 = (uint ******)
                           FUN_0cb79d5c(iVar15 + -0x14,
                                        uVar20 | (uint)*(ushort *)(iVar8 + 0x24) << 0x10);
            *(undefined1 *)(param_1[2] + 0x26) = 1;
          }
          else {
            uVar20 = (uint)*(byte *)((int)ppppuVar11 + 1);
            if ((int)(uVar20 << 0x1e) < 0) {
              pppppuVar33 = (uint *****)((uint)pppppuVar23 | 0x4008);
              ppppppuVar10[8] = pppppuVar33;
              uVar20 = (uint)*(byte *)((int)ppppuVar11 + 1);
            }
            ppppppuVar10[8] =
                 (uint *****)((int)(uVar20 << 0x1f) >> 0x1f & 0x10U | (uint)pppppuVar33 | 0x100);
            puStack_30 = (undefined *)(uint)*(byte *)ppppuVar11;
            ppppppuVar10 = (uint ******)
                           FUN_0cbac7d8(ppppppuVar10,ppppuVar11 + 5,(byte *)((int)ppppuVar11 + 0x16)
                                        ,ppppuVar11 + 1);
          }
          return ppppppuVar10;
        }
      }
    }
    param_2 = 0;
  } while( true );
joined_r0x0cb60354:
  if (iVar15 == 0) goto LAB_0cb60398;
  cVar36 = SBORROW4((int)pppppuVar23,(int)*(uint ******)(iVar15 + 0x10));
  if (pppppuVar23 == *(uint ******)(iVar15 + 0x10)) {
    pppppppuVar24 = *(uint ********)(iVar15 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar15);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar15 + 0x10));
    FUN_0cbb5f4c(iVar15 + -8);
    goto FUN_0ca56d98;
  }
  iVar15 = *(int *)(iVar15 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  pppppppuVar24 = (uint *******)0x0;
FUN_0ca56d98:
  pppppppuVar26 = pppppppuStack_10;
  cVar35 = '\0';
  *ppppppuVar10 = (uint *****)0x0;
  ppppppuVar10 = ppppppuRam20133f48;
  ppppppuVar19 = (uint ******)0x20133f48;
  if (pppppppuVar24 == (uint *******)0x0) {
    return ppppppuRam20133f48;
  }
  ppppppuStack_8 = ppppppuStack_c;
  ppppppuStack_c = (uint ******)pppppppuStack_14;
  pppppppuVar32 = (uint *******)&pppppppuStack_10;
  pppppppuStack_10 = pppppppuStack_18;
  iVar15 = FUN_0ca57a5c();
  ppppppuVar6 = ppppppuStack_c;
  pppppppuVar7 = pppppppuStack_10;
  if (iVar15 == 0) {
    ppppppuVar14 = (uint ******)0xca56dc5;
    uVar37 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar15 = (int)((ulonglong)uVar37 >> 0x20);
    ppppppuVar6 = (uint ******)uVar37;
    if (cVar35 != cVar36) {
      uStack_4._0_3_ = CONCAT12((char)uVar37,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    pppppppuStack_1c = pppppppuVar26;
    ppppppuStack_20 = ppppppuVar10;
    pppppppuVar31 = &ppppppuStack_28;
    pppppppuVar7 = (uint *******)((uint)ppppppuVar6[1] & 0xfffffffc);
    pppppppuStack_24 = pppppppuVar24;
    ppppppuStack_28 = ppppppuVar19;
    pppppppuStack_18 = pppppppuVar32;
    pppppppuStack_14 = (uint *******)ppppppuVar14;
    if (((uint)ppppppuVar6[1] & 1) == 0) {
      if ((uint *******)0xf < pppppppuVar7) {
        pppppppuVar24 = (uint *******)ppppppuVar6[3];
        ppppppuVar10 = pppppppuVar24[2];
        if (ppppppuVar10 != ppppppuVar6) goto LAB_0ca56e2e;
        pppppppuVar24 = (uint *******)pppppppuVar24[1];
        if (pppppppuVar7 < (uint *******)((uint)pppppppuVar24 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppppuVar24 = (uint *******)ppppppuVar10[2];
        if (pppppppuVar24 != (uint *******)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar15 = (int)((ulonglong)uVar37 >> 0x20);
        *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + (int)pppppppuVar7;
        *(int *)(iVar15 + 4) = *(int *)(iVar15 + 4) + 1;
        ppppppuVar10 = *(uint *******)((int)uVar37 + 4);
        if (*(uint *******)(iVar15 + 0xc) < ppppppuVar10) {
          *(uint ********)(iVar15 + 0xc) = pppppppuVar7;
        }
        return ppppppuVar10;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *******)0x7 < pppppppuVar7) {
      ppppppuVar10 = (uint ******)(*(int *)(iVar15 + 8) + 1);
      *(uint *******)(iVar15 + 8) = ppppppuVar10;
      *(int *)(iVar15 + 0x10) = *(int *)(iVar15 + 0x10) + (int)pppppppuVar7;
      return ppppppuVar10;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar37 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppppuVar26 = (uint *******)pppppppuVar24[3];
      cVar36 = SBORROW4((int)pppppppuVar26,(int)ppppppuVar10);
      if (pppppppuVar26 == (uint *******)ppppppuVar10) {
        if (pppppppuVar24[1] < (uint ******)0x4) goto LAB_0ca56e04;
        pppppppuVar24 = (uint *******)((uint)pppppppuVar24[1] & 0xfffffffc);
        cVar36 = SBORROW4((int)pppppppuVar24,(int)pppppppuVar7);
        if (pppppppuVar7 <= pppppppuVar24) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar35 = '\0';
      ppppppuVar14 = (uint ******)0xca56e63;
      uVar37 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppppuVar32 = pppppppuVar31;
      if (cVar35 != cVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar15 = (int)((ulonglong)uVar37 >> 0x20);
      ppppppuVar19 = (uint ******)uVar37;
      pppppppuVar32[-1] = ppppppuVar14;
      pppppppuVar32[-2] = (uint ******)pppppppuVar32;
      pppppppuVar32[-3] = (uint ******)pppppppuVar26;
      pppppppuVar32[-4] = ppppppuVar10;
      pppppppuVar32[-5] = (uint ******)pppppppuVar24;
      pppppppuVar31 = pppppppuVar32 + -0x14;
      pppppppuVar32[-0x13] = (uint ******)0x0;
      pppppppuVar32[-0x12] = (uint ******)0x0;
      pppppppuVar32[-0x11] = (uint ******)0x0;
      pppppppuVar32[-0x10] = (uint ******)0x0;
      pppppppuVar32[-0xf] = (uint ******)0x0;
      pppppppuVar32[-0xe] = (uint ******)0x0;
      pppppppuVar32[-0x14] = (uint ******)0x0;
      FUN_0ca56f38(iVar15);
      FUN_0ca572b0(iVar15,0xca56dc9,pppppppuVar32 + -0x14);
      iVar8 = *(int *)(iVar15 + 0x14);
      pppppppuVar32[-0x10] = pppppppuVar32[-0x10] + 0x5c;
      iVar18 = *(int *)(iVar15 + 0x18);
      uVar9 = *(undefined4 *)(iVar15 + 0x164);
      pppppppuVar32[-0x14] = (uint ******)(iVar8 + 0x170);
      pppppppuVar32[-0xe] = (uint ******)(iVar18 + 0x170);
      FUN_0ca56148(pppppppuVar32 + -0xd,uVar9);
      pppppppuVar7 = (uint *******)((int)pppppppuVar32[-0x10] + (int)pppppppuVar32[-0xf]);
      cVar36 = SBORROW4((int)pppppppuVar7,(int)pppppppuVar32[-0x14]);
      pppppppuVar32[-0x10] = (uint ******)((int)pppppppuVar32[-0x10] - (int)pppppppuVar32[-8]);
      pppppppuVar32[-0xf] = (uint ******)((int)pppppppuVar32[-8] + (int)pppppppuVar32[-0xf]);
      if (pppppppuVar7 == (uint *******)pppppppuVar32[-0x14]) {
        ppppppuVar10 = pppppppuVar32[-0x13];
        ppppppuVar6 = pppppppuVar32[-0x12];
        ppppppuVar14 = pppppppuVar32[-0x11];
        *ppppppuVar19 = (uint *****)pppppppuVar32[-0x14];
        ppppppuVar19[1] = (uint *****)ppppppuVar10;
        ppppppuVar19[2] = (uint *****)ppppppuVar6;
        ppppppuVar19[3] = (uint *****)ppppppuVar14;
        ppppppuVar10 = pppppppuVar32[-0xf];
        ppppppuVar6 = pppppppuVar32[-0xe];
        ppppppuVar19[4] = (uint *****)pppppppuVar32[-0x10];
        ppppppuVar19[5] = (uint *****)ppppppuVar10;
        ppppppuVar19[6] = (uint *****)ppppppuVar6;
        return ppppppuVar19;
      }
      ppppppuVar19 = (uint ******)0xca56ef3;
      uVar9 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      ppppppuVar10 = (uint ******)0x0;
      pppppppuVar24 = (uint *******)0x0;
      if (cVar36 == '\0') {
        pppppppuVar32[-0x15] = ppppppuVar19;
        pppppppuVar32[-0x16] = (uint ******)(pppppppuVar32 + -0x14);
        pppppppuVar32[-0x17] = (uint ******)0x0;
        FUN_0ca5553c(uVar9,pppppppuVar32 + -0x1f);
        pppppppuVar32[-0x22] = pppppppuVar32[-0x1b];
        pppppppuVar32[-0x23] = pppppppuVar32[-0x1e];
        pppppppuVar32[-0x24] = pppppppuVar32[-0x1d];
        pppppppuVar32[-0x25] = pppppppuVar32[-0x1f];
        pppppppuVar32[-0x26] = pppppppuVar32[-0x1c];
        ppppppuVar10 = (uint ******)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return ppppppuVar10;
      }
    } while( true );
  }
  ppppppuStack_c = (uint ******)pppppppuVar26;
  pppppppuStack_10 = (uint *******)ppppppuVar6;
  pppppppuStack_14 = pppppppuVar7;
  if ((ppppppuVar10[0x59] == (uint *****)0x0) ||
     (ppppppuVar6 = (uint ******)FUN_0ca55ee0(), (int)ppppppuVar6 < 0)) {
    iVar15 = FUN_0ca42594(ppppppuVar10);
    if (iVar15 < 0) {
      ppppppuVar6 = (uint ******)0x0;
      pppppppuVar7 = (uint *******)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(ppppppuVar10,pppppppuVar24);
      ppppppuVar19 = pppppppuVar24[-1];
      pppppppuVar26 = (uint *******)((uint)ppppppuVar19 & 1);
      if (pppppppuVar26 == (uint *******)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        ppppppuVar19 = (uint ******)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppppuVar24,puStack_38,uStack_34,puStack_30,
                     puStack_2c,ppppppuStack_28,pppppppuStack_24,ppppppuStack_20,pppppppuStack_1c);
        iVar15 = FUN_0ca42720(ppppppuVar10);
        if (iVar15 < 0) goto LAB_0ca56cc4;
        ppppppuVar10 = (uint ******)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return ppppppuVar10;
      }
      pppppppuVar24[-1] = (uint ******)((uint)ppppppuVar19 & 0xfffffffe);
      pppppuVar23 = (uint *****)((uint)ppppppuVar19 & 0xfffffffc);
      pppppppuVar7 = pppppppuVar24 + -2;
      ppppppuVar10[7] = (uint *****)((int)ppppppuVar10[7] - (int)pppppuVar23);
      ppppppuVar6 = (uint ******)((int)pppppppuVar7 + (int)pppppuVar23);
      ppppppuVar19 = (uint ******)ppppppuVar6[1];
      if ((int)ppppppuVar19 << 0x1e < 0) goto LAB_0ca56cce;
      pppppppuVar26 = (uint *******)((int)ppppppuVar19 << 0x1f);
      if ((int)pppppppuVar26 < 0) {
        *ppppppuVar6 = pppppuVar23;
        ppppppuVar6[1] = (uint *****)((uint)ppppppuVar19 | 2);
      }
      else {
        ppppppuVar19 = (uint ******)((uint)ppppppuVar19 & 0xfffffffc);
        pppppppuVar26 = (uint *******)((int)ppppppuVar6 + (int)ppppppuVar19);
        if (-1 < (int)pppppppuVar26[1] << 0x1e) goto LAB_0ca56cd8;
        if (*(uint *******)((int)ppppppuVar6 + (int)ppppppuVar19) != ppppppuVar19)
        goto LAB_0ca56cd8;
        ppppppuVar14 = (uint ******)ppppppuVar6[3];
        if (ppppppuVar14 == (uint ******)0x0) goto LAB_0ca56d04;
        pppppuVar33 = ppppppuVar6[2];
        ppppppuVar14[2] = pppppuVar33;
        if (pppppuVar33 != (uint *****)0x0) {
          pppppuVar33[3] = (uint ****)ppppppuVar6[3];
        }
        pppppuVar23 = (uint *****)((int)pppppuVar23 + (int)ppppppuVar19);
        pppppppuVar24[-1] = (uint ******)((uint)pppppppuVar24[-1] & 3 | (uint)pppppuVar23);
        *pppppppuVar26 = (uint ******)pppppuVar23;
        ppppppuVar6 = (uint ******)pppppppuVar26;
      }
      if ((int)pppppppuVar24[-1] << 0x1e < 0) {
        pppppppuVar7 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar24[-2]);
        ppppppuVar19 = pppppppuVar7[1];
        pppppppuVar26 = (uint *******)((int)ppppppuVar19 << 0x1f);
        if ((int)pppppppuVar26 < 0) goto LAB_0ca56ce2;
        if (pppppppuVar24[-2] != (uint ******)((uint)ppppppuVar19 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppppuVar14 = pppppppuVar7[3];
        if (ppppppuVar14 == (uint ******)0x0) goto LAB_0ca56d0c;
        ppppppuVar17 = pppppppuVar7[2];
        ppppppuVar14[2] = (uint *****)ppppppuVar17;
        if (ppppppuVar17 != (uint ******)0x0) {
          ppppppuVar17[3] = (uint *****)pppppppuVar7[3];
        }
        pppppuVar23 = (uint *****)((int)pppppuVar23 + (int)((uint)ppppppuVar19 & 0xfffffffc));
        pppppppuVar7[1] = (uint ******)((uint)pppppppuVar7[1] & 3 | (uint)pppppuVar23);
        *ppppppuVar6 = pppppuVar23;
      }
      ppppppuVar6 = pppppppuVar7[1];
      ppppppuVar14 = (uint ******)((uint)ppppppuVar6 & 0xfffffffc);
      ppppppuVar19 = ppppppuVar6;
      if (ppppppuVar14 < (uint ******)0x10) goto LAB_0ca56cec;
      ppppppuVar19 = (uint ******)((int)ppppppuVar6 << 0x1f);
      if ((int)ppppppuVar19 < 0) goto LAB_0ca56cf8;
      if (ppppppuVar14 < (uint ******)0x400000) {
        iVar8 = (0x1f - LZCOUNT((uint)ppppppuVar6 >> 4)) * 0x10;
        iVar15 = iVar8 + 0x2c;
      }
      else {
        iVar15 = 0x14c;
        iVar8 = 0x120;
      }
      ppppppuVar19 = (uint ******)(iVar8 + (int)ppppppuVar10);
      uVar37 = CONCAT44((uint ******)(iVar15 + (int)ppppppuVar10),pppppppuVar7);
      ppppppuVar17 = (uint ******)(iVar15 + (int)ppppppuVar10);
      ppppppuVar4 = (uint ******)ppppppuVar19[0xd];
      if ((uint ******)ppppppuVar19[0xd] == (uint ******)0x0) {
        ppppppuVar14 = (uint ******)0x0;
        goto LAB_0ca56d14;
      }
      do {
        ppppppuVar6 = ppppppuVar4;
        ppppppuVar19 = (uint ******)ppppppuVar6[1];
        if ((ppppppuVar19 == (uint ******)0x0) ||
           (ppppppuVar19 = (uint ******)((uint)ppppppuVar19 & 0xfffffffc),
           ppppppuVar14 <= ppppppuVar19)) {
          ppppppuVar17[2] = (uint *****)pppppppuVar7;
          pppppppuVar7[2] = ppppppuVar6;
          pppppppuVar7[3] = ppppppuVar17;
          ppppppuVar6[3] = (uint *****)pppppppuVar7;
          goto LAB_0ca56be2;
        }
        ppppppuVar19 = (uint ******)ppppppuVar6[2];
        ppppppuVar17 = ppppppuVar6;
        ppppppuVar4 = ppppppuVar19;
      } while (ppppppuVar19 != (uint ******)0x0);
    }
    ppppppuVar6[2] = (uint *****)pppppppuVar7;
    pppppppuVar7[2] = ppppppuVar19;
    pppppppuVar7[3] = ppppppuVar6;
LAB_0ca56be2:
    while (ppppppuVar6 = (uint ******)FUN_0ca42720(ppppppuVar10), (int)ppppppuVar6 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,pppppppuVar26);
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
      uVar37 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      pppppuVar23 = (uint *****)uVar37;
      ppppppuVar19[0xd] = pppppuVar23;
      pppppuVar23[2] = (uint ****)ppppppuVar14;
      pppppuVar23[3] = (uint ****)((ulonglong)uVar37 >> 0x20);
    }
  }
  return ppppppuVar6;
}


