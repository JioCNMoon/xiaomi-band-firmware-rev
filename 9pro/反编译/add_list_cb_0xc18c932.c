// add_list_cb @ 0xc18c932  (thumb)

void add_list_cb(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r6;
  int unaff_r7;
  
  uVar1 = num_connects(0);
  *(undefined4 *)(*(int *)(unaff_r6 + 0x40) + 8) = uVar1;
  uVar1 = *(undefined4 *)(unaff_r6 + 0x2c);
  *(int *)(unaff_r7 + 0x14) = unaff_r6 + 0x20;
  FUN_0c47db20(unaff_r6 + 0x20,uVar1,0x194);
  FUN_0c18a204(*(undefined4 *)(unaff_r7 + 0x14));
  uVar1 = *(undefined4 *)(unaff_r6 + 0x10);
  *(undefined1 *)(unaff_r7 + 0x50) = 0xb;
  iVar2 = FUN_0c187aaa(0x2c67301c,uVar1,unaff_r7 + 0x50);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar3);
  }
  update_tz_label();
  return;
}


