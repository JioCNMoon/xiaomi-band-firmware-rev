// FUN_0c781540 @ 0xc781540  (thumb)

void FUN_0c781540(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int ****ppppiVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int ******ppppppiVar8;
  int *****pppppiVar9;
  int *****pppppiVar10;
  char *pcVar11;
  int ******ppppppiVar12;
  char *pcVar13;
  char *pcVar14;
  int *****pppppiVar15;
  int ******ppppppiVar16;
  undefined4 uVar17;
  int ******ppppppiVar18;
  int ******ppppppiVar19;
  char *pcVar20;
  undefined4 *in_stack_00000000;
  int *****pppppiStack_40;
  int *****pppppiStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int ****ppppiStack_30;
  char *pcStack_2c;
  
  FUN_0c780ff4(1,0x2cc83f48,0x2cc841e4,0x163,0x2cc83f68,0x2cc841e4);
  uVar5 = enable_charger(param_1);
  iVar6 = FUN_0c7a2548(uVar5,*in_stack_00000000);
  if (iVar6 == 0) {
    FUN_0c780fc8(3,0x2cc84214,0x2cc841e4,0x16a);
    FUN_0c7a20a0(param_1,in_stack_00000000[2],0x2cc84250,0xffffffff);
    FUN_0c7a20a0(param_1,in_stack_00000000[3]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
    charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
    return;
  }
  iVar7 = FUN_0c78b560(*in_stack_00000000);
  FUN_0c780ff4(1,0x2cc8425c,0x2cc841e4,0x171,*(undefined4 *)(iVar6 + 8),iVar7);
  if (iVar7 == 0) {
    FUN_0c7a20a0(param_1,in_stack_00000000[1]);
  }
  else {
    FUN_0c7a20a0(param_1,in_stack_00000000[2],0x2cc84250,iVar7);
  }
  FUN_0c7a20a0(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[1]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  ppppppiVar8 = (int ******)app_weather_get_local_weather_des(param_1);
  uVar17 = *(undefined4 *)(iVar6 + 8);
  pppppiVar9 = (int *****)func_0x0c4c85b0(uVar17);
  if (pppppiVar9 < (int *****)0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)pppppiVar9 << 1));
    pcVar11 = (char *)((int)&uStack_34 + 1);
    if (pppppiVar9 == (int *****)0x0) goto LAB_0c781602;
  }
  else {
    pcVar11 = (char *)FUN_0c689664((uint)(pppppiVar9 + 4) & 0xfffffff0);
    uStack_34 = (uint)(pppppiVar9 + 4) & 0xfffffff0 | 1;
    ppppiStack_30 = (int ****)pppppiVar9;
    pcStack_2c = pcVar11;
  }
  pcVar11 = (char *)func_0x0c4c7d80(pcVar11,uVar17,pppppiVar9);
LAB_0c781602:
  uVar3 = uStack_34;
  pppppiStack_40 = (int *****)&pppppiStack_40;
  pppppiStack_3c = (int *****)&pppppiStack_40;
  pcVar11[(int)pppppiVar9] = '\0';
  pcVar11 = pcStack_2c;
  ppppiVar4 = ppppiStack_30;
  iStack_38 = 0;
  ppppppiVar18 = (int ******)ppppppiVar8[1];
  if (ppppppiVar18 != ppppppiVar8) {
    uVar1 = uStack_34 & 1;
    uVar2 = uStack_34 & 1;
    pppppiVar9 = (int *****)(uStack_34 >> 1 & 0x7f);
    do {
      pppppiVar10 = pppppiVar9;
      pcVar20 = pcVar11;
      if ((int)((uint)*(byte *)(ppppppiVar18 + 2) << 0x1f) < 0) {
        if (uVar1 == 0) {
          if (pppppiVar9 == ppppppiVar18[3]) {
            pppppiVar15 = ppppppiVar18[4];
            pcVar20 = (char *)((int)&uStack_34 + 1);
            goto LAB_0c78164a;
          }
        }
        else if ((int *****)ppppiVar4 == ppppppiVar18[3]) {
          pppppiVar15 = ppppppiVar18[4];
          pppppiVar10 = (int *****)ppppiVar4;
LAB_0c78164a:
          iVar7 = FUN_0c130b48(pppppiVar15,pcVar20);
          if (iVar7 == 0) goto LAB_0c781696;
        }
LAB_0c781652:
        ppppppiVar18 = (int ******)ppppppiVar18[1];
      }
      else {
        pppppiVar15 = (int *****)(uint)(*(byte *)(ppppppiVar18 + 2) >> 1);
        if (uVar2 == 0) {
          if (pppppiVar9 == pppppiVar15) {
            pcVar20 = (char *)((int)&uStack_34 + 1);
            goto LAB_0c781674;
          }
          goto LAB_0c781652;
        }
        pppppiVar10 = (int *****)ppppiVar4;
        if ((int *****)ppppiVar4 != pppppiVar15) goto LAB_0c781652;
LAB_0c781674:
        if (pppppiVar15 != (int *****)0x0) {
          ppppppiVar19 = ppppppiVar18 + 2;
          pcVar13 = pcVar20 + -1;
          do {
            ppppppiVar19 = (int ******)((int)ppppppiVar19 + 1);
            pcVar13 = pcVar13 + 1;
            if (*(char *)ppppppiVar19 != *pcVar13) goto LAB_0c781652;
          } while ((int)ppppppiVar18 + (int)pppppiVar15 + (8 - (int)ppppppiVar19) != 0);
        }
LAB_0c781696:
        ppppppiVar16 = (int ******)ppppppiVar18[1];
        ppppppiVar19 = ppppppiVar16;
        ppppppiVar12 = ppppppiVar8;
        while (ppppppiVar8 != ppppppiVar19) {
          if ((int)((uint)*(byte *)(ppppppiVar19 + 2) << 0x1f) < 0) {
            if ((pppppiVar10 != ppppppiVar19[3]) ||
               (iVar7 = FUN_0c130b48(ppppppiVar19[4],pcVar20,pppppiVar10), iVar7 != 0)) {
LAB_0c781774:
              if (ppppppiVar19 != ppppppiVar18) goto LAB_0c781778;
              goto LAB_0c7817b6;
            }
          }
          else {
            if (pppppiVar10 != (int *****)(uint)(*(byte *)(ppppppiVar19 + 2) >> 1))
            goto LAB_0c781774;
            if (pppppiVar10 != (int *****)0x0) {
              ppppppiVar12 = ppppppiVar19 + 2;
              pcVar13 = pcVar20;
              do {
                pcVar14 = pcVar13 + 1;
                ppppppiVar12 = (int ******)((int)ppppppiVar12 + 1);
                if (*(char *)ppppppiVar12 != *pcVar13) goto LAB_0c781774;
                pcVar13 = pcVar14;
              } while (pcVar20 + (int)pppppiVar10 != pcVar14);
            }
          }
          ppppppiVar19 = (int ******)ppppppiVar19[1];
          ppppppiVar12 = ppppppiVar19;
        }
        ppppppiVar19 = ppppppiVar12;
        if (ppppppiVar18 == ppppppiVar12) break;
LAB_0c781778:
        ppppppiVar12 = (int ******)*ppppppiVar19;
        iVar7 = 1;
        if (ppppppiVar12 != ppppppiVar18) {
          for (; ppppppiVar12 != ppppppiVar16; ppppppiVar16 = (int ******)ppppppiVar16[1]) {
            iVar7 = iVar7 + 1;
          }
          iVar7 = iVar7 + 1;
        }
        ppppppiVar8[2] = (int *****)((int)ppppppiVar8[2] - iVar7);
        iStack_38 = iStack_38 + iVar7;
        pppppiVar10 = ppppppiVar12[1];
        (*ppppppiVar18)[1] = (int ****)pppppiVar10;
        *pppppiVar10 = (int ****)*ppppppiVar18;
        pppppiStack_40[1] = (int ****)ppppppiVar18;
        *ppppppiVar18 = pppppiStack_40;
        pppppiStack_40 = (int *****)ppppppiVar12;
        ppppppiVar12[1] = (int *****)&pppppiStack_40;
LAB_0c7817b6:
        if (ppppppiVar8 == ppppppiVar19) break;
        ppppppiVar18 = (int ******)ppppppiVar19[1];
      }
    } while (ppppppiVar8 != ppppppiVar18);
    if (iStack_38 != 0) {
      pppppiVar9 = (int *****)pppppiStack_40[1];
      (*pppppiStack_3c)[1] = (int ***)pppppiVar9;
      *pppppiVar9 = *pppppiStack_3c;
      iStack_38 = 0;
      ppppppiVar8 = (int ******)pppppiStack_3c;
      if ((int ******)pppppiStack_3c != &pppppiStack_40) {
        do {
          ppppppiVar18 = (int ******)ppppppiVar8[1];
          if ((int)((uint)*(byte *)(ppppppiVar8 + 2) << 0x1f) < 0) {
            FUN_0c688864(ppppppiVar8[4],(uint)ppppppiVar8[2] & 0xfffffffe);
          }
          FUN_0c688864(ppppppiVar8,0x14);
          ppppppiVar8 = ppppppiVar18;
        } while (ppppppiVar18 != &pppppiStack_40);
      }
    }
  }
  if ((uVar3 & 1) != 0) {
    FUN_0c688864(pcStack_2c,uStack_34 & 0xfffffffe);
  }
  charger_chg_proc_algostop(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
  charger_chg_proc_algostop(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x14));
  charger_chg_proc_algostop(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x18));
  charger_chg_proc_algostop(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x1c));
  get_charger_state(uVar5,*(undefined4 *)(iVar6 + 8),0);
  aod_alarm_cb(*(undefined4 *)(iVar6 + 8));
  aod_alarm_cb(iVar6);
  return;
}


