// FUN_0c0cf380 @ 0xc0cf380  (thumb)

void FUN_0c0cf380(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  
  func_0x0c4349c0(&uStack_20,0,0x10);
  font_cache_manager_create(&uStack_20);
  if (param_1 == 1) {
    uStack_1f = 3;
  }
  else if (param_1 == 2) {
    uStack_1f = 2;
    uStack_1e = 2;
  }
  else {
    uStack_1f = 1;
  }
  iVar1 = FUN_0c0bc8dc(&uStack_20);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6393a5,*puVar2,param_1);
  }
  return;
}


