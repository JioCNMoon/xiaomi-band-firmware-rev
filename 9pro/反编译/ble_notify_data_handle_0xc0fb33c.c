// ble_notify_data_handle @ 0xc0fb33c  (thumb)

int ble_notify_data_handle(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x34);
  iVar1 = start_nfc_reminder(iVar4);
  piVar3 = *(int **)(iVar4 + 0xc);
  *(int **)(iVar4 + 0xc) = piVar3 + 4;
  *piVar3 = iVar1;
  *(byte *)(piVar3 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  iVar2 = widget_get_data(iVar4,*(undefined4 *)(param_1 + 0x40),*(int *)(iVar4 + 0xc) + -0x10,piVar3
                          ,param_4);
  if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
    *(undefined1 *)(iVar2 + 8) = 0x11;
    if (0 < *(int *)(*(int *)(iVar4 + 0x10) + 0xc)) {
      widget_enable(iVar4);
    }
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x10);
  }
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + -0x10;
  return iVar1;
}


