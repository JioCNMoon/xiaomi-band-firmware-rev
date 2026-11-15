// pag_main_anim_state_changed_cb @ 0xc1be908  (thumb)

void pag_main_anim_state_changed_cb(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c1baf98();
  uRam200a1cc5 = 0;
  func_0x0c1c1368(param_1);
  nfc_nfcid_issue_card_callback(param_1);
  uRam200a1cc5 = 1;
  func_0x0c1c0bcc(param_1,0xf0000,0xffff);
  FUN_0c1bb0da(param_1);
  iVar2 = iRam200bf32c;
  if (iRam200bf32c == 0) {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
  }
  else {
    iVar1 = func_0x0c474812(*param_1);
    if (iVar1 != 0) {
      FUN_0c1be8ac(iVar2,param_1);
    }
  }
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    func_0x0c1c0ad4(iVar2,0x24,param_1);
    func_0x0c1c0ad4(iVar2,0x25,param_1);
    FUN_0c1bb38a(param_1);
  }
  return;
}


