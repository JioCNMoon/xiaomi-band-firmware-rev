// FUN_0c2f1bec @ 0xc2f1bec  (thumb)

int FUN_0c2f1bec(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x58);
  *puVar1 = 0x540001;
  func_0x0c4c8db0(puVar1 + 1,param_1,0x54);
  FUN_0c21e1a4(auStack_18,puVar1,0x58);
  iVar2 = FUN_0c2261b4(uRam20103ae8,0x2cb53338,auStack_18,&UNK_0c3b1b71,0);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c3042a4(3);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cb53344,0x2cb53338,iVar2);
  }
  aod_alarm_cb(puVar1);
  return iVar2;
}


