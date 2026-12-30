// FUN_0c7ce148 @ 0xc7ce148  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7ce148(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char **ppcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int unaff_r4;
  int *piVar15;
  uint uVar16;
  undefined4 *puVar17;
  char *pcVar18;
  undefined4 *puVar19;
  int *in_stack_00000000;
  char *pcStack_28;
  int iStack_24;
  
  if (in_stack_00000000 == (int *)0x0) {
    return;
  }
  piVar3 = (int *)app_weather_get_local_weather_des();
  if (piVar3 == (int *)0x0) {
    FUN_0c124180(0x2cc945b8,0x68,0);
LAB_0c7ce2b8:
    FUN_0c7cda20(3,0x2cc946a4,0x2cc94668,0x1d7);
    uVar12 = 200;
    uVar10 = 0x2cc93ed0;
    goto LAB_0c7ce1a0;
  }
  unaff_r4 = report_screen_on_count_power_event(0x5c);
  if (unaff_r4 == 0) {
    FUN_0c7cda20(3,0x2cc94684,0x2cc94668,0x1cc);
    uVar12 = 200;
    uVar10 = 0x2cb6de88;
    goto LAB_0c7ce1a0;
  }
  *(undefined4 *)(unaff_r4 + 0x44) = 0;
  *(undefined4 *)(unaff_r4 + 0x48) = 0;
  *(undefined4 *)(unaff_r4 + 0x58) = 0;
  if (*piVar3 == 0) goto LAB_0c7ce2b8;
  if ((((in_stack_00000000[1] != 0) && (*in_stack_00000000 != 0)) &&
      (iVar4 = FUN_0c7b1e3c(), iVar4 == 0)) &&
     (iVar4 = FUN_0c7b1e3c(in_stack_00000000[1]), iVar4 == 0)) {
    *(int *)unaff_r4 = unaff_r4;
    uVar12 = FUN_0c7a28d4(param_1);
    pcVar18 = (char *)*in_stack_00000000;
    *(int *)(unaff_r4 + 0x50) = in_stack_00000000[3];
    iVar4 = in_stack_00000000[4];
    *(undefined4 *)(unaff_r4 + 0x58) = uVar12;
    *(int *)(unaff_r4 + 0x54) = iVar4;
    *(int *)(unaff_r4 + 0x4c) = in_stack_00000000[2];
    if (*pcVar18 == '/') {
      pcVar5 = (char *)async_complete_screen_state_change(0x100,1);
      pcStack_28 = pcVar18;
      FUN_0c12a83c(pcVar5,0x2cc93fa4,0x2cb5ad7c,piVar3[1]);
      iVar4 = FUN_0c7b1bf4(piVar3[1],in_stack_00000000[1]);
      *(char **)(unaff_r4 + 0x44) = pcVar5;
      *(int *)(unaff_r4 + 0x48) = iVar4;
LAB_0c7ce258:
      if (iVar4 != 0) {
        iVar6 = FUN_0c135784(pcVar5,0);
        if (iVar6 == -1) {
          pcStack_28 = pcVar5;
          FUN_0c7cda20(3,0x2cc946f8,0x2cc94668,0x206);
          uVar12 = 0x12d;
          uVar10 = 0x2cc94654;
          goto LAB_0c7ce1a0;
        }
        iVar6 = FUN_0c135784(iVar4,0);
        ppcVar7 = (char **)(iVar6 + 1);
        if (ppcVar7 == (char **)0x0) {
          iVar4 = FUN_0c7cda44(iVar4);
          ppcVar7 = (char **)(iVar4 + 1);
          if (ppcVar7 == (char **)0x0) {
            uVar12 = 300;
            uVar10 = 0x2cc9463c;
            goto LAB_0c7ce1a0;
          }
        }
        piVar15 = (int *)piVar3[3];
        if (piVar15 != (int *)piVar3[4]) {
          if (piVar15 != (int *)0x0) {
            *piVar15 = unaff_r4;
          }
          piVar3[3] = (int)(piVar15 + 1);
          goto LAB_0c7ce28c;
        }
        uVar16 = (int)piVar15 - piVar3[2];
        uVar13 = (int)uVar16 >> 2;
        while (0x3fffffff < uVar13 + 1) {
          heapcheck(ppcVar7);
          if (SBORROW4(unaff_r4,0xc9)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          ppcVar7 = &pcStack_28;
          if (unaff_r4 + -200 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x71,0xc7ce3f4);
            (*pcVar1)();
          }
        }
        if (uVar16 < 0x7ffffff9) {
          if (uVar13 * 2 < uVar13 + 1) {
            iVar4 = uVar16 + 4;
            goto LAB_0c7ce336;
          }
          if ((uVar13 & 0x7fffffff) != 0) {
            iVar4 = uVar13 << 3;
            goto LAB_0c7ce336;
          }
          iVar6 = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = -4;
LAB_0c7ce336:
          iVar6 = FUN_0c689664(iVar4);
          iVar4 = iVar6 + iVar4;
        }
        puVar17 = (undefined4 *)(iVar6 + uVar16);
        if (puVar17 != (undefined4 *)0x0) {
          *(int *)(iVar6 + uVar16) = unaff_r4;
        }
        puVar8 = (undefined4 *)piVar3[2];
        puVar9 = (undefined4 *)piVar3[3];
        puVar19 = puVar17 + 1;
        puVar11 = puVar17;
        puVar2 = puVar9;
        if (puVar9 != puVar8) {
          do {
            puVar14 = puVar2;
            puVar2 = puVar14 + -1;
            puVar11[-1] = *puVar2;
            puVar11 = puVar11 + -1;
          } while (puVar8 != puVar2);
          puVar17 = (undefined4 *)((int)puVar17 + ~((int)puVar9 - (int)puVar14 & 0xfffffffcU ^ 3));
        }
        iVar6 = piVar3[4];
        piVar3[2] = (int)puVar17;
        piVar3[3] = (int)puVar19;
        piVar3[4] = iVar4;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0c688864(puVar8,iVar6 - (int)puVar8);
        }
LAB_0c7ce28c:
        iVar4 = FUN_0c2212ac(*piVar3,unaff_r4,&UNK_0c88daf1,&UNK_0c88de71);
        if (iVar4 == 0) {
          return;
        }
        FUN_0c7cda20(3,0x2cc94754,0x2cc94668,0x21c);
        return;
      }
    }
    else {
      pcVar5 = (char *)FUN_0c7b1bf4(piVar3[1],pcVar18);
      iVar4 = FUN_0c7b1bf4(piVar3[1],in_stack_00000000[1]);
      *(char **)(unaff_r4 + 0x44) = pcVar5;
      *(int *)(unaff_r4 + 0x48) = iVar4;
      if (pcVar5 != (char *)0x0) goto LAB_0c7ce258;
    }
    pcStack_28 = (char *)*in_stack_00000000;
    iStack_24 = in_stack_00000000[1];
    FUN_0c7cda20(3,0x2cc946c8,0x2cc94668,0x1fd);
  }
  uVar12 = 0xca;
  uVar10 = 0x2cc93ee0;
LAB_0c7ce1a0:
  iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[3],uVar10,uVar12);
  if (iVar4 == 0) {
    FUN_0c7cda20(3,0x2cc8d594,0x2cc94668,0x220);
  }
  iVar4 = FUN_0c7a20a0(param_1,in_stack_00000000[4]);
  if (iVar4 == 0) {
    FUN_0c7cda20(3,0x2cc8d60c,0x2cc94668,0x221);
  }
  charger_chg_proc_algostop(param_1,in_stack_00000000[2]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[3]);
  charger_chg_proc_algostop(param_1,in_stack_00000000[4]);
  if (unaff_r4 != 0) {
    if (*(int *)(unaff_r4 + 0x58) != 0) {
      FUN_0c7a28f4();
    }
    if (*(int *)(unaff_r4 + 0x44) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(unaff_r4 + 0x48) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(unaff_r4);
  }
  return;
}


