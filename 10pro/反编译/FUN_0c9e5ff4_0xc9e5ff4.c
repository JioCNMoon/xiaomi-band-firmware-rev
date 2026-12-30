// FUN_0c9e5ff4 @ 0xc9e5ff4  (thumb)

undefined4 FUN_0c9e5ff4(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_1 == '\x02') {
    iVar2 = FUN_0c2297ac(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    iVar4 = iVar2;
    if (-1 < iVar2) {
      if (*(ushort *)(param_1 + 0xe) != 0) {
        Music(iVar2,(uint)*(ushort *)(param_1 + 0xe) * 1000);
      }
      *(int *)(param_1 + 0x1c) = iVar2;
      puVar3 = (undefined4 *)report_screen_on_count_power_event(0x8c);
      uVar1 = uRam20140ae8;
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0c229650(iVar2);
        iVar4 = -1;
      }
      else {
        *puVar3 = param_1;
        *(undefined4 **)(param_1 + 0x20) = puVar3;
        iVar4 = FUN_0c21c750(uVar1,puVar3,iVar2);
        if ((iVar4 == 0) && (iVar4 = FUN_0c21c8b8(puVar3,1,&UNK_0caa5f79), iVar4 == 0)) {
          if (param_1[0xc] == '\0') {
            return 0;
          }
          uVar6 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4);
          iVar4 = report_screen_on_count_power_event(uVar6);
          if (iVar4 == 0) {
            return 0;
          }
          uVar5 = FUN_0c11129c(*(undefined4 *)(param_1 + 0x1c),iVar4,uVar6);
          if (uVar6 == uVar5) {
            FUN_0c9e5614(*(undefined4 *)(param_1 + 0x28),iVar4,uVar6);
          }
          aod_alarm_cb(iVar4);
          return 0;
        }
        aod_alarm_cb(puVar3);
        FUN_0c229650(iVar2);
      }
    }
    FUN_0c9e5614(*(undefined4 *)(param_1 + 0x28),0,iVar4);
  }
  return 0xffffffff;
}


