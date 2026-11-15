/* __lookupGetter__ @ 0xc409ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __lookupGetter__(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  undefined2 *unaff_r7;
  
  puVar2 = (undefined4 *)func_0x0c4c91fc(_DAT_0c40a048);
  *puVar2 = unaff_r4;
  *unaff_r7 = 0;
  *(undefined1 *)(unaff_r7 + 1) = 0;
  func_0x0c4c8d0c();
  func_0x0c4c844c();
  cVar1 = func_0x0c4c949c();
  if (cVar1 != '\x01') {
    return;
  }
  func_0x0c40967c();
  return;
}

