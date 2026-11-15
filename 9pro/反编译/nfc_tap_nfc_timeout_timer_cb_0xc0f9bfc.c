// nfc_tap_nfc_timeout_timer_cb @ 0xc0f9bfc  (thumb)

void nfc_tap_nfc_timeout_timer_cb(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar3 + 0x20);
  if (param_2 < iVar2) {
    FUN_0c0f7528(*(undefined4 *)(iVar3 + 0x18),iVar2,param_2);
  }
  iVar1 = get_alipay_bind_status_flag(param_1,*(undefined4 *)(iVar3 + 0x18),iVar2 << 2,param_2 << 2)
  ;
  if (iVar1 == 0) {
    if (iVar2 <= param_2) {
      return;
    }
    iVar1 = *(int *)(iVar3 + 0x18);
    iVar3 = param_2;
    param_2 = iVar2;
  }
  else {
    *(int *)(iVar3 + 0x18) = iVar1;
    *(int *)(iVar3 + 0x20) = param_2;
    iVar3 = iVar2;
    if (param_2 <= iVar2) {
      return;
    }
  }
  FUN_0c0f7528(iVar1,iVar3,param_2);
  return;
}


