// FUN_0c86eeac @ 0xc86eeac  (thumb)

void FUN_0c86eeac(void)

{
  undefined1 *puVar1;
  
  if (puRam20116a7c != (undefined1 *)0x0) {
    *(byte *)((int)puRam20116a7c + 0xe) = *(byte *)((int)puRam20116a7c + 0xe) | 8;
    return;
  }
  puVar1 = (undefined1 *)func_0x0c597518();
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[0x2c] = 1;
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + 4) = 0;
    func_0x0c597640();
    func_0x0c596ec8();
    *(undefined4 *)(puVar1 + 0x28) = 0;
  }
  puRam20116a7c = puVar1;
  puVar1[0xe] = puVar1[0xe] | 8;
  return;
}


