/* AfDeinit @ 0xc204a14 */

void AfDeinit(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r8;
  uint unaff_r9;
  
  iVar1 = func_0x0c1d29ec();
  if (-1 < iVar1) {
    iVar2 = *(int *)(unaff_r5 + 0x74) + iVar1 * 0x10;
    *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0x87 | (byte)((unaff_r9 & 7) << 4);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(unaff_r5 + 0xbc);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(unaff_r5 + 0xc0);
    *(int *)(*(int *)(unaff_r5 + 0xcc) + *(int *)(unaff_r5 + 0xbc) * 8 + 4) = iVar1;
    *(int *)(unaff_r5 + 0xc0) = iVar1;
    iVar1 = *(int *)(unaff_r5 + 0x74) + iVar1 * 0x10;
    *(byte *)(iVar1 + 0xc) = unaff_r8 == 2 | 2U | *(byte *)(iVar1 + 0xc) & 0xfc;
  }
  return;
}

