/* data_manager_unregister @ 0xc98539c */

undefined4 data_manager_unregister(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  
  if (0 < *(int *)(unaff_r5 + 0x24)) {
    do {
      iVar1 = func_0x0ca00bf4(*(int *)(unaff_r5 + 0x1c) + unaff_r4 * 0x10);
      unaff_r4 = unaff_r4 + 1;
      if (iVar1 != 0) {
        return 0;
      }
    } while (unaff_r4 < *(int *)(unaff_r5 + 0x24));
  }
  return unaff_r6;
}

