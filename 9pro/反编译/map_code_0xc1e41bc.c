// map_code @ 0xc1e41bc  (thumb)

undefined1 map_code(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  pcRam200c0318 = (char *)0x0;
  func_0x0c1c0ad4(param_1,0x1e,param_2);
  if (pcRam200c0318 != (char *)0x0) {
    if (*pcRam200c0318 == '\0') {
      return 0;
    }
    iVar1 = func_0x0c434c78(pcRam200c0318,param_2);
    if (iVar1 != 0) {
      button_event_cb(param_1,pcRam200c0318);
      return 0;
    }
  }
  return 1;
}


