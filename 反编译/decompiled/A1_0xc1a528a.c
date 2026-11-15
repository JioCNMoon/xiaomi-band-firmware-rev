/* A1 @ 0xc1a528a */

void A1(void)

{
  int unaff_r4;
  int unaff_r5;
  
  if (*(int *)(unaff_r4 + 0xe4) == 0) {
    *(undefined4 *)(unaff_r4 + 0xdc) = 0x17;
    *(int *)(unaff_r4 + 0xe0) = unaff_r5;
    if (unaff_r5 != 0) {
      func_0x0c4c8e04(*(undefined4 *)(unaff_r4 + 0xd8));
    }
    func_0x0c1a2bb8();
  }
  else {
    func_0x0c1a2918();
  }
  return;
}

