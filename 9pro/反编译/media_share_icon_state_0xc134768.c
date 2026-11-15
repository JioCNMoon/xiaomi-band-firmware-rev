// media_share_icon_state @ 0xc134768  (thumb)

undefined4 media_share_icon_state(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_a0 [132];
  
  iVar4 = *(int *)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x808);
  puVar1 = (undefined4 *)alarm_data_module_remove_item(param_1,iVar4,iVar5);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*pcRam200a19d0)(0x18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[5] = 0;
      puVar1[4] = &UNK_0c1b303d;
      func_0x0c4519c0(iVar4,auStack_a0);
      uVar6 = *(undefined4 *)(param_1 + 0x808);
      uVar2 = func_0x0c434888(auStack_a0);
      iVar3 = reminder_pop_from_tray(uVar6,auStack_a0,uVar2,puVar1);
      if (iVar3 != 0) goto LAB_0c1347de;
      alarm_list_data_init(puVar1);
    }
    uVar2 = 0x1b;
  }
  else {
LAB_0c1347de:
    draw_ring(puVar1 + 2,puVar1[3],iVar4,iVar4 + 0xc);
    *(undefined4 **)(iVar4 + 0x2b0) = puVar1;
    puVar1[1] = puVar1[1] + 1;
    iVar3 = *(int *)(iVar5 + 0x1c);
    uVar2 = 0;
    *(int *)(iVar5 + 0x1c) = iVar3 + 1;
    *(int *)(iVar4 + 0x40) = iVar3;
    *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    page_clicked_cb(param_1,5);
  }
  return uVar2;
}


