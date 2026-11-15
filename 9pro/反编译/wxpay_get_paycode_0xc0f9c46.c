// wxpay_get_paycode @ 0xc0f9c46  (thumb)

void wxpay_get_paycode(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)FUN_0c0f73b0(param_2 + 0x68);
  *puVar1 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_2 + 0x6c) = 0;
  puVar1 = (undefined4 *)FUN_0c0f73b0();
  *puVar1 = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_2 + 0x74) = 0;
  puVar1 = (undefined4 *)FUN_0c0f73b0();
  *puVar1 = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_2 + 0x70) = 0;
  FUN_0c0f73b0();
  if (*(char *)(param_2 + 0x52) == '\0') {
    iVar2 = *(int *)(param_2 + 0x20);
    iVar3 = iVar2;
    if (iVar2 < 0) {
      iVar3 = iVar2 + 3;
    }
    if (*(int *)(param_2 + 0x1c) < iVar3 >> 2) {
      iVar4 = *(int *)(param_2 + 0xc);
      nfc_tap_nfc_timeout_timer_cb(param_1,iVar2 / 2,*(int *)(param_2 + 0x1c),iVar3,param_4);
      *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + (*(int *)(param_2 + 0xc) - iVar4);
    }
  }
  *(undefined1 *)(param_2 + 0x4d) = 0;
  if (*(char *)(param_2 + 0x52) == '\0') {
    iVar3 = *(int *)(param_1 + 0x10);
    while (*(int *)(iVar3 + 0x78) != 0) {
      FUN_0c0f8bec(param_1);
    }
  }
  return;
}


