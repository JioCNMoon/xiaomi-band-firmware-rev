// nfc_nfcid_issue_card_callback @ 0xc1b8eb4  (thumb)

void nfc_nfcid_issue_card_callback(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (*piVar1 != 0) {
    *param_1 = *piVar1;
    nfc_nfcid_issue_card_callback();
  }
  *param_1 = (int)piVar1;
  if ((code *)piVar1[1] != (code *)0x0) {
    (*(code *)piVar1[1])(piVar1,param_1);
  }
  return;
}


