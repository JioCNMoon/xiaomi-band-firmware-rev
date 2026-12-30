// FUN_0c664d8c @ 0xc664d8c  (thumb)

void FUN_0c664d8c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_68 [84];
  
  if (bRam20127fdb != 0) {
    iVar2 = 0x20127e98;
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if (((int)((uint)*(byte *)(iVar2 + 0x2f) << 0x1a) < 0) && (*(char *)(iVar2 + 0x1c) != '\x01'))
      {
        return;
      }
      iVar2 = iVar2 + 0x3c;
    } while (uVar1 != bRam20127fdb);
  }
  if ((int)((uint)bRam20127fdd << 0x1b) < 0) {
    if (bRam20127fde < 0x10) {
      battery_touch_palm(0x20127f88);
      bRam20127fdc = bRam20127fdc | 0x80;
      FUN_0c664b7c(0);
    }
    else {
      puVar3 = (undefined4 *)0x20127fbc;
      auStack_68[0] = 6;
      do {
        puVar3 = puVar3 + 1;
        if ((code *)*puVar3 != (code *)0x0) {
          (*(code *)*puVar3)(9,auStack_68);
        }
      } while (puVar3 != (undefined4 *)0x20127fc8);
    }
  }
  uRam20127fd8 = 1;
  return;
}


