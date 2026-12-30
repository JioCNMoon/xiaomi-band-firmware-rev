// FUN_0c278dd0 @ 0xc278dd0  (thumb)

undefined4 FUN_0c278dd0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 auStack_930 [16];
  undefined1 auStack_920 [256];
  undefined1 auStack_820 [2048];
  
  pcVar4 = (char *)*param_4;
  if (((pcVar4 != (char *)0x0) && (iVar1 = FUN_0c130bb0(pcVar4,0x3a), iVar1 == 0)) &&
     (*pcVar4 != ';')) {
    puVar2 = (undefined1 *)FUN_0c130bb0(pcVar4,0x3b);
    func_0x0c4c8980(auStack_820,0,0x800);
    FUN_0c240c3c(auStack_930,0x19000);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
    if ((param_2 == 0) && (param_3 != 0)) {
      wakeup_next_send(auStack_920,0x100,0x2cb4beac,param_1,*param_4);
    }
    else {
      wakeup_next_send(auStack_920,0x100,0x2cb4bed0,param_1,*param_4,param_2 + 1);
    }
    FUN_0c274114(auStack_920,auStack_820,0x800);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0x3b;
    }
    iVar1 = FUN_0c240e3c(auStack_930,0x2cb42e9c,*param_4,auStack_820);
    if (iVar1 != 0) {
      return 0x1b;
    }
    aod_alarm_cb(*param_4);
    uVar3 = FUN_0c240e68(auStack_930);
    *param_4 = uVar3;
  }
  return 0;
}


