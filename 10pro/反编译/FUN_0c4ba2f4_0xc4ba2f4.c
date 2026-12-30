// FUN_0c4ba2f4 @ 0xc4ba2f4  (thumb)

undefined1 FUN_0c4ba2f4(uint param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)0x200d47b8;
  if (bRam200d47b9 != param_1) {
    if (bRam200d47f9 == param_1) {
      puVar1 = (undefined1 *)0x200d47f8;
    }
    else if (bRam200d4839 == param_1) {
      puVar1 = (undefined1 *)0x200d4838;
    }
    else if (bRam200d4879 == param_1) {
      puVar1 = (undefined1 *)0x200d4878;
    }
    else {
      if (bRam200d48b9 != param_1) {
        return 0;
      }
      puVar1 = (undefined1 *)0x200d48b8;
    }
  }
  return *puVar1;
}


