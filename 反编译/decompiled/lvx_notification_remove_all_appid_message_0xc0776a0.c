/* lvx_notification_remove_all_appid_message @ 0xc0776a0 */

void lvx_notification_remove_all_appid_message(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c0c7c44(param_1,8,unaff_r7 + 4);
  if (iVar1 == 1) {
    if (unaff_r6 == *(int *)(unaff_r7 + 4)) goto LAB_0c0776bc;
  }
  else if (iVar1 != 0) goto LAB_0c0776bc;
  func_0x0c0c7edc(param_1);
LAB_0c0776bc:
  iVar1 = func_0x0c0c7c44(param_1,9,unaff_r7 + 4,0);
  if (iVar1 == 1) {
    if (unaff_r4 == *(int *)(unaff_r7 + 4)) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c0c7ffc(param_1);
  return;
}

