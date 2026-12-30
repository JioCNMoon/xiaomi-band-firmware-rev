// Nfc_NfcID_GET_CARD_SWITCHER_SMART @ 0xc14d9c2  (thumb)

undefined1 * Nfc_NfcID_GET_CARD_SWITCHER_SMART(undefined1 *param_1,int *param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_2;
  *(int **)(param_1 + 4) = param_2;
  iVar2 = *(int *)(iVar2 + -0xc);
  iVar3 = *(int *)((int)param_2 + iVar2 + 0x10);
  *param_1 = param_3;
  if (iVar3 == 0) {
    piVar1 = *(int **)((int)param_2 + iVar2 + 0x48);
    if ((piVar1 != (int *)0x0) && (*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x18) != 0)) {
      Nfc_NfcID_SET_CARD_SWITCHER_SMART();
    }
    *param_1 = 1;
  }
  return param_1;
}


