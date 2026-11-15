/* lvx_notification_remove_message_list @ 0xc077770 */

void lvx_notification_remove_message_list(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c0c7c44(param_1,1,unaff_r7 + 4);
  if (iVar1 == 1) {
    if (unaff_r6 == *(int *)(unaff_r7 + 4)) goto LAB_0c07778c;
  }
  else if (iVar1 != 0) goto LAB_0c07778c;
  func_0x0c0c8004(param_1);
LAB_0c07778c:
  iVar1 = func_0x0c0c7c44(param_1,2,unaff_r7 + 4,0);
  if (iVar1 == 1) {
    if (unaff_r4 == *(int *)(unaff_r7 + 4)) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c0c7a7c(param_1);
  return;
}

