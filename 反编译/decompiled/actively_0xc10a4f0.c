/* actively @ 0xc10a4f0 */

undefined4 actively(int param_1)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x14) = param_1;
  if (param_1 == 0) {
    return 0xfffffff4;
  }
  return 0;
}

