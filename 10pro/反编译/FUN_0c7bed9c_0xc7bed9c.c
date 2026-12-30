// FUN_0c7bed9c @ 0xc7bed9c  (thumb)

int FUN_0c7bed9c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 auStack_1c [2];
  
  auStack_1c[0] = 0x2f;
  iVar1 = report_screen_on_count_power_event(0x100);
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar2 = FUN_0c135784(param_1,0);
  if (iVar2 != 0) {
    func_0x0c4c7f10(iVar1,param_1);
    puVar3 = (undefined1 *)FUN_0c130c74(iVar1,0x2f);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      iVar4 = FUN_0c13097c(iVar1,auStack_1c);
      if (iVar4 != 0) {
        while (iVar2 = FUN_0c13097c(0,auStack_1c), iVar2 != 0) {
          while( true ) {
            *(undefined1 *)(iVar2 + -1) = 0x2f;
            iVar2 = FUN_0c135784(iVar1,0);
            if (iVar2 == 0) break;
            FUN_0c1105e8(iVar1,0x1ff);
            iVar2 = FUN_0c13097c(0,auStack_1c);
            if (iVar2 == 0) goto LAB_0c7bee1c;
          }
        }
LAB_0c7bee1c:
        iVar2 = FUN_0c135784(iVar1,iVar2);
        if (iVar2 != 0) {
          iVar2 = FUN_0c1105e8(iVar1,0x1ff);
        }
      }
      aod_alarm_cb(iVar1);
      return iVar2;
    }
  }
  aod_alarm_cb(iVar1);
  return 0;
}


