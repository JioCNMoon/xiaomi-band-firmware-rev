// FUN_0c85826c @ 0xc85826c  (thumb)

void FUN_0c85826c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcStack_38;
  char acStack_34 [4];
  int iStack_30;
  int iStack_2c;
  
  FUN_0c85475c(1,0x2cca534c,0x2cca5338,0x248);
  if (1 < param_1) {
    iVar8 = 1;
LAB_0c858298:
    do {
      pcVar9 = *(char **)(param_2 + iVar8 * 4);
      if (*pcVar9 != '-') {
LAB_0c85842a:
        if (iVar8 < param_1) {
          uVar10 = *(undefined4 *)(param_2 + iVar8 * 4);
          iVar8 = func_0x0c4c85b0(uVar10);
          uVar5 = report_screen_on_count_power_event(iVar8 + 1);
          *(undefined4 *)(param_3 + 0x28) = uVar5;
          func_0x0c4c7f10(uVar5,uVar10);
          return;
        }
        break;
      }
      pcStack_38 = pcVar9 + 1;
      iStack_30 = 0;
      iStack_2c = 0;
      acStack_34[0] = '\0';
      iVar4 = lv_clicked_cb_enter_main_page(&pcStack_38,acStack_34);
      iVar3 = iStack_2c;
      iVar2 = iStack_30;
      cVar1 = acStack_34[0];
      if (iVar4 == 0) goto LAB_0c85842a;
      iVar4 = iVar8 + 1;
      if (acStack_34[0] != '\0') {
        if (iStack_2c != 0) {
          FUN_0c8581c8(0x2cca515c,pcStack_38 + -1);
          *(undefined4 *)(param_3 + 0x20) = 2;
          goto LAB_0c8582f8;
        }
        if ((acStack_34[0] == 'v') || (iStack_30 != 0)) goto LAB_0c8582ec;
        if (acStack_34[0] == 'h') goto LAB_0c858460;
        if (acStack_34[0] == 'l') goto LAB_0c85839c;
        FUN_0c8581c8(0x2cca51a4,acStack_34[0]);
LAB_0c85840a:
        *(undefined4 *)(param_3 + 0x20) = 2;
LAB_0c8582f8:
        *(undefined1 *)(param_3 + 0x24) = 1;
        return;
      }
      if (iStack_30 != 0) {
        iVar6 = FUN_0c130c48(iStack_30,0x2cb60d24,iStack_2c);
        if (iVar6 == 0) {
LAB_0c8582ec:
          uVar5 = FUN_0c85478c();
          FUN_0c12a810(0x2cca5154,uVar5);
          goto LAB_0c8582f8;
        }
        iVar6 = FUN_0c130c48(iVar2,0x2cc0a074,iVar3);
        if (iVar6 == 0) {
LAB_0c858460:
          FUN_0c12ab30(0x2cca51d0);
          goto LAB_0c8582f8;
        }
        iVar6 = FUN_0c130c48(iVar2,0x2cb45a3c,iVar3);
        if (iVar6 != 0) {
          iVar6 = FUN_0c130c48(iVar2,0x2cc06aac,iVar3);
          if (iVar6 != 0) {
            iVar8 = FUN_0c130c48(iVar2,0x2cca538c,iVar3);
            if (iVar8 == 0) {
              *(undefined1 *)(param_3 + 1) = 1;
            }
            else {
              iVar8 = FUN_0c130c48(iVar2,0x2cc99500,iVar3);
              if (iVar8 != 0) {
                FUN_0c8581c8(0x2cca51b8,iVar2);
                goto LAB_0c85840a;
              }
            }
            goto LAB_0c8583d4;
          }
          pcVar9 = pcStack_38;
          if (*pcStack_38 == '\0') {
            if ((param_1 <= iVar4) || (pcVar9 = *(char **)(iVar8 * 4 + param_2 + 4), *pcVar9 == '-')
               ) goto LAB_0c858456;
            iVar4 = iVar8 + 2;
          }
          iVar8 = sgateway(pcVar9,0,10);
          if (iVar8 < 1) {
LAB_0c858456:
            FUN_0c8581c8(0x2cca5188,iVar2);
            goto LAB_0c85840a;
          }
          *(int *)(param_3 + 4) = iVar8;
          iVar8 = iVar4;
          if (param_1 <= iVar4) break;
          goto LAB_0c858298;
        }
LAB_0c85839c:
        pcVar9 = pcStack_38;
        if (*pcStack_38 == '\0') {
          if ((param_1 <= iVar4) || (pcVar9 = *(char **)(iVar8 * 4 + param_2 + 4), *pcVar9 == '-'))
          {
            if (cVar1 != '\0') {
              FUN_0c8581c8(0x2cca516c,0x6c);
              goto LAB_0c85840a;
            }
            goto LAB_0c858456;
          }
          iVar4 = iVar8 + 2;
        }
        piVar7 = (int *)report_screen_on_count_power_event(0xc);
        if (piVar7 == (int *)0x0) {
          FUN_0c8581c8(0x2cca5370);
          *(undefined4 *)(param_3 + 0x20) = 1;
          goto LAB_0c8582f8;
        }
        piVar7[2] = (int)pcVar9;
        iVar8 = *(int *)(param_3 + 0x14);
        *(int **)(iVar8 + 4) = piVar7;
        *piVar7 = iVar8;
        piVar7[1] = param_3 + 0x14;
        *(int **)(param_3 + 0x14) = piVar7;
      }
LAB_0c8583d4:
      iVar8 = iVar4;
    } while (iVar4 < param_1);
  }
  FUN_0c8581c8(0x2cca539c);
  FUN_0c12ab30(0x2cca51d0);
  *(undefined4 *)(param_3 + 0x20) = 2;
  *(undefined1 *)(param_3 + 0x24) = 1;
  return;
}


