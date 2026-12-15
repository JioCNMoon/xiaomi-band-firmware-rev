// on_notification_create_13 @ 0xc570d70  (thumb)

void on_notification_create_13(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if ((iVar1 != 1) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc32760;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  if ((iVar1 != 2) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc32790;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  if ((iVar1 != 3) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc32550;
  }
  return;
}


