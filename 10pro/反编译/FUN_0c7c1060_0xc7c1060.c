// FUN_0c7c1060 @ 0xc7c1060  (thumb)

int FUN_0c7c1060(undefined4 param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char cVar6;
  undefined4 *puVar7;
  
  pcVar1 = (char *)FUN_0c1306b4();
  *param_3 = 1;
  cVar6 = *pcVar1;
  if (cVar6 == '\0') {
    iVar2 = 4;
  }
  else {
    iVar2 = 1;
    pcVar5 = pcVar1;
    do {
      while (*param_2 != cVar6) {
        pcVar5 = pcVar5 + 1;
        cVar6 = *pcVar5;
        if (cVar6 == '\0') goto LAB_0c7c108c;
      }
      iVar2 = iVar2 + 1;
      *param_3 = iVar2;
      pcVar5 = pcVar5 + 1;
      cVar6 = *pcVar5;
    } while (cVar6 != '\0');
LAB_0c7c108c:
    iVar2 = iVar2 << 2;
  }
  iVar2 = report_screen_on_count_power_event(iVar2);
  func_0x0c4c8980(iVar2,0,*param_3 << 2);
  iVar3 = FUN_0c13097c(pcVar1,param_2);
  if (iVar3 != 0) {
    puVar7 = (undefined4 *)(iVar2 + -4);
    do {
      uVar4 = FUN_0c1306b4();
      puVar7 = puVar7 + 1;
      *puVar7 = uVar4;
      iVar3 = FUN_0c13097c(0,param_2);
    } while (iVar3 != 0);
  }
  aod_alarm_cb(pcVar1);
  return iVar2;
}


