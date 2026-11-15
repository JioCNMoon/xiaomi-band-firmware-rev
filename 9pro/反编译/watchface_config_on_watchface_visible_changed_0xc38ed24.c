// watchface_config_on_watchface_visible_changed @ 0xc38ed24  (thumb)

undefined4 watchface_config_on_watchface_visible_changed(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c434888();
  if (iVar1 + -1 < 0) {
    uVar2 = 0;
  }
  else if (*(byte *)(param_1 + iVar1 + -1) - 0x30 < 10) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


