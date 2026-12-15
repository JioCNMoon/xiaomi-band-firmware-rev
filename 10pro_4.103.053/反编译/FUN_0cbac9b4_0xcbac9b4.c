// FUN_0cbac9b4 @ 0xcbac9b4  (thumb)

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

uint ****** FUN_0cbac9b4(undefined4 *param_1)

{
  ushort uVar1;
  uint ***pppuVar2;
  int *piVar3;
  uint ******ppppppuVar4;
  undefined4 *puVar5;
  uint ******ppppppuVar6;
  uint *******pppppppuVar7;
  uint ******ppppppuVar8;
  int iVar9;
  undefined4 uVar10;
  uint ****ppppuVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint ******ppppppuVar14;
  uint *****pppppuVar15;
  undefined4 uVar16;
  uint ******ppppppuVar17;
  int iVar18;
  uint ******ppppppuVar19;
  uint uVar20;
  undefined4 *puVar21;
  uint *******unaff_r4;
  int *piVar22;
  uint *******pppppppuVar23;
  uint ******unaff_r5;
  uint *****pppppuVar24;
  byte bVar25;
  uint *******pppppppuVar26;
  uint ******unaff_r6;
  uint uVar27;
  uint *******unaff_r7;
  uint *******unaff_r8;
  int iVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar31;
  uint *******pppppppuVar32;
  uint *******pppppppuVar33;
  undefined4 in_lr;
  bool bVar34;
  char cVar35;
  char cVar36;
  undefined8 uVar37;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined2 *puStack_2c;
  uint ******ppppppuStack_28;
  uint *******pppppppuStack_24;
  uint ******ppppppuStack_20;
  uint ******ppppppuStack_1c;
  uint *******pppppppuStack_18;
  uint *******pppppppuStack_14;
  uint *******pppppppuStack_10;
  uint ******ppppppuStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return (uint ******)0x0;
    }
    ppppppuVar8 = (uint ******)param_1[2];
    pppppuVar15 = ppppppuVar8[8];
    if (((uint)pppppuVar15 & 0x4004) != 4) {
      return ppppppuVar8;
    }
    uVar20 = (uint)*(byte *)(param_1 + 3);
    ppppuVar11 = ppppppuVar8[3][5];
    if (-1 < (int)(uVar20 << 0x1c)) break;
FUN_0cbacb6c:
    pppppppuStack_24 = unaff_r4;
    ppppppuStack_20 = unaff_r5;
    ppppppuStack_1c = unaff_r6;
    pppppppuStack_18 = unaff_r7;
    pppppppuStack_14 = unaff_r8;
    uStack_4 = in_lr;
    FUN_0cb5fd00(*piRam2014fb2c + 8,param_1);
    piVar22 = (int *)param_1[2];
    uVar20 = piVar22[8];
    iVar9 = piVar22[3];
    bVar34 = (uVar20 & 0x40) == 0;
    puVar29 = *(undefined4 **)(iVar9 + 0x14);
    if (bVar34) {
      iVar9 = 1;
    }
    uVar13 = (undefined1)iVar9;
    if (!bVar34) {
      uVar13 = 0xb;
    }
    iVar9 = piVar22[1];
    *(undefined1 *)((int)piVar22 + 0x26) = uVar13;
    if (iVar9 == 0) {
      iVar9 = piVar22[2];
      piVar22[8] = uVar20 & 0x800ff;
    }
    else if (puVar29 == (undefined4 *)0x0) {
LAB_0cbacdec:
      piVar22[8] = uVar20 & 0x800ff;
      FUN_0cbb5f4c(iVar9);
      iVar9 = piVar22[2];
      piVar22[1] = 0;
    }
    else {
      bVar25 = *(byte *)((int)puVar29 + 1);
      uVar27 = (uint)bVar25;
      if (uVar27 != 0) {
        if ((int)(uVar20 << 0x1c) < 0) {
          bVar25 = bVar25 | 2;
          *(byte *)((int)puVar29 + 1) = bVar25;
          uVar20 = piVar22[8];
        }
        if ((int)(uVar20 << 0x1b) < 0) {
          *(byte *)((int)puVar29 + 1) = bVar25 | 1;
          uVar20 = piVar22[8];
        }
        if ((int)(uVar20 << 0x18) < 0) {
          puVar29 = (undefined4 *)FUN_0cb69cb4(piVar22[3]);
          uVar20 = piVar22[8];
        }
        uVar27 = uVar20 & 0x200;
        if (uVar27 != 0) {
          *(ushort *)(piVar22[3] + 0x24) = *(ushort *)(piVar22[3] + 0x24) | 0x2000;
          iVar28 = FUN_0cbb5f3c(0x46);
          FUN_0cb69c84(piVar22[3],iVar28);
          puVar5 = (undefined4 *)(iVar28 + 8);
          puVar31 = puVar29;
          do {
            puVar30 = puVar31;
            puVar21 = puVar5;
            uVar10 = puVar30[1];
            uVar12 = puVar30[2];
            uVar16 = puVar30[3];
            puVar31 = puVar30 + 4;
            *puVar21 = *puVar30;
            puVar21[1] = uVar10;
            puVar21[2] = uVar12;
            puVar21[3] = uVar16;
            puVar5 = puVar21 + 4;
          } while (puVar31 != puVar29 + 0xc);
          uVar10 = *puVar31;
          uVar12 = puVar30[6];
          puVar21[5] = puVar30[5];
          puVar21[4] = uVar10;
          puVar21[6] = uVar12;
          *(undefined2 *)(puVar21 + 7) = *(undefined2 *)(puVar30 + 7);
          FUN_0cb6d57c(piVar22[3],0,1);
          if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2014fb2c + 0x18))(4,iVar28);
            piVar22[8] = piVar22[8] & 0x800ff;
            FUN_0cbb5f4c(iVar9);
            iVar9 = piVar22[2];
            piVar22[1] = 0;
            goto joined_r0x0cbacdca;
          }
          uVar20 = piVar22[8];
          goto LAB_0cbacdec;
        }
      }
      piVar22[8] = uVar20 & 0x800ff;
      FUN_0cbb5f4c(iVar9);
      iVar9 = piVar22[2];
      piVar22[1] = uVar27;
    }
joined_r0x0cbacdca:
    if (iVar9 != 0) {
      FUN_0cb60338(piVar22 + 2);
    }
    bVar25 = *(byte *)(param_1 + 3);
    uVar20 = (uint)bVar25;
    if ((((int)(uVar20 << 0x1a) < 0) && (-1 < piVar22[8] << 0x1c)) ||
       (((int)(uVar20 << 0x1e) < 0 && (-1 < piVar22[8] << 0x1b)))) {
      uVar27 = 3;
    }
    else {
      uVar27 = uVar20 & 0x18;
      if ((bVar25 & 0x18) == 0) {
        if ((piVar22[8] & 1U) == 0) {
          uVar27 = 3;
        }
      }
      else {
        uVar27 = 0;
      }
    }
    iVar9 = param_1[2];
    if ((int)(uVar20 << 0x1d) < 0) {
      FUN_0cbb5f4c(param_1 + -2);
    }
    else {
      *(byte *)(param_1 + 3) = bVar25 | 4;
      if (*(int *)(iVar9 + 0x20) << 0xc < 0) {
        puVar29 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar29 = 0;
        puVar29[1] = 0;
        puVar29[2] = 0;
        *(undefined2 *)(puVar29 + 3) = 0;
        FUN_0cb69c84(*(undefined4 *)(iVar9 + 0xc),puVar29);
        *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) & 0xfff7ffff;
        piVar3 = piRam2014fb2c;
        *(char *)(puVar29 + 2) = (char)uVar27;
        if (*(code **)(*piVar3 + 0x18) != (code *)0x0) {
          (**(code **)(*piVar3 + 0x18))(3,puVar29);
        }
      }
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(uVar27,param_1[1]);
      }
      ppppppuVar8 = (uint ******)FUN_0cbb5f4c(param_1 + -2);
      if (uVar27 == 0xf0) {
        return ppppppuVar8;
      }
    }
    ppppppuVar8 = (uint ******)FUN_0cb5fbc8(*piRam2014fb2c,piVar22);
    piVar3 = piRam2014fb2c;
    if (ppppppuVar8 == (uint ******)0x0) {
      return (uint ******)0x0;
    }
    uVar20 = piVar22[8];
    piVar22[8] = uVar20 & 0xffffbfff;
    param_1 = *(undefined4 **)(*piVar3 + 8);
    while( true ) {
      if (param_1 == (undefined4 *)0x0) {
        ppppppuVar8 = (uint ******)*piVar22;
        if ((ppppppuVar8 != (uint ******)0x0) && ((int)(uVar20 << 0x1e) < 0)) {
          piVar22[8] = uVar20 & 0xffffbffd;
          ppppppuVar8 = (uint ******)FUN_0cb73314();
        }
        if (piVar22[2] == 0) {
          return ppppppuVar8;
        }
        ppppppuVar8 = (uint ******)(piVar22 + 2);
        cVar36 = SCARRY4((int)&ppppppuStack_28,4);
        uStack_8 = pppppppuStack_14;
        ppppppuStack_c = (uint ******)pppppppuStack_18;
        pppppppuStack_10 = (uint *******)ppppppuStack_1c;
        pppppppuStack_14 = (uint *******)ppppppuStack_20;
        pppppppuStack_18 = pppppppuStack_24;
        pppppuVar15 = *ppppppuVar8;
        if (pppppuVar15 == (uint *****)0x0) {
          return ppppppuVar8;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar9 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      unaff_r4 = pppppppuStack_24;
      unaff_r5 = ppppppuStack_20;
      unaff_r6 = ppppppuStack_1c;
      unaff_r7 = pppppppuStack_18;
      unaff_r8 = pppppppuStack_14;
      in_lr = uStack_4;
      if (piVar22 == (int *)param_1[2]) break;
      param_1 = (undefined4 *)param_1[-2];
    }
  }
  if ((int)pppppuVar15 << 0x1f < 0) {
    if ((((int)pppppuVar15 << 0x1c < 0) || (-1 < (int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d))
        ) && (((int)pppppuVar15 << 0x1b < 0 || (-1 < (int)(uVar20 << 0x1e))))) {
      if (-1 < (int)(uVar20 << 0x1f)) goto FUN_0cbacb6c;
LAB_0cbac9fe:
      pppppuVar24 = (uint *****)((uint)pppppuVar15 | 0x4000);
      ppppppuVar8[8] = pppppuVar24;
      if (((uint)pppppuVar15 & 0x40) != 0) {
        uVar20 = (uint)*(byte *)((int)ppppuVar11 + 1);
        if ((int)(uVar20 << 0x1e) < 0) {
          pppppuVar24 = (uint *****)((uint)pppppuVar15 | 0x4008);
          ppppppuVar8[8] = pppppuVar24;
          uVar20 = (uint)*(byte *)((int)ppppuVar11 + 1);
        }
        ppppppuVar8[8] =
             (uint *****)((int)(uVar20 << 0x1f) >> 0x1f & 0x10U | (uint)pppppuVar24 | 0x100);
        puStack_30 = (undefined *)(uint)*(byte *)ppppuVar11;
        ppppppuVar8 = (uint ******)
                      FUN_0cbac7d8(ppppppuVar8,ppppuVar11 + 5,(byte *)((int)ppppuVar11 + 0x16),
                                   ppppuVar11 + 1);
        return ppppppuVar8;
      }
    }
    else {
LAB_0cbacb14:
      ppppppuVar8[8] = (uint *****)((uint)pppppuVar15 | 0x4000);
      if ((int)pppppuVar15 << 0x19 < 0) goto LAB_0cbacb1e;
    }
LAB_0cbaca8c:
    iVar9 = FUN_0cb5ffa4(2,0xc);
    uVar1 = *(ushort *)(iVar9 + 2);
    *(undefined1 *)(iVar9 + 4 + (uint)uVar1) = 0xb;
    iVar9 = iVar9 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar9 + 1) = *(undefined1 *)((int)param_1 + 0xd);
    iVar28 = param_1[2];
    puStack_2c = (undefined2 *)FUN_0cbb5f3c(2);
    *puStack_2c = *(undefined2 *)(iVar28 + 0x24);
    ppppppuStack_28 = (uint ******)0x2cd74cd8;
    puStack_30 = &UNK_0cbadcf9;
    pppppppuStack_24 = (uint *******)0x1;
    uVar10 = FUN_0cb60410(*(undefined4 *)(iVar28 + 8),piRam2014fb2c,30000,1);
    *(undefined4 *)(iVar28 + 8) = uVar10;
    if ((*(uint *)(iVar28 + 0x20) & 0x80) == 0) {
      uVar20 = 6;
    }
    else {
      uVar20 = 7;
    }
    ppppppuVar8 = (uint ******)
                  FUN_0cb79d5c(iVar9 + -0x14,uVar20 | (uint)*(ushort *)(iVar28 + 0x24) << 0x10);
    *(undefined1 *)(param_1[2] + 0x26) = 1;
  }
  else {
    if (((ppppuVar11 == (uint ****)0x0) ||
        ((pppuVar2 = *ppppuVar11, ((uint)pppuVar2 & 0x200) == 0 &&
         ((int)((uint)*(byte *)((int)param_1 + 0xd) << 0x1d) < 0)))) ||
       ((((uint)pppuVar2 & 0x100) == 0 && ((int)(uVar20 << 0x1e) < 0)))) goto LAB_0cbacb14;
    if (((int)(uVar20 << 0x1b) < 0) && (((uint)pppuVar2 & 0x3000) == 0x3000)) goto FUN_0cbacb6c;
    if ((((uint)pppuVar2 & 0x800) != 0) && (*(byte *)((int)param_1 + 0xe) <= *(byte *)ppppuVar11))
    goto LAB_0cbac9fe;
    ppppppuVar8[8] = (uint *****)((uint)pppppuVar15 | 0x4000);
    if (((uint)pppppuVar15 & 0x40) == 0) goto LAB_0cbaca8c;
LAB_0cbacb1e:
    ppppppuVar8[8] = (uint *****)((uint)pppppuVar15 | 0x84000);
    iVar28 = param_1[2];
    iVar9 = *(int *)(iVar28 + 4);
    if (iVar9 == 0) {
      iVar9 = FUN_0cbb5f3c(0x102);
      *(int *)(iVar28 + 4) = iVar9;
    }
    func_0x0cbbb510(iVar9,0,0x102);
    ppppppuVar8 = (uint ******)FUN_0cbac038(param_1);
    *(undefined1 *)(param_1[2] + 0x26) = 2;
  }
  return ppppppuVar8;
joined_r0x0cb60354:
  if (iVar9 == 0) goto LAB_0cb60398;
  cVar36 = SBORROW4((int)pppppuVar15,(int)*(uint ******)(iVar9 + 0x10));
  if (pppppuVar15 == *(uint ******)(iVar9 + 0x10)) {
    pppppppuVar23 = *(uint ********)(iVar9 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar9);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar9 + 0x10));
    FUN_0cbb5f4c(iVar9 + -8);
    goto FUN_0ca56d98;
  }
  iVar9 = *(int *)(iVar9 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  pppppppuVar23 = (uint *******)0x0;
FUN_0ca56d98:
  pppppppuVar26 = pppppppuStack_10;
  cVar35 = '\0';
  *ppppppuVar8 = (uint *****)0x0;
  ppppppuVar8 = ppppppuRam20133f48;
  ppppppuVar19 = (uint ******)0x20133f48;
  if (pppppppuVar23 == (uint *******)0x0) {
    return ppppppuRam20133f48;
  }
  uStack_8 = ppppppuStack_c;
  ppppppuStack_c = (uint ******)pppppppuStack_14;
  pppppppuVar33 = (uint *******)&pppppppuStack_10;
  pppppppuStack_10 = pppppppuStack_18;
  iVar9 = FUN_0ca57a5c();
  ppppppuVar6 = ppppppuStack_c;
  pppppppuVar7 = pppppppuStack_10;
  if (iVar9 == 0) {
    ppppppuVar14 = (uint ******)0xca56dc5;
    uVar37 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar9 = (int)((ulonglong)uVar37 >> 0x20);
    ppppppuVar6 = (uint ******)uVar37;
    if (cVar35 != cVar36) {
      uStack_4._0_3_ = CONCAT12((char)uVar37,(undefined2)uStack_4);
      goto code_r0x0ca56e66;
    }
    ppppppuStack_1c = (uint ******)pppppppuVar26;
    ppppppuStack_20 = ppppppuVar8;
    pppppppuVar32 = &ppppppuStack_28;
    pppppppuVar7 = (uint *******)((uint)ppppppuVar6[1] & 0xfffffffc);
    ppppppuStack_28 = ppppppuVar19;
    pppppppuStack_24 = pppppppuVar23;
    pppppppuStack_18 = pppppppuVar33;
    pppppppuStack_14 = (uint *******)ppppppuVar14;
    if (((uint)ppppppuVar6[1] & 1) == 0) {
      if ((uint *******)0xf < pppppppuVar7) {
        pppppppuVar23 = (uint *******)ppppppuVar6[3];
        ppppppuVar8 = pppppppuVar23[2];
        if (ppppppuVar8 != ppppppuVar6) goto LAB_0ca56e2e;
        pppppppuVar23 = (uint *******)pppppppuVar23[1];
        if (pppppppuVar7 < (uint *******)((uint)pppppppuVar23 & 0xfffffffc)) goto LAB_0ca56e36;
        pppppppuVar23 = (uint *******)ppppppuVar8[2];
        if (pppppppuVar23 != (uint *******)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar9 = (int)((ulonglong)uVar37 >> 0x20);
        *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + (int)pppppppuVar7;
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        ppppppuVar8 = *(uint *******)((int)uVar37 + 4);
        if (*(uint *******)(iVar9 + 0xc) < ppppppuVar8) {
          *(uint ********)(iVar9 + 0xc) = pppppppuVar7;
        }
        return ppppppuVar8;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *******)0x7 < pppppppuVar7) {
      ppppppuVar8 = (uint ******)(*(int *)(iVar9 + 8) + 1);
      *(uint *******)(iVar9 + 8) = ppppppuVar8;
      *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + (int)pppppppuVar7;
      return ppppppuVar8;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar37 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      pppppppuVar26 = (uint *******)pppppppuVar23[3];
      cVar36 = SBORROW4((int)pppppppuVar26,(int)ppppppuVar8);
      if (pppppppuVar26 == (uint *******)ppppppuVar8) {
        if (pppppppuVar23[1] < (uint ******)0x4) goto LAB_0ca56e04;
        pppppppuVar23 = (uint *******)((uint)pppppppuVar23[1] & 0xfffffffc);
        cVar36 = SBORROW4((int)pppppppuVar23,(int)pppppppuVar7);
        if (pppppppuVar7 <= pppppppuVar23) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar35 = '\0';
      ppppppuVar14 = (uint ******)0xca56e63;
      uVar37 = FUN_0ca3dfe4(0x2ccfdb94);
      pppppppuVar33 = pppppppuVar32;
      if (cVar35 != cVar36) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar9 = (int)((ulonglong)uVar37 >> 0x20);
      ppppppuVar19 = (uint ******)uVar37;
      pppppppuVar33[-1] = ppppppuVar14;
      pppppppuVar33[-2] = (uint ******)pppppppuVar33;
      pppppppuVar33[-3] = (uint ******)pppppppuVar26;
      pppppppuVar33[-4] = ppppppuVar8;
      pppppppuVar33[-5] = (uint ******)pppppppuVar23;
      pppppppuVar32 = pppppppuVar33 + -0x14;
      pppppppuVar33[-0x13] = (uint ******)0x0;
      pppppppuVar33[-0x12] = (uint ******)0x0;
      pppppppuVar33[-0x11] = (uint ******)0x0;
      pppppppuVar33[-0x10] = (uint ******)0x0;
      pppppppuVar33[-0xf] = (uint ******)0x0;
      pppppppuVar33[-0xe] = (uint ******)0x0;
      pppppppuVar33[-0x14] = (uint ******)0x0;
      FUN_0ca56f38(iVar9);
      FUN_0ca572b0(iVar9,0xca56dc9,pppppppuVar33 + -0x14);
      iVar28 = *(int *)(iVar9 + 0x14);
      pppppppuVar33[-0x10] = pppppppuVar33[-0x10] + 0x5c;
      iVar18 = *(int *)(iVar9 + 0x18);
      uVar10 = *(undefined4 *)(iVar9 + 0x164);
      pppppppuVar33[-0x14] = (uint ******)(iVar28 + 0x170);
      pppppppuVar33[-0xe] = (uint ******)(iVar18 + 0x170);
      FUN_0ca56148(pppppppuVar33 + -0xd,uVar10);
      pppppppuVar7 = (uint *******)((int)pppppppuVar33[-0x10] + (int)pppppppuVar33[-0xf]);
      cVar36 = SBORROW4((int)pppppppuVar7,(int)pppppppuVar33[-0x14]);
      pppppppuVar33[-0x10] = (uint ******)((int)pppppppuVar33[-0x10] - (int)pppppppuVar33[-8]);
      pppppppuVar33[-0xf] = (uint ******)((int)pppppppuVar33[-8] + (int)pppppppuVar33[-0xf]);
      if (pppppppuVar7 == (uint *******)pppppppuVar33[-0x14]) {
        ppppppuVar8 = pppppppuVar33[-0x13];
        ppppppuVar6 = pppppppuVar33[-0x12];
        ppppppuVar14 = pppppppuVar33[-0x11];
        *ppppppuVar19 = (uint *****)pppppppuVar33[-0x14];
        ppppppuVar19[1] = (uint *****)ppppppuVar8;
        ppppppuVar19[2] = (uint *****)ppppppuVar6;
        ppppppuVar19[3] = (uint *****)ppppppuVar14;
        ppppppuVar8 = pppppppuVar33[-0xf];
        ppppppuVar6 = pppppppuVar33[-0xe];
        ppppppuVar19[4] = (uint *****)pppppppuVar33[-0x10];
        ppppppuVar19[5] = (uint *****)ppppppuVar8;
        ppppppuVar19[6] = (uint *****)ppppppuVar6;
        return ppppppuVar19;
      }
      ppppppuVar19 = (uint ******)0xca56ef3;
      uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      ppppppuVar8 = (uint ******)0x0;
      pppppppuVar23 = (uint *******)0x0;
      if (cVar36 == '\0') {
        pppppppuVar33[-0x15] = ppppppuVar19;
        pppppppuVar33[-0x16] = (uint ******)(pppppppuVar33 + -0x14);
        pppppppuVar33[-0x17] = (uint ******)0x0;
        FUN_0ca5553c(uVar10,pppppppuVar33 + -0x1f);
        pppppppuVar33[-0x22] = pppppppuVar33[-0x1b];
        pppppppuVar33[-0x23] = pppppppuVar33[-0x1e];
        pppppppuVar33[-0x24] = pppppppuVar33[-0x1d];
        pppppppuVar33[-0x25] = pppppppuVar33[-0x1f];
        pppppppuVar33[-0x26] = pppppppuVar33[-0x1c];
        ppppppuVar8 = (uint ******)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return ppppppuVar8;
      }
    } while( true );
  }
  ppppppuStack_c = (uint ******)pppppppuVar26;
  pppppppuStack_10 = (uint *******)ppppppuVar6;
  pppppppuStack_14 = pppppppuVar7;
  if ((ppppppuVar8[0x59] == (uint *****)0x0) ||
     (ppppppuVar6 = (uint ******)FUN_0ca55ee0(), (int)ppppppuVar6 < 0)) {
    iVar9 = FUN_0ca42594(ppppppuVar8);
    if (iVar9 < 0) {
      ppppppuVar6 = (uint ******)0x0;
      pppppppuVar7 = (uint *******)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(ppppppuVar8,pppppppuVar23);
      ppppppuVar19 = pppppppuVar23[-1];
      pppppppuVar26 = (uint *******)((uint)ppppppuVar19 & 1);
      if (pppppppuVar26 == (uint *******)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        ppppppuVar19 = (uint ******)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,pppppppuVar23,uStack_38,uStack_34,puStack_30,
                     puStack_2c,ppppppuStack_28,pppppppuStack_24,ppppppuStack_20,ppppppuStack_1c);
        iVar9 = FUN_0ca42720(ppppppuVar8);
        if (iVar9 < 0) goto LAB_0ca56cc4;
        ppppppuVar8 = (uint ******)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return ppppppuVar8;
      }
      pppppppuVar23[-1] = (uint ******)((uint)ppppppuVar19 & 0xfffffffe);
      pppppuVar15 = (uint *****)((uint)ppppppuVar19 & 0xfffffffc);
      pppppppuVar7 = pppppppuVar23 + -2;
      ppppppuVar8[7] = (uint *****)((int)ppppppuVar8[7] - (int)pppppuVar15);
      ppppppuVar6 = (uint ******)((int)pppppppuVar7 + (int)pppppuVar15);
      ppppppuVar19 = (uint ******)ppppppuVar6[1];
      if ((int)ppppppuVar19 << 0x1e < 0) goto LAB_0ca56cce;
      pppppppuVar26 = (uint *******)((int)ppppppuVar19 << 0x1f);
      if ((int)pppppppuVar26 < 0) {
        *ppppppuVar6 = pppppuVar15;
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
        pppppuVar24 = ppppppuVar6[2];
        ppppppuVar14[2] = pppppuVar24;
        if (pppppuVar24 != (uint *****)0x0) {
          pppppuVar24[3] = (uint ****)ppppppuVar6[3];
        }
        pppppuVar15 = (uint *****)((int)pppppuVar15 + (int)ppppppuVar19);
        pppppppuVar23[-1] = (uint ******)((uint)pppppppuVar23[-1] & 3 | (uint)pppppuVar15);
        *pppppppuVar26 = (uint ******)pppppuVar15;
        ppppppuVar6 = (uint ******)pppppppuVar26;
      }
      if ((int)pppppppuVar23[-1] << 0x1e < 0) {
        pppppppuVar7 = (uint *******)((int)pppppppuVar7 - (int)pppppppuVar23[-2]);
        ppppppuVar19 = pppppppuVar7[1];
        pppppppuVar26 = (uint *******)((int)ppppppuVar19 << 0x1f);
        if ((int)pppppppuVar26 < 0) goto LAB_0ca56ce2;
        if (pppppppuVar23[-2] != (uint ******)((uint)ppppppuVar19 & 0xfffffffc)) goto LAB_0ca56ce2;
        ppppppuVar14 = pppppppuVar7[3];
        if (ppppppuVar14 == (uint ******)0x0) goto LAB_0ca56d0c;
        ppppppuVar17 = pppppppuVar7[2];
        ppppppuVar14[2] = (uint *****)ppppppuVar17;
        if (ppppppuVar17 != (uint ******)0x0) {
          ppppppuVar17[3] = (uint *****)pppppppuVar7[3];
        }
        pppppuVar15 = (uint *****)((int)pppppuVar15 + (int)((uint)ppppppuVar19 & 0xfffffffc));
        pppppppuVar7[1] = (uint ******)((uint)pppppppuVar7[1] & 3 | (uint)pppppuVar15);
        *ppppppuVar6 = pppppuVar15;
      }
      ppppppuVar6 = pppppppuVar7[1];
      ppppppuVar14 = (uint ******)((uint)ppppppuVar6 & 0xfffffffc);
      ppppppuVar19 = ppppppuVar6;
      if (ppppppuVar14 < (uint ******)0x10) goto LAB_0ca56cec;
      ppppppuVar19 = (uint ******)((int)ppppppuVar6 << 0x1f);
      if ((int)ppppppuVar19 < 0) goto LAB_0ca56cf8;
      if (ppppppuVar14 < (uint ******)0x400000) {
        iVar28 = (0x1f - LZCOUNT((uint)ppppppuVar6 >> 4)) * 0x10;
        iVar9 = iVar28 + 0x2c;
      }
      else {
        iVar9 = 0x14c;
        iVar28 = 0x120;
      }
      ppppppuVar19 = (uint ******)(iVar28 + (int)ppppppuVar8);
      uVar37 = CONCAT44((uint ******)(iVar9 + (int)ppppppuVar8),pppppppuVar7);
      ppppppuVar17 = (uint ******)(iVar9 + (int)ppppppuVar8);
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
    while (ppppppuVar6 = (uint ******)FUN_0ca42720(ppppppuVar8), (int)ppppppuVar6 < 0) {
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
      pppppuVar15 = (uint *****)uVar37;
      ppppppuVar19[0xd] = pppppuVar15;
      pppppuVar15[2] = (uint ****)ppppppuVar14;
      pppppuVar15[3] = (uint ****)((ulonglong)uVar37 >> 0x20);
    }
  }
  return ppppppuVar6;
}


