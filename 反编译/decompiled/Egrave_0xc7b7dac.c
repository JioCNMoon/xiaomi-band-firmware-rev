/* Egrave @ 0xc7b7dac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void Egrave(undefined4 param_1,undefined4 param_2,uint **param_3,uint **param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint **ppuVar8;
  uint **ppuVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 extraout_r1;
  int **ppiVar12;
  int *piVar13;
  uint **extraout_r1_00;
  uint uVar14;
  int **ppiVar15;
  int iVar16;
  byte *pbVar17;
  undefined1 uVar18;
  int **ppiVar19;
  int **ppiVar20;
  int **ppiVar21;
  int unaff_r4;
  uint **unaff_r5;
  uint *unaff_r6;
  undefined4 uVar22;
  int **unaff_r8;
  undefined4 uVar23;
  uint **unaff_r9;
  char in_OV;
  bool bVar24;
  undefined8 uVar25;
  
  func_0x0c1241d4(_DAT_0c7b7de4,0x1f0);
  do {
    ppuVar8 = (uint **)((int)&uRam0000000c + 2);
    if (in_OV == '\0') {
      func_0x0c7b607c(3,uRam0c7b7df8,uRam0c7b7de8);
      func_0x0c7b607c(3,uRam0c7b7df0,uRam0c7b7dd8,0x415);
      func_0x0c7a2260();
      return;
    }
    in_OV = SBORROW4(unaff_r4,200);
  } while (199 < unaff_r4);
  uRam0000002e = SUB42(extraout_r1_00,0);
  uRam00000030 = (undefined2)((uint)extraout_r1_00 >> 0x10);
  *(short *)(unaff_r5 + 4) = (short)param_3;
  ppuVar9 = extraout_r1_00;
  while (*(char *)(ppuVar9 + 3) == '\0') {
    while( true ) {
      ppuVar8 = param_4;
      *(char *)(param_3 + 3) = (char)unaff_r4;
      *(bool *)(ppuVar8 + 3) = unaff_r5 == ppuVar8;
      *(char *)(ppuVar9 + 3) = (char)unaff_r4;
      if ((unaff_r5 == ppuVar8) || (param_3 = (uint **)ppuVar8[2], *(char *)(param_3 + 3) != '\0'))
      goto code_r0x0c7b7796;
      param_4 = (uint **)param_3[2];
      ppuVar9 = (uint **)*param_4;
      unaff_r9 = param_4;
      if (param_3 != ppuVar9) break;
      ppuVar9 = (uint **)param_4[1];
      if ((ppuVar9 == (uint **)0x0) || (*(char *)(ppuVar9 + 3) != '\0')) {
        if ((uint **)*param_3 != ppuVar8) {
          ppuVar8 = (uint **)param_3[1];
          puVar1 = *ppuVar8;
          param_3[1] = puVar1;
          if (puVar1 != (uint *)0x0) {
            puVar1[2] = (uint)param_3;
            param_4 = (uint **)param_3[2];
          }
          ppuVar8[2] = (uint *)param_4;
          ppuVar9 = (uint **)*param_4;
          if (param_3 == ppuVar9) {
            *param_4 = (uint *)ppuVar8;
          }
          if (param_3 != ppuVar9) {
            param_4[1] = (uint *)ppuVar8;
          }
          *ppuVar8 = (uint *)param_3;
          param_3[2] = (uint *)ppuVar8;
          param_3 = ppuVar8;
        }
        puVar1 = param_3[2];
        *(undefined1 *)(param_3 + 3) = 1;
        *(undefined1 *)(puVar1 + 3) = 0;
        uVar14 = *puVar1;
        uVar10 = *(uint *)(uVar14 + 4);
        *puVar1 = uVar10;
        if (uVar10 != 0) {
          *(uint **)(uVar10 + 8) = puVar1;
        }
        puVar11 = (uint *)puVar1[2];
        *(uint **)(uVar14 + 8) = puVar11;
        puVar2 = (uint *)*puVar11;
        if (puVar1 == puVar2) {
          *puVar11 = uVar14;
        }
        if (puVar1 != puVar2) {
          puVar11[1] = uVar14;
        }
        *(uint **)(uVar14 + 4) = puVar1;
        puVar1[2] = uVar14;
        goto code_r0x0c7b7796;
      }
    }
    if (ppuVar9 == (uint **)0x0) break;
  }
  if ((uint **)*param_3 == ppuVar8) {
    puVar1 = ppuVar8[1];
    *param_3 = puVar1;
    if (puVar1 != (uint *)0x0) {
      puVar1[2] = (uint)param_3;
      param_4 = (uint **)param_3[2];
    }
    ppuVar8[2] = (uint *)param_4;
    ppuVar9 = (uint **)*param_4;
    if (param_3 == ppuVar9) {
      *param_4 = (uint *)ppuVar8;
    }
    if (param_3 != ppuVar9) {
      param_4[1] = (uint *)ppuVar8;
    }
    ppuVar8[1] = (uint *)param_3;
    param_3[2] = (uint *)ppuVar8;
    unaff_r9 = (uint **)ppuVar8[2];
    param_3 = ppuVar8;
  }
  *(undefined1 *)(param_3 + 3) = 1;
  puVar2 = unaff_r9[1];
  *(undefined1 *)(unaff_r9 + 3) = 0;
  puVar1 = (uint *)*puVar2;
  unaff_r9[1] = puVar1;
  if (puVar1 != (uint *)0x0) {
    puVar1[2] = (uint)unaff_r9;
  }
  puVar1 = unaff_r9[2];
  puVar2[2] = (uint)puVar1;
  ppuVar8 = (uint **)*puVar1;
  if (unaff_r9 == ppuVar8) {
    *puVar1 = (uint)puVar2;
  }
  if (unaff_r9 != ppuVar8) {
    puVar1[1] = (uint)puVar2;
  }
  *puVar2 = (uint)unaff_r9;
  unaff_r9[2] = puVar2;
code_r0x0c7b7796:
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  piVar3 = (int *)func_0x0c139020(1,0x88);
  ppiVar19 = (int **)0x29d;
  func_0x0c7b6058(1,uRam0c7b785c,uRam0c7b7858);
  *piVar3 = (int)unaff_r8;
  unaff_r8[4] = piVar3;
  iVar4 = func_0x0c2239e8(*(undefined4 *)(unaff_r4 + 0xc),piVar3);
  if (iVar4 != 0) goto code_r0x0c7b7b14;
  iVar5 = func_0x0c223bd8(piVar3,uRam0c7b7860,unaff_r6[1],(int)unaff_r6[1] >> 0x1f);
  if (iVar5 == 0) {
    return;
  }
  func_0x0c1241d4(uRam0c7b7864,0x2a5,0);
  if (*unaff_r6 == 0) goto code_r0x0c7b782e;
  uVar25 = func_0x0c7a1f20(piVar3);
  uVar6 = (undefined4)uVar25;
  uVar22 = *(undefined4 *)*unaff_r6;
  uVar23 = ((undefined4 *)*unaff_r6)[1];
  iVar5 = func_0x0c7a0fb8(uVar6,(int)((ulonglong)uVar25 >> 0x20),uVar22,uVar23);
  func_0x0c7b6058(1,uRam0c7b7854,uRam0c7b7850,0x252);
  if (iVar5 != 7) goto code_r0x0c7b782e;
  iVar5 = func_0x0c7a10a4(uVar6,extraout_r1,uVar22,uVar23);
  if (iVar5 == 0) {
    func_0x0c7b607c(3,uRam0c7b7c28,uRam0c7b7c24,0x25a);
    goto code_r0x0c7b782e;
  }
  ppiVar19 = (int **)func_0x0c4c8604();
  if ((int **)((int)&piRam00000008 + 2) < ppiVar19) {
    uVar10 = func_0x0c6896b8((uint)(ppiVar19 + 4) & 0xfffffff0);
    puRam0000001c = (uint *)((uint)(ppiVar19 + 4) & 0xfffffff0 | 1);
    piRam00000020 = ppiVar19;
    uRam00000024 = uVar10;
code_r0x0c7b7aa8:
    uVar10 = func_0x0c4c7dd4(uVar10,iVar5,ppiVar19);
  }
  else {
    puRam0000001c = (uint *)CONCAT31(puRam0000001c._1_3_,(char)((int)ppiVar19 << 1));
    uVar10 = 0x1d;
    if (ppiVar19 != (int **)0x0) goto code_r0x0c7b7aa8;
  }
  unaff_r9 = &puRam0000001c;
  *(undefined1 *)(uVar10 + (int)ppiVar19) = 0;
  puRam00000004 = puRam0000001c;
  piRam00000008 = piRam00000020;
  uRam0000000c = uRam00000024;
  func_0x0c7a1130(uVar6,iVar5);
  if ((int)puRam00000004 << 0x1f < 0) {
    if (piRam00000008 == (int **)0x0) {
      func_0x0c6888b8(uRam0000000c,(uint)puRam00000004 & 0xfffffffe);
      goto code_r0x0c7b782e;
    }
  }
  else if ((byte)puRam00000004 >> 1 == 0) {
code_r0x0c7b782e:
    func_0x0c7a2260(piVar3,uRam00000058,0xca,uRam0c7b7868);
    return;
  }
  uRam00000010 = (uint)puRam00000004;
  piRam00000014 = piRam00000008;
  uRam00000018 = uRam0000000c;
  unaff_r6 = (uint *)func_0x0c6896b8(0x18);
  if (unaff_r6 == (uint *)0x0) {
    if ((int)(uRam00000000 << 0x1f) < 0) {
      func_0x0c6888b8(piRam00000008,uRam00000000 & 0xfffffffe);
    }
  }
  else {
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    unaff_r6[4] = 0;
    unaff_r6[5] = 0;
  }
  uVar10 = uRam00000018;
  ppiVar19 = piRam00000014;
  *unaff_r6 = uRam00000010;
  unaff_r6[1] = (uint)ppiVar19;
  unaff_r6[2] = uVar10;
  uVar10 = uRam00000058;
  unaff_r6[3] = 0;
  unaff_r6[5] = uVar10;
  ppiVar19 = &piRam00000020;
  ppiVar21 = ppiVar19;
  if (piRam00000020 != (int **)0x0) {
    puVar1 = (uint *)piRam00000020[4];
    bVar24 = puVar1 <= unaff_r6;
    ppiVar21 = piRam00000020;
    if (bVar24) goto code_r0x0c7b7914;
    while (ppiVar20 = (int **)*ppiVar21, ppiVar19 = ppiVar21, ppiVar20 != (int **)0x0) {
      while( true ) {
        puVar1 = (uint *)ppiVar20[4];
        bVar24 = puVar1 <= unaff_r6;
        ppiVar21 = ppiVar20;
        if (!bVar24) break;
code_r0x0c7b7914:
        if (!bVar24 || unaff_r6 == puVar1) {
          unaff_r8 = ppiVar19;
          if (*ppiVar19 != (int *)0x0) goto code_r0x0c7b79f2;
          goto code_r0x0c7b7922;
        }
        ppiVar20 = (int **)ppiVar21[1];
        ppiVar19 = ppiVar21 + 1;
        if (ppiVar20 == (int **)0x0) goto code_r0x0c7b7922;
      }
    }
  }
code_r0x0c7b7922:
  ppiVar20 = (int **)func_0x0c6896b8(0x14);
  *ppiVar20 = (int *)0x0;
  ppiVar20[1] = (int *)0x0;
  ppiVar20[2] = (int *)ppiVar21;
  ppiVar20[4] = (int *)unaff_r6;
  *ppiVar19 = (int *)ppiVar20;
  ppiVar21 = piRam00000020;
  puVar1 = (uint *)*puRam0000001c;
  if (puVar1 != (uint *)0x0) {
    ppiVar20 = (int **)*ppiVar19;
    puRam0000001c = puVar1;
  }
  bVar24 = ppiVar20 == piRam00000020;
  if (bVar24) {
    puVar1 = (uint *)((int)&uRam00000000 + 1);
  }
  uVar18 = SUB41(puVar1,0);
  if (!bVar24) {
    uVar18 = 0;
  }
  *(undefined1 *)(ppiVar20 + 3) = uVar18;
  if (!bVar24) {
    do {
      ppiVar15 = (int **)ppiVar20[2];
      if (*(char *)(ppiVar15 + 3) != '\0') break;
      ppiVar19 = (int **)ppiVar15[2];
      ppiVar12 = (int **)*ppiVar19;
      if (ppiVar15 == ppiVar12) {
        ppiVar12 = (int **)ppiVar19[1];
        if ((ppiVar12 == (int **)0x0) || (*(char *)(ppiVar12 + 3) != '\0')) {
          if ((int **)*ppiVar15 != ppiVar20) {
            ppiVar20 = (int **)ppiVar15[1];
            piVar3 = *ppiVar20;
            ppiVar15[1] = piVar3;
            ppiVar21 = ppiVar19;
            if (piVar3 != (int *)0x0) {
              piVar3[2] = (int)ppiVar15;
              ppiVar21 = (int **)ppiVar15[2];
            }
            ppiVar20[2] = (int *)ppiVar21;
            ppiVar12 = (int **)*ppiVar21;
            if (ppiVar15 == ppiVar12) {
              *ppiVar21 = (int *)ppiVar20;
            }
            if (ppiVar15 != ppiVar12) {
              ppiVar21[1] = (int *)ppiVar20;
            }
            *ppiVar20 = (int *)ppiVar15;
            ppiVar15[2] = (int *)ppiVar20;
            ppiVar15 = ppiVar20;
          }
          piVar3 = ppiVar15[2];
          *(undefined1 *)(ppiVar15 + 3) = 1;
          *(undefined1 *)(piVar3 + 3) = 0;
          iVar16 = *piVar3;
          iVar5 = *(int *)(iVar16 + 4);
          *piVar3 = iVar5;
          if (iVar5 != 0) {
            *(int **)(iVar5 + 8) = piVar3;
          }
          piVar13 = (int *)piVar3[2];
          *(int **)(iVar16 + 8) = piVar13;
          piVar7 = (int *)*piVar13;
          if (piVar3 == piVar7) {
            *piVar13 = iVar16;
          }
          if (piVar3 != piVar7) {
            piVar13[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar3;
          piVar3[2] = iVar16;
          break;
        }
      }
      else {
        unaff_r8 = ppiVar19;
        if (ppiVar12 == (int **)0x0) goto code_r0x0c7b7b20;
        if (*(char *)(ppiVar12 + 3) != '\0') goto code_r0x0c7b7b20;
      }
      *(undefined1 *)(ppiVar15 + 3) = 1;
      *(bool *)(ppiVar19 + 3) = ppiVar21 == ppiVar19;
      *(undefined1 *)(ppiVar12 + 3) = 1;
      ppiVar20 = ppiVar19;
    } while (ppiVar21 != ppiVar19);
  }
  while( true ) {
    *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
    unaff_r8 = ppiVar19;
code_r0x0c7b79f2:
    ppiVar19 = *(int ***)(iVar4 + 0x10);
    if (ppiVar19 == (int **)((int)&puRam00000004 + 1)) break;
    func_0x0c1241d4(uRam0c7b7c2c,0x26d,0);
code_r0x0c7b7b14:
    ppiVar15 = (int **)0x0;
    ppiVar20 = (int **)func_0x0c1241d4(uRam0c7b7c2c,0x2a2);
code_r0x0c7b7b20:
    if ((int **)*ppiVar15 == ppiVar20) {
      piVar3 = ppiVar20[1];
      *ppiVar15 = piVar3;
      if (piVar3 != (int *)0x0) {
        piVar3[2] = (int)ppiVar15;
        ppiVar19 = (int **)ppiVar15[2];
      }
      ppiVar20[2] = (int *)ppiVar19;
      ppiVar21 = (int **)*ppiVar19;
      if (ppiVar15 == ppiVar21) {
        *ppiVar19 = (int *)ppiVar20;
      }
      if (ppiVar15 != ppiVar21) {
        ppiVar19[1] = (int *)ppiVar20;
      }
      ppiVar20[1] = (int *)ppiVar15;
      ppiVar15[2] = (int *)ppiVar20;
      ppiVar15 = ppiVar20;
      unaff_r8 = (int **)ppiVar20[2];
    }
    ppiVar19 = unaff_r8;
    *(undefined1 *)(ppiVar15 + 3) = 1;
    piVar7 = ppiVar19[1];
    *(undefined1 *)(ppiVar19 + 3) = 0;
    piVar3 = (int *)*piVar7;
    ppiVar19[1] = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = (int)ppiVar19;
    }
    piVar3 = ppiVar19[2];
    piVar7[2] = (int)piVar3;
    ppiVar21 = (int **)*piVar3;
    if (ppiVar19 == ppiVar21) {
      *piVar3 = (int)piVar7;
    }
    if (ppiVar19 != ppiVar21) {
      piVar3[1] = (int)piVar7;
    }
    *piVar7 = (int)ppiVar19;
    ppiVar19[2] = piVar7;
  }
  func_0x0c7b6058(1,uRam0c7b7c10,uRam0c7b7c0c,0x270);
  puRam0000001c = (uint *)CONCAT31(puRam0000001c._1_3_,0x83);
  if ((int)((uint)(byte)*unaff_r6 << 0x1f) < 0) {
    piRam00000020 = (int **)unaff_r6[1];
    pbVar17 = (byte *)unaff_r6[2];
  }
  else {
    pbVar17 = (byte *)((int)unaff_r6 + 1);
    piRam00000020 = (int **)(uint)(byte)((byte)*unaff_r6 >> 1);
  }
  uRam0000002c = SUB42(pbVar17,0);
  uRam0000002e = (undefined2)((uint)pbVar17 >> 0x10);
  func_0x0c2286d8(*(undefined4 *)(iVar4 + 0x18),0,unaff_r9,uRam0c7b7c14);
  return;
}

