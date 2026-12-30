// FUN_0c2fd1b0 @ 0xc2fd1b0  (thumb)

undefined4 FUN_0c2fd1b0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 != 0) {
    iVar2 = param_4;
    puVar1 = (undefined4 *)report_screen_on_count_power_event(param_4 + 8);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 3;
    }
    else {
      *puVar1 = param_2;
      *(short *)((int)puVar1 + 6) = (short)param_4;
      *(undefined1 *)(puVar1 + 1) = 0;
      if ((param_3 != 0) && (param_4 != 0)) {
        func_0x0c4c8db0(puVar1 + 2,param_3,param_4,0,iVar2);
      }
      iVar2 = FUN_0c75bb0c(param_1,puVar1);
      aod_alarm_cb(puVar1);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb55b78,0x2ccff990,iVar2);
        }
        uVar4 = 1;
      }
    }
    return uVar4;
  }
  return 7;
}


