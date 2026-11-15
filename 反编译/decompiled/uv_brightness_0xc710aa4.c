/* uv_brightness @ 0xc710aa4 */

undefined1 * uv_brightness(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)func_0x0c5f9d2c();
  if (puVar1 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)func_0x0c5f9d2c(0x20);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar1 + 4) = 0;
      *(undefined1 **)(puVar1 + 8) = puVar2;
      *puVar1 = 0;
      return puVar1;
    }
    func_0x0c5f9d44(puVar1);
  }
  return (undefined1 *)0x0;
}

