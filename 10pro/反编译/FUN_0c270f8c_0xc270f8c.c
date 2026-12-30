// FUN_0c270f8c @ 0xc270f8c  (thumb)

void FUN_0c270f8c(char *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  
  iVar1 = func_0x0c4c85b0();
  if (iVar1 == 0) {
    aod_alarm_cb(*param_2);
    *param_2 = 0;
  }
  else {
    iVar2 = FUN_0c261220(param_1,0x2cb486f0,7);
    if ((iVar2 != 0) || (iVar2 = hClAb(param_1,0x2cb486f8), iVar2 == 0)) {
      uVar4 = FUN_0c1306b4(param_1);
      aod_alarm_cb(*param_2);
      *param_2 = uVar4;
      return;
    }
    pcVar3 = (char *)report_screen_on_count_power_event(iVar1 + 1);
    if (pcVar3 != (char *)0x0) {
      cVar6 = *param_1;
      pcVar5 = pcVar3;
LAB_0c270fda:
      do {
        do {
          pcVar8 = pcVar5;
          if (cVar6 == '\0') {
LAB_0c271010:
            uVar4 = *param_2;
            *pcVar8 = cVar6;
            aod_alarm_cb(uVar4);
            *param_2 = pcVar3;
            return;
          }
          iVar1 = FUN_0c130688(param_1,0x2cb486f8);
          pcVar7 = param_1 + iVar1;
          FUN_0c130bd8(pcVar5,param_1,iVar1);
          cVar6 = *pcVar7;
          pcVar8 = pcVar5 + iVar1;
          if (cVar6 == ':') {
            cVar6 = pcVar7[1];
            if (cVar6 != '\0') {
              iVar1 = FUN_0c1306b4(pcVar7 + 1);
              *pcVar8 = '\0';
              aod_alarm_cb(*param_2);
              *param_2 = pcVar3;
              if (iVar1 == 0) {
                return;
              }
              aod_alarm_cb(*param_3);
              *param_3 = iVar1;
              return;
            }
            goto LAB_0c271010;
          }
          param_1 = pcVar7;
          pcVar5 = pcVar8;
        } while (cVar6 != '\\');
        cVar6 = pcVar7[1];
        if ((cVar6 == ':') || (cVar6 == '\\')) {
          param_1 = pcVar7 + 2;
          pcVar5 = pcVar8 + 1;
          *pcVar8 = cVar6;
          cVar6 = *param_1;
          goto LAB_0c270fda;
        }
        if (cVar6 == '\0') {
          *pcVar8 = '\\';
          cVar6 = '\0';
          pcVar8 = pcVar8 + 1;
          goto LAB_0c271010;
        }
        param_1 = pcVar7 + 2;
        pcVar5 = pcVar8 + 2;
        *pcVar8 = '\\';
        pcVar8[1] = cVar6;
        cVar6 = *param_1;
      } while( true );
    }
    aod_alarm_cb(*param_2);
    *param_2 = 0;
  }
  return;
}


