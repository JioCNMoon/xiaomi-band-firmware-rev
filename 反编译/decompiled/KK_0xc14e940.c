/* KK @ 0xc14e940 */

uint KK(void)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  undefined1 *puVar2;
  int unaff_r7;
  int unaff_r9;
  
  puVar2 = (undefined1 *)(unaff_r5 + in_r3);
  do {
    if (puVar2 == (undefined1 *)(unaff_r7 + 0x18)) {
      return (uint)*(byte *)(unaff_r7 + 0xf);
    }
    puVar2 = puVar2 + -1;
    iVar1 = func_0x0c12b9cc(*puVar2,*(undefined4 *)(unaff_r9 + 0x20));
  } while (iVar1 != -1);
  return 0xffffffff;
}

