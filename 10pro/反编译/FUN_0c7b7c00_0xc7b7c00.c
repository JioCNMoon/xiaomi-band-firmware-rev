// FUN_0c7b7c00 @ 0xc7b7c00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c7b7c00(undefined4 param_1,undefined4 param_2,uint param_3,uint **param_4)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint **ppuVar8;
  uint **ppuVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 extraout_r1;
  int **ppiVar12;
  int *piVar13;
  undefined4 extraout_r1_00;
  uint **extraout_r1_01;
  uint uVar14;
  int **ppiVar15;
  int iVar16;
  byte *pbVar17;
  uint **ppuVar18;
  undefined1 uVar19;
  int **ppiVar20;
  int **ppiVar21;
  int **ppiVar22;
  int unaff_r4;
  uint **unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  undefined4 uVar23;
  int **unaff_r8;
  undefined4 uVar24;
  uint **unaff_r9;
  bool in_ZR;
  bool in_CY;
  bool bVar25;
  char cVar26;
  undefined8 uVar27;
  
  if (!in_CY || in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x0c7b7c02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((uint)*(byte *)((int)param_4 + 0xc7b7c06) * 2 + 0xc7b7c06))();
    return;
  }
  cVar26 = SBORROW4(param_3,7);
  if (param_3 < 8) {
    FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399);
    uVar7 = app_weather_get_local_icon(*(undefined4 *)(unaff_r4 + 0x30));
    BLE_DISABLE_TIMEOUT(unaff_r7 + 8,uVar7);
    KEY_BOARD();
    BLE_DISABLE_PROFILE_TIMEOUT
              (uVar7,0x2cb5f484,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c7a21a8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r7 + 0x28),unaff_r7 + 8);
    BleTurningOff(uVar7,extraout_r1_00,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc)
                 );
    return;
  }
  ppuVar18 = (uint **)0x0;
  FUN_0c124180(0x2cc8d9bc,0x1f0);
  do {
    ppuVar8 = (uint **)((int)&uRam0000000c + 2);
    if (cVar26 == '\0') {
      FUN_0c7b6028(3,0x2cc8e520,0x2cc8e50c);
      FUN_0c7b6028(3,0x2cc8e564,0x2cc8e494,0x415);
      charger_fault_proc();
      return;
    }
    cVar26 = SBORROW4(unaff_r4,200);
  } while (199 < unaff_r4);
  uRam0000002e = SUB42(extraout_r1_01,0);
  uRam00000030 = (undefined2)((uint)extraout_r1_01 >> 0x10);
  *(short *)(unaff_r5 + 4) = (short)ppuVar18;
  ppuVar9 = extraout_r1_01;
  while (*(char *)(ppuVar9 + 3) == '\0') {
    while( true ) {
      ppuVar8 = param_4;
      *(char *)(ppuVar18 + 3) = (char)unaff_r4;
      *(bool *)(ppuVar8 + 3) = unaff_r5 == ppuVar8;
      *(char *)(ppuVar9 + 3) = (char)unaff_r4;
      if ((unaff_r5 == ppuVar8) || (ppuVar18 = (uint **)ppuVar8[2], *(char *)(ppuVar18 + 3) != '\0')
         ) goto LAB_0c7b7742;
      param_4 = (uint **)ppuVar18[2];
      ppuVar9 = (uint **)*param_4;
      unaff_r9 = param_4;
      if (ppuVar18 != ppuVar9) break;
      ppuVar9 = (uint **)param_4[1];
      if ((ppuVar9 == (uint **)0x0) || (*(char *)(ppuVar9 + 3) != '\0')) {
        if ((uint **)*ppuVar18 != ppuVar8) {
          ppuVar8 = (uint **)ppuVar18[1];
          puVar1 = *ppuVar8;
          ppuVar18[1] = puVar1;
          if (puVar1 != (uint *)0x0) {
            puVar1[2] = (uint)ppuVar18;
            param_4 = (uint **)ppuVar18[2];
          }
          ppuVar8[2] = (uint *)param_4;
          ppuVar9 = (uint **)*param_4;
          if (ppuVar18 == ppuVar9) {
            *param_4 = (uint *)ppuVar8;
          }
          if (ppuVar18 != ppuVar9) {
            param_4[1] = (uint *)ppuVar8;
          }
          *ppuVar8 = (uint *)ppuVar18;
          ppuVar18[2] = (uint *)ppuVar8;
          ppuVar18 = ppuVar8;
        }
        puVar1 = ppuVar18[2];
        *(undefined1 *)(ppuVar18 + 3) = 1;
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
        goto LAB_0c7b7742;
      }
    }
    if (ppuVar9 == (uint **)0x0) break;
  }
  if ((uint **)*ppuVar18 == ppuVar8) {
    puVar1 = ppuVar8[1];
    *ppuVar18 = puVar1;
    if (puVar1 != (uint *)0x0) {
      puVar1[2] = (uint)ppuVar18;
      param_4 = (uint **)ppuVar18[2];
    }
    ppuVar8[2] = (uint *)param_4;
    ppuVar9 = (uint **)*param_4;
    if (ppuVar18 == ppuVar9) {
      *param_4 = (uint *)ppuVar8;
    }
    if (ppuVar18 != ppuVar9) {
      param_4[1] = (uint *)ppuVar8;
    }
    ppuVar8[1] = (uint *)ppuVar18;
    ppuVar18[2] = (uint *)ppuVar8;
    unaff_r9 = (uint **)ppuVar8[2];
    ppuVar18 = ppuVar8;
  }
  *(undefined1 *)(ppuVar18 + 3) = 1;
  puVar2 = unaff_r9[1];
  *(undefined1 *)(unaff_r9 + 3) = 0;
  puVar1 = (uint *)*puVar2;
  unaff_r9[1] = puVar1;
  if (puVar1 != (uint *)0x0) {
    puVar1[2] = (uint)unaff_r9;
  }
  puVar1 = unaff_r9[2];
  puVar2[2] = (uint)puVar1;
  ppuVar18 = (uint **)*puVar1;
  if (unaff_r9 == ppuVar18) {
    *puVar1 = (uint)puVar2;
  }
  if (unaff_r9 != ppuVar18) {
    puVar1[1] = (uint)puVar2;
  }
  *puVar2 = (uint)unaff_r9;
  unaff_r9[2] = puVar2;
LAB_0c7b7742:
  *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
  piVar3 = (int *)async_complete_screen_state_change(1,0x88);
  ppiVar20 = (int **)0x29d;
  FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c);
  *piVar3 = (int)unaff_r8;
  unaff_r8[4] = piVar3;
  iVar4 = FUN_0c223994(*(undefined4 *)(unaff_r4 + 0xc),piVar3);
  if (iVar4 != 0) goto LAB_0c7b7ac0;
  iVar5 = FUN_0c223b84(piVar3,&UNK_0c876f3d,unaff_r6[1],(int)unaff_r6[1] >> 0x1f);
  if (iVar5 == 0) {
    return;
  }
  FUN_0c124180(0x2cc8d9bc,0x2a5,0);
  if (*unaff_r6 == 0) goto LAB_0c7b77da;
  uVar27 = app_weather_get_local_icon(piVar3);
  uVar7 = (undefined4)uVar27;
  uVar23 = *(undefined4 *)*unaff_r6;
  uVar24 = ((undefined4 *)*unaff_r6)[1];
  iVar5 = FUN_0c7a0f64(uVar7,(int)((ulonglong)uVar27 >> 0x20),uVar23,uVar24);
  FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252);
  if (iVar5 != 7) goto LAB_0c7b77da;
  iVar5 = ALA_DeInit(uVar7,extraout_r1,uVar23,uVar24);
  if (iVar5 == 0) {
    FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
    goto LAB_0c7b77da;
  }
  ppiVar20 = (int **)func_0x0c4c85b0();
  if ((int **)((int)&piRam00000008 + 2) < ppiVar20) {
    uVar10 = FUN_0c689664((uint)(ppiVar20 + 4) & 0xfffffff0);
    puRam0000001c = (uint *)((uint)(ppiVar20 + 4) & 0xfffffff0 | 1);
    piRam00000020 = ppiVar20;
    uRam00000024 = uVar10;
LAB_0c7b7a54:
    uVar10 = func_0x0c4c7d80(uVar10,iVar5,ppiVar20);
  }
  else {
    puRam0000001c = (uint *)CONCAT31(puRam0000001c._1_3_,(char)((int)ppiVar20 << 1));
    uVar10 = 0x1d;
    if (ppiVar20 != (int **)0x0) goto LAB_0c7b7a54;
  }
  unaff_r9 = &puRam0000001c;
  *(undefined1 *)(uVar10 + (int)ppiVar20) = 0;
  puRam00000004 = puRam0000001c;
  piRam00000008 = piRam00000020;
  uRam0000000c = uRam00000024;
  FUN_0c7a10dc(uVar7,iVar5);
  if ((int)puRam00000004 << 0x1f < 0) {
    if (piRam00000008 == (int **)0x0) {
      FUN_0c688864(uRam0000000c,(uint)puRam00000004 & 0xfffffffe);
      goto LAB_0c7b77da;
    }
  }
  else if ((byte)puRam00000004 >> 1 == 0) {
LAB_0c7b77da:
    charger_fault_proc(piVar3,uRam00000058,0xca,0x2cc8e460);
    return;
  }
  uRam00000010 = (uint)puRam00000004;
  piRam00000014 = piRam00000008;
  uRam00000018 = uRam0000000c;
  unaff_r6 = (uint *)FUN_0c689664(0x18);
  if (unaff_r6 == (uint *)0x0) {
    if ((int)(uRam00000000 << 0x1f) < 0) {
      FUN_0c688864(piRam00000008,uRam00000000 & 0xfffffffe);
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
  ppiVar20 = piRam00000014;
  *unaff_r6 = uRam00000010;
  unaff_r6[1] = (uint)ppiVar20;
  unaff_r6[2] = uVar10;
  uVar10 = uRam00000058;
  unaff_r6[3] = 0;
  unaff_r6[5] = uVar10;
  ppiVar20 = &piRam00000020;
  ppiVar22 = ppiVar20;
  if (piRam00000020 != (int **)0x0) {
    puVar1 = (uint *)piRam00000020[4];
    bVar25 = puVar1 <= unaff_r6;
    ppiVar22 = piRam00000020;
    if (bVar25) goto LAB_0c7b78c0;
    while (ppiVar21 = (int **)*ppiVar22, ppiVar20 = ppiVar22, ppiVar21 != (int **)0x0) {
      while( true ) {
        puVar1 = (uint *)ppiVar21[4];
        bVar25 = puVar1 <= unaff_r6;
        ppiVar22 = ppiVar21;
        if (!bVar25) break;
LAB_0c7b78c0:
        if (!bVar25 || unaff_r6 == puVar1) {
          unaff_r8 = ppiVar20;
          if (*ppiVar20 != (int *)0x0) goto LAB_0c7b799e;
          goto LAB_0c7b78ce;
        }
        ppiVar21 = (int **)ppiVar22[1];
        ppiVar20 = ppiVar22 + 1;
        if (ppiVar21 == (int **)0x0) goto LAB_0c7b78ce;
      }
    }
  }
LAB_0c7b78ce:
  ppiVar21 = (int **)FUN_0c689664(0x14);
  *ppiVar21 = (int *)0x0;
  ppiVar21[1] = (int *)0x0;
  ppiVar21[2] = (int *)ppiVar22;
  ppiVar21[4] = (int *)unaff_r6;
  *ppiVar20 = (int *)ppiVar21;
  ppiVar22 = piRam00000020;
  puVar1 = (uint *)*puRam0000001c;
  if (puVar1 != (uint *)0x0) {
    ppiVar21 = (int **)*ppiVar20;
    puRam0000001c = puVar1;
  }
  bVar25 = ppiVar21 == piRam00000020;
  if (bVar25) {
    puVar1 = (uint *)((int)&uRam00000000 + 1);
  }
  uVar19 = SUB41(puVar1,0);
  if (!bVar25) {
    uVar19 = 0;
  }
  *(undefined1 *)(ppiVar21 + 3) = uVar19;
  if (!bVar25) {
    do {
      ppiVar15 = (int **)ppiVar21[2];
      if (*(char *)(ppiVar15 + 3) != '\0') break;
      ppiVar20 = (int **)ppiVar15[2];
      ppiVar12 = (int **)*ppiVar20;
      if (ppiVar15 == ppiVar12) {
        ppiVar12 = (int **)ppiVar20[1];
        if ((ppiVar12 == (int **)0x0) || (*(char *)(ppiVar12 + 3) != '\0')) {
          if ((int **)*ppiVar15 != ppiVar21) {
            ppiVar21 = (int **)ppiVar15[1];
            piVar3 = *ppiVar21;
            ppiVar15[1] = piVar3;
            ppiVar22 = ppiVar20;
            if (piVar3 != (int *)0x0) {
              piVar3[2] = (int)ppiVar15;
              ppiVar22 = (int **)ppiVar15[2];
            }
            ppiVar21[2] = (int *)ppiVar22;
            ppiVar12 = (int **)*ppiVar22;
            if (ppiVar15 == ppiVar12) {
              *ppiVar22 = (int *)ppiVar21;
            }
            if (ppiVar15 != ppiVar12) {
              ppiVar22[1] = (int *)ppiVar21;
            }
            *ppiVar21 = (int *)ppiVar15;
            ppiVar15[2] = (int *)ppiVar21;
            ppiVar15 = ppiVar21;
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
          piVar6 = (int *)*piVar13;
          if (piVar3 == piVar6) {
            *piVar13 = iVar16;
          }
          if (piVar3 != piVar6) {
            piVar13[1] = iVar16;
          }
          *(int **)(iVar16 + 4) = piVar3;
          piVar3[2] = iVar16;
          break;
        }
      }
      else {
        unaff_r8 = ppiVar20;
        if (ppiVar12 == (int **)0x0) goto LAB_0c7b7acc;
        if (*(char *)(ppiVar12 + 3) != '\0') goto LAB_0c7b7acc;
      }
      *(undefined1 *)(ppiVar15 + 3) = 1;
      *(bool *)(ppiVar20 + 3) = ppiVar22 == ppiVar20;
      *(undefined1 *)(ppiVar12 + 3) = 1;
      ppiVar21 = ppiVar20;
    } while (ppiVar22 != ppiVar20);
  }
  while( true ) {
    *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
    unaff_r8 = ppiVar20;
LAB_0c7b799e:
    ppiVar20 = *(int ***)(iVar4 + 0x10);
    if (ppiVar20 == (int **)((int)&puRam00000004 + 1)) break;
    FUN_0c124180(0x2cc8d9bc,0x26d,0);
LAB_0c7b7ac0:
    ppiVar15 = (int **)0x0;
    ppiVar21 = (int **)FUN_0c124180(0x2cc8d9bc,0x2a2);
LAB_0c7b7acc:
    if ((int **)*ppiVar15 == ppiVar21) {
      piVar3 = ppiVar21[1];
      *ppiVar15 = piVar3;
      if (piVar3 != (int *)0x0) {
        piVar3[2] = (int)ppiVar15;
        ppiVar20 = (int **)ppiVar15[2];
      }
      ppiVar21[2] = (int *)ppiVar20;
      ppiVar22 = (int **)*ppiVar20;
      if (ppiVar15 == ppiVar22) {
        *ppiVar20 = (int *)ppiVar21;
      }
      if (ppiVar15 != ppiVar22) {
        ppiVar20[1] = (int *)ppiVar21;
      }
      ppiVar21[1] = (int *)ppiVar15;
      ppiVar15[2] = (int *)ppiVar21;
      ppiVar15 = ppiVar21;
      unaff_r8 = (int **)ppiVar21[2];
    }
    ppiVar20 = unaff_r8;
    *(undefined1 *)(ppiVar15 + 3) = 1;
    piVar6 = ppiVar20[1];
    *(undefined1 *)(ppiVar20 + 3) = 0;
    piVar3 = (int *)*piVar6;
    ppiVar20[1] = piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3[2] = (int)ppiVar20;
    }
    piVar3 = ppiVar20[2];
    piVar6[2] = (int)piVar3;
    ppiVar22 = (int **)*piVar3;
    if (ppiVar20 == ppiVar22) {
      *piVar3 = (int)piVar6;
    }
    if (ppiVar20 != ppiVar22) {
      piVar3[1] = (int)piVar6;
    }
    *piVar6 = (int)ppiVar20;
    ppiVar20[2] = piVar6;
  }
  FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270);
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
  FUN_0c228684(*(undefined4 *)(iVar4 + 0x18),0,unaff_r9,uRam0c7b7bc0);
  return;
}


