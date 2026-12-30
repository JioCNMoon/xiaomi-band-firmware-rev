// edit_album_mass_data @ 0xc18a278  (thumb)

void edit_album_mass_data(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_14 [8];
  
  FUN_0c18a204(param_1 + 0x20);
  auStack_14[0] = 0x47;
  FUN_0c06b0e8(6,0x2c67177e,0x2c6711dc);
  iVar1 = FUN_0c187aaa(0x2c67301c,*(undefined4 *)(param_1 + 0x10),auStack_14);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c67179c,0x2c6711dc,*puVar2);
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  return;
}


