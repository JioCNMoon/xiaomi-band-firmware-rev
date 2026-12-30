// FUN_0c39bdc4 @ 0xc39bdc4  (thumb)

void FUN_0c39bdc4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_1c;
  
  FUN_0c38c7a4();
  iVar1 = FUN_0c39bc68(param_1,0xab);
  iVar2 = FUN_0c39bc68(param_1,0x42);
  if (iVar1 == 0) {
    if ((iVar2 != 0) && ((*(ushort *)(*(int *)(param_1 + 0x22c) + 0x1a) & 3) == 1)) {
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 4);
      }
      iVar2 = FUN_0c4335f8(iVar1);
      iVar3 = FUN_0c4335f8(*(undefined4 *)(param_1 + 0x14));
      iStack_1c = iVar2;
      FUN_0c3904ce(param_1,0xab,iVar2,&iStack_1c);
      iVar1 = iStack_1c;
      if (iStack_1c < iVar3) {
        nfccard_add_more_byd_key_success
                  (*(undefined4 *)(param_1 + 0x14),
                   ((iVar2 - iStack_1c) - (iVar2 - iStack_1c >> 0x1f)) * 0x8000 >> 0x10);
        FUN_0c1b913a(*(undefined4 *)(param_1 + 0x14),(int)(short)iVar1);
      }
    }
  }
  else {
    if (iVar2 != 0) {
      return;
    }
    if ((*(ushort *)(*(int *)(param_1 + 0x22c) + 0x1a) & 3) == 1) {
      iVar1 = *(int *)(param_1 + 0x14);
      if (iVar1 != 0) {
        iVar1 = *(int *)(iVar1 + 4);
      }
      iVar2 = FUN_0c433608(iVar1);
      iVar3 = FUN_0c433608(*(undefined4 *)(param_1 + 0x14));
      iStack_1c = iVar2;
      FUN_0c3904ce(param_1,0x42,iVar2,&iStack_1c);
      iVar1 = iStack_1c;
      if (iStack_1c < iVar3) {
        nfc_nfcid_crack_sector_callback
                  (*(undefined4 *)(param_1 + 0x14),
                   ((iVar2 - iStack_1c) - (iVar2 - iStack_1c >> 0x1f)) * 0x8000 >> 0x10);
        FUN_0c1b916c(*(undefined4 *)(param_1 + 0x14),(int)(short)iVar1);
      }
    }
  }
  app_widget_manager_view_is_bound(param_1,0);
  return;
}


