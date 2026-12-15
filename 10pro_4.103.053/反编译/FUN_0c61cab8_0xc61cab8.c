// FUN_0c61cab8 @ 0xc61cab8  (thumb)

void FUN_0c61cab8(void)

{
  undefined4 *puVar1;
  
  if (puRam20105d18 != (undefined4 *)0x0) {
    puVar1 = puRam20105d18;
    if (puRam20105d18[2] != 0) {
      FUN_0c8d961c();
      puVar1 = puRam20105d18;
      puRam20105d18[2] = 0;
    }
    FUN_0c61a9f8(*puVar1);
    func_0x0c596b38(puRam20105d18);
    puRam20105d18 = (undefined4 *)0x0;
  }
  return;
}


