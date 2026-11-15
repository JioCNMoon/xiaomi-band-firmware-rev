/* S4 @ 0xc0824b0 */

void S4(void)

{
  int unaff_r4;
  
  *(undefined1 *)(*(int *)(unaff_r4 + 4) + *(int *)(unaff_r4 + 8)) = 4;
  *(int *)(unaff_r4 + 8) = *(int *)(unaff_r4 + 8) + 1;
  return;
}

