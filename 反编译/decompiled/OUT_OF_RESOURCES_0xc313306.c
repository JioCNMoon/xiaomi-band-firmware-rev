/* OUT_OF_RESOURCES @ 0xc313306 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void OUT_OF_RESOURCES(void)

{
  uint uVar1;
  int unaff_r11;
  
  uVar1 = 0;
  do {
    func_0x0c130a94();
    func_0x0c130a94();
    func_0x0c130a94();
    func_0x0c130a94();
    uVar1 = uVar1 + 1;
  } while (uVar1 < *(uint *)(unaff_r11 + 8));
  return;
}

