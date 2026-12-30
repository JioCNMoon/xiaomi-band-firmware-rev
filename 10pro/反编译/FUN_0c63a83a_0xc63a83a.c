// FUN_0c63a83a @ 0xc63a83a  (thumb)

void FUN_0c63a83a(undefined4 param_1,char *param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 auStack_2c [8];
  
  iVar2 = report_screen_on_count_power_event(0x181);
  if (iVar2 != 0) {
    pcVar3 = (char *)report_screen_on_count_power_event(0x100);
    if (pcVar3 != (char *)0x0) {
      if (*param_2 != '\0') {
        iVar9 = 0x14;
        pcVar10 = pcVar3;
        do {
          iVar4 = FUN_0c130bb0(param_2,0x3b);
          if (iVar4 == 0) {
            iVar4 = func_0x0c4c85b0(param_2);
            pcVar11 = param_2 + iVar4;
          }
          else {
            iVar8 = iVar4 - (int)param_2;
            if (0xfe < iVar8) {
              iVar8 = 0xff;
            }
            FUN_0c130ab8(pcVar3,param_2,iVar8 + 1);
            pcVar11 = (char *)(iVar4 + 1);
            param_2 = pcVar10;
          }
          while( true ) {
            iVar4 = FUN_0c135784(param_2,0);
            iVar8 = iVar9 + -1;
            if ((-1 < iVar4) || (bVar1 = iVar9 < 1, iVar9 = iVar8, bVar1)) break;
            FUN_0c135d0c(1000);
          }
          iVar4 = aKz(param_2,0x2cc2fd5c);
          if (iVar4 != 0) {
            if (param_3 == 0) {
LAB_0c63a8dc:
              iVar8 = FUN_0c12b410(iVar2,0x181,iVar4);
              if (iVar8 != 0) {
                while( true ) {
                  iVar8 = FUN_0c130810(iVar2,0x2cc0e18c);
                  if ((*(char *)(iVar2 + iVar8) == '\0') || (*(char *)(iVar2 + iVar8) == '#'))
                  break;
                  iVar8 = FUN_0c13098c(iVar2,0x2cb41580,auStack_2c);
                  iVar5 = FUN_0c13098c(0,0x2cb32300,auStack_2c);
                  if ((iVar8 == 0) || (iVar5 == 0)) break;
                  iVar6 = func_0x0c4c85b0(iVar8);
                  iVar7 = FUN_0c31b3c4(param_4,iVar8,iVar6 + 1,0,0);
                  if (-1 < iVar7) break;
                  iVar7 = func_0x0c4c85b0(iVar5);
                  FUN_0c31b328(param_4,iVar8,iVar6 + 1,iVar5,iVar7 + 1,1);
                  iVar8 = FUN_0c12b410(iVar2,0x181,iVar4);
                  if (iVar8 == 0) goto LAB_0c63a96a;
                }
                goto LAB_0c63a8dc;
              }
            }
            else {
LAB_0c63a996:
              iVar8 = FUN_0c12b410(iVar2,0x181,iVar4);
              if (iVar8 != 0) {
                while( true ) {
                  iVar8 = FUN_0c130810(iVar2,0x2cc0e18c);
                  if ((*(char *)(iVar2 + iVar8) == '\0') || (*(char *)(iVar2 + iVar8) == '#'))
                  break;
                  iVar8 = FUN_0c13098c(iVar2,0x2cb41580,auStack_2c);
                  iVar5 = FUN_0c13098c(0,0x2cb32300,auStack_2c);
                  if ((iVar8 == 0) || (iVar5 == 0)) break;
                  iVar6 = func_0x0c4c85b0(iVar8);
                  iVar7 = func_0x0c4c85b0(iVar5);
                  FUN_0c31b328(param_4,iVar8,iVar6 + 1,iVar5,iVar7 + 1,1);
                  iVar8 = FUN_0c12b410(iVar2,0x181,iVar4);
                  if (iVar8 == 0) goto LAB_0c63a96a;
                }
                goto LAB_0c63a996;
              }
            }
LAB_0c63a96a:
            FUN_0c12aea0(iVar4);
          }
          pcVar10 = param_2;
          param_2 = pcVar11;
        } while (*pcVar11 != '\0');
      }
      FUN_0c31b47c(param_4);
      aod_alarm_cb(pcVar3);
    }
    aod_alarm_cb(iVar2);
  }
  return;
}


