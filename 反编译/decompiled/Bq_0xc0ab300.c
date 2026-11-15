/* Bq @ 0xc0ab300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Bq(int param_1)

{
  undefined1 uVar1;
  int unaff_r7;
  
  uVar1 = *(undefined1 *)(_DAT_0c0ab344 + param_1 * 3 + 2);
  *(undefined2 *)(unaff_r7 + 4) = *(undefined2 *)(_DAT_0c0ab344 + param_1 * 3);
  *(undefined1 *)(unaff_r7 + 6) = uVar1;
  return (uint)*(uint3 *)(unaff_r7 + 4);
}

