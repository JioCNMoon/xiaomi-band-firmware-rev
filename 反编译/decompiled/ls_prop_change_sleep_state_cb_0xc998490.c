/* ls_prop_change_sleep_state_cb @ 0xc998490 */

void ls_prop_change_sleep_state_cb(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  *(int *)(unaff_r7 + 4) = in_r3;
  iVar1 = func_0x0ca00e5c();
  if (in_r3 <= unaff_r8) {
    unaff_r8 = in_r3;
  }
  if (iVar1 <= unaff_r8) {
    unaff_r8 = iVar1;
  }
  *(int *)(unaff_r7 + 4) = iVar1;
  if (unaff_r8 < 0) {
    iVar1 = -unaff_r8;
    if (-unaff_r8 < *unaff_r5) {
      iVar1 = *unaff_r5;
    }
    *unaff_r5 = iVar1;
  }
  return;
}

