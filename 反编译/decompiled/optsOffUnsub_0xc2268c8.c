/* optsOffUnsub @ 0xc2268c8 */

void optsOffUnsub(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  iVar1 = *(int *)(unaff_r4 + 0x48) + unaff_r5;
  *(int *)(unaff_r4 + 0x48) = iVar1;
  *(undefined1 *)(*(int *)(unaff_r4 + 0x44) + iVar1) = 0;
  return;
}

