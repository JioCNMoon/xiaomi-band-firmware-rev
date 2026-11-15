// alarm_widget_get_data @ 0xc13358e  (thumb)

void alarm_widget_get_data(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  for (iVar1 = param_4; iVar1 != param_3; iVar1 = iVar1 + 1) {
    *(undefined1 *)(param_1 + iVar1 * 2) = *(undefined1 *)(param_2 + iVar1);
    *(char *)(param_1 + 1 + iVar1 * 2) = (char)param_4;
  }
  return;
}


