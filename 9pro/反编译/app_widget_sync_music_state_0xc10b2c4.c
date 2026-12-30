// app_widget_sync_music_state @ 0xc10b2c4  (thumb)

undefined4 app_widget_sync_music_state(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c0fffb8();
  puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar2 = 0;
  FUN_0c084dac(iVar1);
  if (iVar1 == 0) {
    FUN_0c108770();
    uVar3 = 1;
  }
  else {
    uVar3 = FUN_0c100098();
  }
  return uVar3;
}


