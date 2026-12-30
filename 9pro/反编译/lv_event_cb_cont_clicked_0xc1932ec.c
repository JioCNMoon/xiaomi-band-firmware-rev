// lv_event_cb_cont_clicked @ 0xc1932ec  (thumb)

void lv_event_cb_cont_clicked(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uStack_14 = (undefined1)param_1[200];
  uStack_13 = *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 6);
  iVar2 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 4,&uStack_14,2);
  if (iVar2 != 2) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar4,*puVar3);
  }
  iVar2 = *(int *)(*param_1 + -0xc);
  FUN_0c1895bc((int)param_1 + iVar2 + 4,*(int *)((int)param_1 + iVar2 + 0xb0) + 1,
               *(ushort *)((int)param_1 + iVar2 + 0x80) - 1);
  cVar1 = (char)param_1[200];
  if (cVar1 == '\x01') {
    FUN_0c192588(param_1 + 0x37,param_2);
  }
  else if (cVar1 == '\x02') {
    check_uidata_reflush(param_1 + 0x62,param_2);
  }
  else if (cVar1 == '\0') {
    reminder_on_destroy(param_1,param_2);
  }
  return;
}


