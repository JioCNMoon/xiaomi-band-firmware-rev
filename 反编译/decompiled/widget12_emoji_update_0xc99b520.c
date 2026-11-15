/* widget12_emoji_update @ 0xc99b520 */

/* WARNING: Removing unreachable block (ram,0x0c99b436) */
/* WARNING: Removing unreachable block (ram,0x0c99b4ec) */
/* WARNING: Removing unreachable block (ram,0x0c99b504) */
/* WARNING: Removing unreachable block (ram,0x0c99b486) */
/* WARNING: Removing unreachable block (ram,0x0c99b49c) */

void widget12_emoji_update(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  func_0x0ca00594(*(undefined4 *)(unaff_r8 + 0xc),1);
  func_0x0ca00b74(*(undefined4 *)(unaff_r8 + 0xc));
  while (unaff_r6 = unaff_r6 + 1, unaff_r6 < (int)(uint)*(ushort *)(unaff_r4 + 0xc0)) {
    iVar1 = *(int *)(unaff_r4 + 0xbc) + unaff_r6 * 0x18;
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 1;
    iVar1 = unaff_r6 * 0x18 + *(int *)(unaff_r4 + 0xbc);
    if ((int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f) < 0) {
      func_0x0ca00114(*(undefined4 *)(iVar1 + 0xc),1);
    }
    else {
      func_0x0ca00594(*(undefined4 *)(iVar1 + 0xc),1);
      func_0x0ca00b74(*(undefined4 *)(iVar1 + 0xc));
    }
  }
  func_0x0c99b008();
  func_0x0ca011e4(1);
  func_0x0ca00b74();
  func_0x0ca0107c();
  return;
}

