/* seg_ala @ 0xc03d6d4 */

void seg_ala(void)

{
  int unaff_r4;
  int unaff_r5;
  
  *(int *)(unaff_r4 + 0x6f8) = *(int *)(unaff_r4 + 0x6f8) + unaff_r5;
  return;
}

