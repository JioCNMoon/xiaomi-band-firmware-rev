// FUN_0c303714 @ 0xc303714  (thumb)

void FUN_0c303714(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  FUN_0c129b1c(0x200c9fbc);
  if ((cRam201047b0 != '\0') && (iVar1 = FUN_0c3033d8(param_1,param_2,param_3), iVar1 == 0)) {
    puVar2 = (undefined1 *)report_screen_on_count_power_event(param_3 + 8);
    if (puVar2 == (undefined1 *)0x0) {
      iVar1 = FUN_0c3042a4(3);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb57798);
      }
    }
    else {
      *puVar2 = (char)param_1;
      *(int *)(puVar2 + 4) = param_3;
      func_0x0c4c8db0(puVar2 + 8,param_2,param_3);
      iVar1 = FUN_0c2f2970(puVar2,&UNK_0c3c36e9,&UNK_0c3c36dd);
      if (iVar1 == 0) {
        aod_alarm_cb(puVar2);
      }
    }
  }
  FUN_0c144f08(0x200c9fbc);
  return;
}


