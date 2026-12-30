// FUN_0c3f368c @ 0xc3f368c  (thumb)

undefined2 * FUN_0c3f368c(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined1 auStack_48 [36];
  
  puVar1 = (undefined2 *)async_complete_screen_state_change(1,0x60);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0c5ed170(1,0x2cb848a8,0x2cd18894);
  }
  else {
    iVar2 = report_screen_on_count_power_event(0x200);
    if (iVar2 != 0) {
      uVar5 = 1;
      puVar6 = puVar1;
LAB_0c3f36de:
      do {
        if (-1 < (int)((0x42U >> (uVar5 & 0xff)) << 0x1f)) {
          FUN_0c12a8bc(auStack_48,0x20,0x2cb848e8,uVar5);
          iVar4 = FUN_0c5ecb0c(auStack_48,iVar2,0x200);
          if (iVar4 == 0) goto code_r0x0c3f3708;
          iVar3 = report_screen_on_count_power_event();
          *(int *)(puVar6 + 6) = iVar3;
          if (iVar3 != 0) {
            func_0x0c4c8db0(iVar3,iVar2,iVar4);
            puVar6[4] = (short)iVar4;
            goto LAB_0c3f36d4;
          }
          FUN_0c5ed170(1,0x2cb84914,0x2cd18894);
          aod_alarm_cb(iVar2);
          puVar6 = puVar1;
          do {
            if (*(int *)(puVar6 + 2) != 0) {
              aod_alarm_cb();
              *(undefined4 *)(puVar6 + 2) = 0;
              *puVar6 = 0;
            }
            puVar6 = puVar6 + 4;
          } while (puVar6 != puVar1 + 0x30);
          goto LAB_0c3f375c;
        }
LAB_0c3f36d4:
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 4;
      } while (uVar5 != 0xc);
      goto LAB_0c3f3720;
    }
    FUN_0c5ed170(1,0x2cb848c8,0x2cd18894);
LAB_0c3f375c:
    aod_alarm_cb(puVar1);
  }
  return (undefined2 *)0x0;
code_r0x0c3f3708:
  iVar4 = uVar5 * 4;
  uVar5 = uVar5 + 1;
  FUN_0c5ed170(1,0x2cb848f8,0x2cd18894,*(undefined4 *)(iVar4 + 0x2cd1880c));
  puVar6 = puVar6 + 4;
  if (uVar5 == 0xc) {
LAB_0c3f3720:
    aod_alarm_cb(iVar2);
    return puVar1;
  }
  goto LAB_0c3f36de;
}


