// alipay_nfc_start_adv @ 0xc0fc614  (thumb)

void alipay_nfc_start_adv(int param_1)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = func_0x0c47694e(iVar2,1);
    if (iVar1 != 0) {
      return;
    }
    if (iVar2 == 0x112) break;
    get_bind_state_cb(param_1);
  }
  get_bind_state_cb(param_1);
  return;
}


