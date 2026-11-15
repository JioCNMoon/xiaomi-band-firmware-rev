/* devices_view_sport_idle @ 0xc135bbc */

int devices_view_sport_idle(void)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  
  *(int *)(unaff_r5 + 0x10) = in_r3 + 1;
  iVar1 = func_0x0c135984();
  if (iVar1 == 0x3f) {
    *(undefined4 *)(unaff_r5 + 0x10) = 0;
    *(int *)(unaff_r5 + 8) = *(int *)(unaff_r5 + 8) + 1;
  }
  return iVar1;
}

