// on_notification_create_15 @ 0xc575818  (thumb)

void on_notification_create_15(int *param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if ((iVar1 != 1) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc32d10;
  }
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
  if ((iVar1 != 2) && (iVar1 = *param_3, iVar1 < param_4)) {
    *param_3 = iVar1 + 1;
    *(undefined4 *)(param_2 + iVar1 * 4) = 0x2cc32ca0;
  }
  return;
}


