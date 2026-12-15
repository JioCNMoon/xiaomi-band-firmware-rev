// on_notification_create @ 0xc570de5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_notification_create(int *param_1,int param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0xc))();
  if ((iVar2 != 1) && (iVar2 = *param_3, iVar2 < param_4)) {
    *param_3 = iVar2 + 1;
    *(undefined4 *)(param_2 + iVar2 * 4) = _DAT_0c570e54;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  if ((iVar2 != 2) && (iVar2 = *param_3, iVar2 < param_4)) {
    *param_3 = iVar2 + 1;
    *(undefined4 *)(param_2 + iVar2 * 4) = _DAT_0c570e50;
  }
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1);
  uVar1 = _DAT_0c570e4c;
  if ((iVar2 != 3) && (iVar2 = *param_3, iVar2 < param_4)) {
    *param_3 = iVar2 + 1;
    *(undefined4 *)(param_2 + iVar2 * 4) = uVar1;
  }
  return;
}


