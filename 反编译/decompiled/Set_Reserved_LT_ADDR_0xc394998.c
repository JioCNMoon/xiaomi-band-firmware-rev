/* Set_Reserved_LT_ADDR @ 0xc394998 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Set_Reserved_LT_ADDR(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 unaff_r6;
  int unaff_r7;
  
  uVar1 = *(undefined2 *)(_DAT_0c3949e0 + 4);
  uVar2 = *_DAT_0c3949dc;
  *(undefined1 *)(unaff_r7 + 5) = unaff_r6;
  func_0x0c2297f4(uVar2,unaff_r7 + 4,uVar1);
  return;
}

