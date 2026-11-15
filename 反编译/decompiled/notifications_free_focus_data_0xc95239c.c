/* notifications_free_focus_data @ 0xc95239c */

void notifications_free_focus_data(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  
  iVar1 = *unaff_r7;
  if (*unaff_r7 < unaff_r10) {
    iVar1 = unaff_r10;
  }
  *(int *)(unaff_r6 + 0xbc) = iVar1;
  if (unaff_r5 == 0) {
    iVar1 = unaff_r7[1];
    if (unaff_r7[1] < unaff_r9) {
      iVar1 = unaff_r9;
    }
    *(int *)(unaff_r6 + 0xc0) = iVar1;
    return;
  }
  return;
}

