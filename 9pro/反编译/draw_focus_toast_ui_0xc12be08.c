// draw_focus_toast_ui @ 0xc12be08  (thumb)

int draw_focus_toast_ui(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_5 == 0) && (param_4 == 0 && param_3 == 0)) {
    iVar2 = 0;
    if (*(char *)(param_1 + 0x40) != '\0') {
      iVar3 = *(int *)(param_1 + 8);
      while (iVar3 != 0) {
        iVar1 = notifications_send_open_notify_proto(iVar3);
        iVar3 = *(int *)(iVar3 + 8);
        if (iVar1 != 0) {
          iVar2 = iVar1;
        }
      }
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined1 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
    }
  }
  else {
    iVar2 = 2;
  }
  return iVar2;
}


