// on_notification_create_11 @ 0xc570b24  (thumb)

void on_notification_create_11(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if ((iVar1 != 1) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc3267c;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  if ((iVar1 != 2) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc325a0;
  }
  return;
}


