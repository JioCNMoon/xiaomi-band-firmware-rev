// FUN_0c76b7dc @ 0xc76b7dc  (thumb)

undefined1 FUN_0c76b7dc(uint param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0x200e3428;
  if (bRam200e3429 != param_1) {
    if (bRam200e3469 == param_1) {
      puVar1 = (undefined1 *)0x200e3468;
    }
    else if (bRam200e34a9 == param_1) {
      puVar1 = (undefined1 *)0x200e34a8;
    }
    else if (bRam200e34e9 == param_1) {
      puVar1 = (undefined1 *)0x200e34e8;
    }
    else {
      if (bRam200e3529 != param_1) {
        return 0;
      }
      puVar1 = (undefined1 *)0x200e3528;
    }
  }
  return *puVar1;
}


