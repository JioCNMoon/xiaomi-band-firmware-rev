// FUN_0c7b1cec @ 0xc7b1cec  (thumb)

undefined4 FUN_0c7b1cec(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c4c85b0(param_2);
    param_2 = FUN_0c1306b4(param_2);
    iVar2 = FUN_0c13083c(param_2,0x2cb5ad7c);
    if ((iVar2 != 0) &&
       (puVar3 = (undefined1 *)FUN_0c130bb0(iVar2 + 5,0x2f), puVar3 != (undefined1 *)0x0)) {
      *puVar3 = 0;
      iVar2 = FUN_0c13083c(puVar3 + 1,param_1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + -1) = 0;
        iVar4 = func_0x0c4c85b0(param_1);
        iVar2 = iVar2 + iVar4 + 1;
        if (iVar1 < iVar2 - param_2) {
          iVar2 = 0x2cb31d9c;
        }
        uVar5 = report_screen_on_count_power_event(0x100);
        FUN_0c12a8bc(uVar5,0x100,0x2cb5ad84,puVar3 + 1,iVar2);
        aod_alarm_cb(param_2);
        return uVar5;
      }
    }
  }
  aod_alarm_cb(param_2);
  return 0;
}


