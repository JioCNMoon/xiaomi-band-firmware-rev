// FUN_0c9e5a14 @ 0xc9e5a14  (thumb)

undefined4 FUN_0c9e5a14(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_1 == '\x05') {
    uVar4 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x1c) = uVar4;
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x8c);
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -1;
    }
    else {
      *puVar2 = param_1;
      uVar1 = uRam20140ae8;
      *(undefined4 **)(param_1 + 0x20) = puVar2;
      iVar3 = FUN_0c21c750(uVar1,puVar2,uVar4,0x20140ae8,param_4);
      if (iVar3 == 0) {
        if (param_1[8] == '\x01') {
          uVar4 = 2;
        }
        else if (param_1[8] == '\x02') {
          uVar4 = 3;
        }
        else {
          uVar4 = 1;
        }
        iVar3 = FUN_0c21c8b8(puVar2,uVar4,&UNK_0caa59ed);
        if (iVar3 == 0) {
          return 0;
        }
      }
      aod_alarm_cb(puVar2);
    }
    FUN_0c9e5614(*(undefined4 *)(param_1 + 0x28),0,iVar3);
  }
  return 0xffffffff;
}


