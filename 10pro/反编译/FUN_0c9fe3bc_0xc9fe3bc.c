// FUN_0c9fe3bc @ 0xc9fe3bc  (thumb)

undefined4 FUN_0c9fe3bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  
  iVar1 = FUN_0c135784(param_1,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
LAB_0c9fe3cc:
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0ca00c88(param_1);
    pcVar3 = (char *)report_screen_on_count_power_event(iVar1 + 1);
    if (pcVar3 != (char *)0x0) {
      func_0x0ca01220(pcVar3,param_1,iVar1 + 1);
      puVar4 = (undefined1 *)FUN_0c130c74(pcVar3,0x2f);
      if (puVar4 != (undefined1 *)0x0) {
        *puVar4 = 0;
        iVar1 = FUN_0c135784(pcVar3,0);
        if ((iVar1 != 0) && (iVar1 = func_0x0ca00c88(pcVar3), iVar1 != 0)) {
          pcVar6 = pcVar3;
          do {
            pcVar6 = pcVar6 + 1;
            if ((*pcVar6 == '/') || (*pcVar6 == '\0')) {
              *pcVar6 = '\0';
              iVar5 = FUN_0c135784(pcVar3,0);
              if ((iVar5 != 0) && (iVar5 = FUN_0c1105e8(pcVar3,0x1ed), iVar5 == -1))
              goto LAB_0c9fe44e;
              *pcVar6 = '/';
            }
          } while (pcVar6 != pcVar3 + iVar1);
        }
        aod_alarm_cb(pcVar3);
        goto LAB_0c9fe3cc;
      }
LAB_0c9fe44e:
      aod_alarm_cb(pcVar3);
    }
    uVar2 = 0;
  }
  return uVar2;
}


