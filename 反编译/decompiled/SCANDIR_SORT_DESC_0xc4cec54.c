/* SCANDIR_SORT_DESC @ 0xc4cec54 */

void SCANDIR_SORT_DESC(void)

{
  int in_r3;
  int unaff_r6;
  int iStack00000158;
  undefined4 uStack00000160;
  
  iStack00000158 = *(int *)(unaff_r6 + 8);
  *(char *)(iStack00000158 + 0x17) = (char)*(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x54);
  iStack00000158 = iStack00000158 + 4;
  uStack00000160 = 0x10;
  func_0x0c4cea54(*(undefined4 *)(in_r3 + 0x54));
  return;
}

