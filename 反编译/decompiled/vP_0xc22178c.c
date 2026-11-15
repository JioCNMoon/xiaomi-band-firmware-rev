/* vP @ 0xc22178c */

void vP(void)

{
  int unaff_r5;
  
  if (*(int *)(unaff_r5 + 0x16c) != -1) {
    if (*(int *)(unaff_r5 + 0x16c) != *(int *)(unaff_r5 + 0x168)) {
      func_0x0c21bfac();
    }
    *(undefined4 *)(unaff_r5 + 0x16c) = 0xffffffff;
  }
  func_0x0c21c458();
  sport_history(*(undefined4 *)(unaff_r5 + 0x168));
  *(undefined4 *)(unaff_r5 + 0x168) = 0xffffffff;
  return;
}

