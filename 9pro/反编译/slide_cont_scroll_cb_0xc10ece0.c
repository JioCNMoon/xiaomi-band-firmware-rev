// slide_cont_scroll_cb @ 0xc10ece0  (thumb)

undefined1 * slide_cont_scroll_cb(uint param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)on_cpevent_changed();
  if (puVar1 != (undefined1 *)0x0) {
    if (0x6f < param_1) {
      return puVar1;
    }
    func_0x0c4765d0(param_1);
  }
  if (cRam200bc598 == '\0') {
    puVar1 = (undefined1 *)0x200bc598;
  }
  else if (cRam200bc59d == '\0') {
    puVar1 = (undefined1 *)0x200bc59d;
  }
  else {
    if (cRam200bc5a2 != '\0') {
      return (undefined1 *)0x0;
    }
    puVar1 = (undefined1 *)0x200bc5a2;
  }
  *puVar1 = (char)param_1;
  return puVar1;
}


