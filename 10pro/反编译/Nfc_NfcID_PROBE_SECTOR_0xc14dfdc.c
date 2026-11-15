// Nfc_NfcID_PROBE_SECTOR @ 0xc14dfdc  (FUN_0c3a2658)

int * Nfc_NfcID_PROBE_SECTOR(int *param_1)

{
  int iVar1;
  char acStack_18 [12];
  
  if (*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) != 0) {
    func_0x0c14d9c0(acStack_18,param_1);
    if ((acStack_18[0] != '\0') &&
       (iVar1 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))(),
       iVar1 == -1)) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      func_0x0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 1);
    }
    Nfc_NfcID_OPEN_TAI(acStack_18);
  }
  return param_1;
}


