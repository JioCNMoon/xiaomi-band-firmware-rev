/* FZh @ 0xc0a9770 */

undefined4 FZh(void)

{
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(*(int *)(unaff_r6 + 8) + 8) = in_r3;
  *(undefined4 *)(*(int *)(unaff_r6 + 8) + 4) = *(undefined4 *)(unaff_r5 + 8);
  return 0;
}

