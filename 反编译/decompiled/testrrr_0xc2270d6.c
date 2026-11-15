/* testrrr @ 0xc2270d6 */

undefined4 testrrr(void)

{
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  
  *(int *)(unaff_r4 + 0x20) = *unaff_r5;
  *(int **)(unaff_r4 + 0x24) = unaff_r5;
  *(int *)(*unaff_r5 + 4) = in_r3 + 8;
  *unaff_r5 = in_r3 + 8;
  return 0;
}

