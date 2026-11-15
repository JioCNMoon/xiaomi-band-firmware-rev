/* ipa @ 0xc174630 */

void ipa(void)

{
  undefined1 uVar1;
  undefined1 in_r3;
  int unaff_r5;
  
  uVar1 = *(undefined1 *)(unaff_r5 + 5);
  *(undefined1 *)(unaff_r5 + 5) = in_r3;
  *(undefined1 *)(unaff_r5 + 2) = uVar1;
  uVar1 = *(undefined1 *)(unaff_r5 + 4);
  *(undefined1 *)(unaff_r5 + 4) = *(undefined1 *)(unaff_r5 + 3);
  *(undefined1 *)(unaff_r5 + 3) = uVar1;
  func_0x0c1696b4();
  *puRam0c174678 = 1;
  return;
}

