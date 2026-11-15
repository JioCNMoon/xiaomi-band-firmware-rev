// Nfc_NfcID_SET_CARD_SWITCHER_SMART @ 0xc14d9f4  (FUN_0c3a2658)

void Nfc_NfcID_SET_CARD_SWITCHER_SMART(int *param_1)

{
  int iVar1;
  int *piVar2;
  char acStack_18 [4];
  int *piStack_14;
  
  func_0x0c14d9c0(acStack_18,param_1);
  if ((acStack_18[0] != '\0') &&
     (iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))(),
     iVar1 == -1)) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 1);
  }
  iVar1 = *(int *)(*piStack_14 + -0xc);
  piVar2 = *(int **)((int)piStack_14 + iVar1 + 0x18);
  if ((((piVar2 != (int *)0x0) && (*(int *)((int)piStack_14 + iVar1 + 0x10) == 0)) &&
      (*(int *)((int)piStack_14 + iVar1 + 4) << 0x12 < 0)) &&
     (iVar1 = (**(code **)(*piVar2 + 0x18))(), iVar1 == -1)) {
    iVar1 = *(int *)(*piStack_14 + -0xc) + (int)piStack_14;
    func_0x0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 1);
  }
  return;
}


