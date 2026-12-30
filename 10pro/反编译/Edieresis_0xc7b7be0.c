// Edieresis @ 0xc7b7be0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void Edieresis(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint **ppuVar8;
  uint **ppuVar9;
  uint *puVar10;
  undefined4 extraout_r1;
  int **ppiVar11;
  int *piVar12;
  byte *pbVar13;
  undefined4 extraout_r1_00;
  uint **extraout_r1_01;
  uint uVar14;
  int **ppiVar15;
  int iVar16;
  uint uVar17;
  uint **ppuVar18;
  undefined1 uVar19;
  int **ppiVar20;
  int **ppiVar21;
  int **ppiVar22;
  uint **ppuVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  int **unaff_r8;
  uint **unaff_r9;
  bool bVar26;
  char cVar27;
  undefined8 uVar28;
  undefined4 in_stack_00000000;
  uint **in_stack_00000004;
  undefined8 in_stack_ffffffc8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar24 = (undefined4)((ulonglong)in_stack_ffffffc8 >> 0x20);
  iVar6 = app_weather_get_local_weather_des();
  if (in_stack_00000004 == (uint **)0x0) {
    if (iVar6 == 0) goto LAB_0c7b7cc2;
    uVar17 = *(uint *)(iVar6 + 0x10);
    if (uVar17 < 2) {
      puVar1 = (uint *)0x2710;
      goto LAB_0c7b7c90;
    }
  }
  else {
    if (iVar6 == 0) {
LAB_0c7b7cc2:
      FUN_0c7b6028(3,0x2cc8e4d4,0x2cc8e494,0x40a,in_stack_00000000);
      charger_fault_proc(param_1,in_stack_00000000,0x3ee,0x2cc8e2a8);
      return;
    }
    uVar17 = *(uint *)(iVar6 + 0x10);
    if (uVar17 < 2) {
      puVar1 = *in_stack_00000004;
      if ((int)puVar1 < 1) {
code_r0x0c7b7d3a:
        FUN_0c7b6028(3,0x2cc8e520,0x2cc8e50c);
        FUN_0c7b6028(3,0x2cc8e564,0x2cc8e494,0x415);
        uVar24 = 0x2cc8e470;
        goto LAB_0c7b7d28;
      }
LAB_0c7b7c90:
      if (*(int *)(iVar6 + 0x2c) == -1) {
        iVar4 = *(int *)(iVar6 + 0x28);
        if (iVar4 != 0) {
LAB_0c7b7c9a:
          *(undefined4 *)(iVar6 + 0x2c) = in_stack_00000000;
          FUN_0c223b84(iVar4,&UNK_0c876201,puVar1,(int)puVar1 >> 0x1f,0);
          return;
        }
        piVar3 = (int *)async_complete_screen_state_change(1,0x88);
        *(int **)(iVar6 + 0x28) = piVar3;
        *piVar3 = iVar6;
        iVar4 = FUN_0c223994(*(undefined4 *)(iVar6 + 0xc),piVar3);
        if (iVar4 == 0) {
          iVar4 = *(int *)(iVar6 + 0x28);
          goto LAB_0c7b7c9a;
        }
        FUN_0c124180(0x2cc8d9bc,0x14e,0);
        param_1 = (uint *)0x0;
      }
      FUN_0c7b6004(1,0x2cc8e5a4,0x2cc8e50c,0x146);
      FUN_0c7b6028(3,0x2cc8e564,0x2cc8e494,0x415);
      uVar24 = 0x2cc8e48c;
LAB_0c7b7d28:
      charger_fault_proc(param_1,in_stack_00000000,1000,uVar24);
      return;
    }
  }
  ppuVar23 = (uint **)(uVar17 - 2);
  switch(uVar17) {
  default:
    cVar27 = SBORROW4(uVar17,7);
    if (7 < uVar17) {
      ppuVar18 = (uint **)0x0;
      FUN_0c124180(0x2cc8d9bc,0x1f0);
      do {
        ppuVar8 = (uint **)((int)&uRam0000000c + 2);
        if (cVar27 == '\0') goto code_r0x0c7b7d3a;
        cVar27 = SBORROW4(iVar6,200);
      } while (199 < iVar6);
      uRam0000002e = SUB42(extraout_r1_01,0);
      uRam00000030 = (undefined2)((uint)extraout_r1_01 >> 0x10);
      *(short *)(in_stack_00000004 + 4) = (short)ppuVar18;
      ppuVar9 = extraout_r1_01;
      while (*(char *)(ppuVar9 + 3) == '\0') {
        while( true ) {
          ppuVar8 = ppuVar23;
          *(char *)(ppuVar18 + 3) = (char)iVar6;
          *(bool *)(ppuVar8 + 3) = in_stack_00000004 == ppuVar8;
          *(char *)(ppuVar9 + 3) = (char)iVar6;
          if ((in_stack_00000004 == ppuVar8) ||
             (ppuVar18 = (uint **)ppuVar8[2], *(char *)(ppuVar18 + 3) != '\0')) goto LAB_0c7b7742;
          ppuVar23 = (uint **)ppuVar18[2];
          ppuVar9 = (uint **)*ppuVar23;
          unaff_r9 = ppuVar23;
          if (ppuVar18 != ppuVar9) break;
          ppuVar9 = (uint **)ppuVar23[1];
          if ((ppuVar9 == (uint **)0x0) || (*(char *)(ppuVar9 + 3) != '\0')) {
            if ((uint **)*ppuVar18 != ppuVar8) {
              ppuVar8 = (uint **)ppuVar18[1];
              puVar1 = *ppuVar8;
              ppuVar18[1] = puVar1;
              if (puVar1 != (uint *)0x0) {
                puVar1[2] = (uint)ppuVar18;
                ppuVar23 = (uint **)ppuVar18[2];
              }
              ppuVar8[2] = (uint *)ppuVar23;
              ppuVar9 = (uint **)*ppuVar23;
              if (ppuVar18 == ppuVar9) {
                *ppuVar23 = (uint *)ppuVar8;
              }
              if (ppuVar18 != ppuVar9) {
                ppuVar23[1] = (uint *)ppuVar8;
              }
              *ppuVar8 = (uint *)ppuVar18;
              ppuVar18[2] = (uint *)ppuVar8;
              ppuVar18 = ppuVar8;
            }
            puVar1 = ppuVar18[2];
            *(undefined1 *)(ppuVar18 + 3) = 1;
            *(undefined1 *)(puVar1 + 3) = 0;
            uVar14 = *puVar1;
            uVar17 = *(uint *)(uVar14 + 4);
            *puVar1 = uVar17;
            if (uVar17 != 0) {
              *(uint **)(uVar17 + 8) = puVar1;
            }
            puVar10 = (uint *)puVar1[2];
            *(uint **)(uVar14 + 8) = puVar10;
            puVar2 = (uint *)*puVar10;
            if (puVar1 == puVar2) {
              *puVar10 = uVar14;
            }
            if (puVar1 != puVar2) {
              puVar10[1] = uVar14;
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
          ppuVar23 = (uint **)ppuVar18[2];
        }
        ppuVar8[2] = (uint *)ppuVar23;
        ppuVar9 = (uint **)*ppuVar23;
        if (ppuVar18 == ppuVar9) {
          *ppuVar23 = (uint *)ppuVar8;
        }
        if (ppuVar18 != ppuVar9) {
          ppuVar23[1] = (uint *)ppuVar8;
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
      ppuVar23 = (uint **)*puVar1;
      if (unaff_r9 == ppuVar23) {
        *puVar1 = (uint)puVar2;
      }
      if (unaff_r9 != ppuVar23) {
        puVar1[1] = (uint)puVar2;
      }
      *puVar2 = (uint)unaff_r9;
      unaff_r9[2] = puVar2;
LAB_0c7b7742:
      *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 1;
      piVar3 = (int *)async_complete_screen_state_change(1,0x88);
      ppiVar20 = (int **)0x29d;
      FUN_0c7b6004(1,0x2cc8e41c,0x2cc8e40c);
      *piVar3 = (int)unaff_r8;
      unaff_r8[4] = piVar3;
      iVar6 = FUN_0c223994(*(undefined4 *)(iVar6 + 0xc),piVar3);
      if (iVar6 != 0) goto LAB_0c7b7ac0;
      iVar4 = FUN_0c223b84(piVar3,&UNK_0c876f3d,param_1[1],(int)param_1[1] >> 0x1f,0,0);
      if (iVar4 == 0) {
        return;
      }
      FUN_0c124180(0x2cc8d9bc,0x2a5,0);
      if (*param_1 == 0) goto LAB_0c7b77da;
      uVar28 = app_weather_get_local_icon(piVar3);
      uVar24 = (undefined4)uVar28;
      uVar25 = *(undefined4 *)*param_1;
      uVar7 = ((undefined4 *)*param_1)[1];
      iVar4 = FUN_0c7a0f64(uVar24,(int)((ulonglong)uVar28 >> 0x20),uVar25,uVar7);
      FUN_0c7b6004(1,0x2cc8e34c,0x2cc8e344,0x252,iVar4);
      if (iVar4 != 7) goto LAB_0c7b77da;
      iVar4 = ALA_DeInit(uVar24,extraout_r1,uVar25,uVar7);
      if (iVar4 == 0) {
        FUN_0c7b6028(3,0x2cc8e380,0x2cc8e344,0x25a);
        goto LAB_0c7b77da;
      }
      ppiVar20 = (int **)func_0x0c4c85b0();
      if ((int **)((int)&piRam00000008 + 2) < ppiVar20) {
        uVar17 = FUN_0c689664((uint)(ppiVar20 + 4) & 0xfffffff0);
        puRam0000001c = (uint *)((uint)(ppiVar20 + 4) & 0xfffffff0 | 1);
        piRam00000020 = ppiVar20;
        uRam00000024 = uVar17;
LAB_0c7b7a54:
        uVar17 = func_0x0c4c7d80(uVar17,iVar4,ppiVar20);
      }
      else {
        puRam0000001c = (uint *)CONCAT31(puRam0000001c._1_3_,(char)((int)ppiVar20 << 1));
        uVar17 = 0x1d;
        if (ppiVar20 != (int **)0x0) goto LAB_0c7b7a54;
      }
      unaff_r9 = &puRam0000001c;
      *(undefined1 *)(uVar17 + (int)ppiVar20) = 0;
      puRam00000004 = puRam0000001c;
      piRam00000008 = piRam00000020;
      uRam0000000c = uRam00000024;
      FUN_0c7a10dc(uVar24,iVar4);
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
      param_1 = (uint *)FUN_0c689664(0x18);
      if (param_1 == (uint *)0x0) {
        if ((int)(uRam00000000 << 0x1f) < 0) {
          FUN_0c688864(piRam00000008,uRam00000000 & 0xfffffffe);
        }
      }
      else {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
      }
      uVar17 = uRam00000018;
      ppiVar20 = piRam00000014;
      *param_1 = uRam00000010;
      param_1[1] = (uint)ppiVar20;
      param_1[2] = uVar17;
      uVar17 = uRam00000058;
      param_1[3] = 0;
      param_1[5] = uVar17;
      ppiVar20 = &piRam00000020;
      ppiVar22 = ppiVar20;
      if (piRam00000020 != (int **)0x0) {
        puVar1 = (uint *)piRam00000020[4];
        bVar26 = puVar1 <= param_1;
        ppiVar22 = piRam00000020;
        if (bVar26) goto LAB_0c7b78c0;
        while (ppiVar21 = (int **)*ppiVar22, ppiVar20 = ppiVar22, ppiVar21 != (int **)0x0) {
          while( true ) {
            puVar1 = (uint *)ppiVar21[4];
            bVar26 = puVar1 <= param_1;
            ppiVar22 = ppiVar21;
            if (!bVar26) break;
LAB_0c7b78c0:
            if (!bVar26 || param_1 == puVar1) {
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
      ppiVar21[4] = (int *)param_1;
      *ppiVar20 = (int *)ppiVar21;
      ppiVar22 = piRam00000020;
      puVar1 = (uint *)*puRam0000001c;
      if (puVar1 != (uint *)0x0) {
        ppiVar21 = (int **)*ppiVar20;
        puRam0000001c = puVar1;
      }
      bVar26 = ppiVar21 == piRam00000020;
      if (bVar26) {
        puVar1 = (uint *)((int)&uRam00000000 + 1);
      }
      uVar19 = SUB41(puVar1,0);
      if (!bVar26) {
        uVar19 = 0;
      }
      *(undefined1 *)(ppiVar21 + 3) = uVar19;
      if (!bVar26) {
        do {
          ppiVar15 = (int **)ppiVar21[2];
          if (*(char *)(ppiVar15 + 3) != '\0') break;
          ppiVar20 = (int **)ppiVar15[2];
          ppiVar11 = (int **)*ppiVar20;
          if (ppiVar15 == ppiVar11) {
            ppiVar11 = (int **)ppiVar20[1];
            if ((ppiVar11 == (int **)0x0) || (*(char *)(ppiVar11 + 3) != '\0')) {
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
                ppiVar11 = (int **)*ppiVar22;
                if (ppiVar15 == ppiVar11) {
                  *ppiVar22 = (int *)ppiVar21;
                }
                if (ppiVar15 != ppiVar11) {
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
              iVar4 = *(int *)(iVar16 + 4);
              *piVar3 = iVar4;
              if (iVar4 != 0) {
                *(int **)(iVar4 + 8) = piVar3;
              }
              piVar12 = (int *)piVar3[2];
              *(int **)(iVar16 + 8) = piVar12;
              piVar5 = (int *)*piVar12;
              if (piVar3 == piVar5) {
                *piVar12 = iVar16;
              }
              if (piVar3 != piVar5) {
                piVar12[1] = iVar16;
              }
              *(int **)(iVar16 + 4) = piVar3;
              piVar3[2] = iVar16;
              break;
            }
          }
          else {
            unaff_r8 = ppiVar20;
            if (ppiVar11 == (int **)0x0) goto LAB_0c7b7acc;
            if (*(char *)(ppiVar11 + 3) != '\0') goto LAB_0c7b7acc;
          }
          *(undefined1 *)(ppiVar15 + 3) = 1;
          *(bool *)(ppiVar20 + 3) = ppiVar22 == ppiVar20;
          *(undefined1 *)(ppiVar11 + 3) = 1;
          ppiVar21 = ppiVar20;
        } while (ppiVar22 != ppiVar20);
      }
      while( true ) {
        *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 1;
        unaff_r8 = ppiVar20;
LAB_0c7b799e:
        ppiVar20 = *(int ***)(iVar6 + 0x10);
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
        piVar5 = ppiVar20[1];
        *(undefined1 *)(ppiVar20 + 3) = 0;
        piVar3 = (int *)*piVar5;
        ppiVar20[1] = piVar3;
        if (piVar3 != (int *)0x0) {
          piVar3[2] = (int)ppiVar20;
        }
        piVar3 = ppiVar20[2];
        piVar5[2] = (int)piVar3;
        ppiVar22 = (int **)*piVar3;
        if (ppiVar20 == ppiVar22) {
          *piVar3 = (int)piVar5;
        }
        if (ppiVar20 != ppiVar22) {
          piVar3[1] = (int)piVar5;
        }
        *piVar5 = (int)ppiVar20;
        ppiVar20[2] = piVar5;
      }
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
        uVar17 = param_1[1];
        pbVar13 = (byte *)param_1[2];
      }
      else {
        uVar17 = (uint)(byte)((byte)*param_1 >> 1);
        pbVar13 = (byte *)((int)param_1 + 1);
      }
      FUN_0c7b6004(1,_FUN_0c7b7bbc,0x2cc8dbdc,0x270,uVar17,pbVar13);
      puRam0000001c = (uint *)CONCAT31(puRam0000001c._1_3_,0x83);
      if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
        piRam00000020 = (int **)param_1[1];
        pbVar13 = (byte *)param_1[2];
      }
      else {
        pbVar13 = (byte *)((int)param_1 + 1);
        piRam00000020 = (int **)(uint)(byte)((byte)*param_1 >> 1);
      }
      uRam0000002c = SUB42(pbVar13,0);
      uRam0000002e = (undefined2)((uint)pbVar13 >> 0x10);
      FUN_0c228684(*(undefined4 *)(iVar6 + 0x18),0,unaff_r9,uRam0c7b7bc0,param_1);
      return;
    }
    FUN_0c7b6028(3,0x2cc8daf8,0x2cc8dae0,399,*(undefined4 *)(uVar17 * 4 + 0x200e7ef8));
  case 2:
  case 6:
    uVar25 = 1000;
    break;
  case 5:
    uVar25 = 0;
    break;
  case 7:
    uVar25 = 0x3e9;
  }
  uVar7 = app_weather_get_local_icon(*(undefined4 *)(iVar6 + 0x30));
  BLE_DISABLE_TIMEOUT(&uStack_20,uVar7);
  KEY_BOARD(&uStack_28,uVar7,uVar25);
  uVar28 = CONCAT44(uVar24,0x2cb5f484);
  BLE_DISABLE_PROFILE_TIMEOUT(uVar7,0x2cb5f484,uStack_20,uStack_1c,0x2cb5f484);
  FUN_0c7a21a8(*(undefined4 *)(iVar6 + 0x30),in_stack_00000000,&uStack_20);
  BleTurningOff(uVar7,extraout_r1_00,uStack_20,uStack_1c,uVar28,uStack_28,uStack_24);
  return;
}


