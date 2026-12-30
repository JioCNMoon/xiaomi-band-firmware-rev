// FUN_0c478a24 @ 0xc478a24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c478a24(uint *param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_1 != (uint *)0x0) {
    uVar3 = *param_1;
    gui_test_file_create();
    puVar1 = _FUN_0c478a78;
    puVar2 = (undefined1 *)param_1[0x10];
    *_FUN_0c478a78 = *_FUN_0c478a78 & ~uVar3;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined2 *)(param_1[0x10] + 2) = 0;
    }
    if ((*puVar1 == 0) && (bRam200b56bf - 1 < 2)) {
      bRam200b56bf = 1;
      uVar3 = bluelet_rfcomm_disconnect(0);
      gattc_discovery_start(0,uVar3 & 0xfffe);
      if (pcRam200b48d8 != (code *)0x0) {
        (*pcRam200b48d8)();
      }
    }
  }
  return;
}


