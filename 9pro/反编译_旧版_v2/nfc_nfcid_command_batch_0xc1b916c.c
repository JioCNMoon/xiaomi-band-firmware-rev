// nfc_nfcid_command_batch @ 0xc1b916c  (thumb)

void nfc_nfcid_command_batch(undefined4 param_1,int param_2)

{
  int iVar1;
  int iStack_14;
  
  iVar1 = func_0x0c459782(param_1,4,&iStack_14);
  if (iVar1 == 1) {
    if (iStack_14 == param_2) {
      return;
    }
  }
  else if (iVar1 != 0) {
    return;
  }
  func_0x0c1c2eda(param_1,param_2,0);
  return;
}


