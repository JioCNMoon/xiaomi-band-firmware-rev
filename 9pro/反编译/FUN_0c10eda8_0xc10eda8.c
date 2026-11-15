//  @ 0xc10eda8  (thumb)

undefined1 * FUN_0c10eda8(uint param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0x41) {
    if (param_1 < 0xf0) {
      if (param_2 != 0x800) {
        return (undefined1 *)0x0;
      }
      if (iRam200bc57c == 0) {
        return (undefined1 *)0x0;
      }
    }
    if (param_1 == 0) {
      param_1 = 0x10;
      while (iVar2 = root_pos_change_cb(param_1), iVar2 != 0) {
        if (param_1 == 0xff) {
          return (undefined1 *)0x0;
        }
        param_1 = param_1 + 1 & 0xff;
        if (param_1 == 0x41) {
          param_1 = 0x42;
        }
      }
      goto LAB_0c10edd0;
    }
  }
  puVar1 = (undefined1 *)root_pos_change_cb(param_1);
  if (puVar1 != (undefined1 *)0x0) {
    return puVar1;
  }
LAB_0c10edd0:
  iVar3 = 6;
  iVar2 = 0x200bc1f8;
  do {
    if (*(char *)(iVar2 + 0x40c) == '\0') {
      *(undefined1 *)(iVar2 + 0x40c) = (char)param_1;
      *(short *)(iVar2 + 0x40e) = (short)param_2;
      *(undefined4 *)(iVar2 + 0x410) = 0;
      return (undefined1 *)(iVar2 + 0x40c);
    }
    iVar3 = iVar3 + -1;
    iVar2 = iVar2 + 8;
  } while (iVar3 != 0);
  return (undefined1 *)0x0;
}


