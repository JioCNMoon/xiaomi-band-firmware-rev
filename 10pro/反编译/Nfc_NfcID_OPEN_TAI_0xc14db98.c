// Nfc_NfcID_OPEN_TAI @ 0xc14db98  (FUN_0c3a2658)

int Nfc_NfcID_OPEN_TAI(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  iVar2 = *(int *)(*piVar3 + -0xc);
  piVar1 = *(int **)((int)piVar3 + iVar2 + 0x18);
  if ((((piVar1 != (int *)0x0) && (*(int *)((int)piVar3 + iVar2 + 0x10) == 0)) &&
      (*(int *)((int)piVar3 + iVar2 + 4) << 0x12 < 0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0x18))(), iVar2 == -1)) {
    iVar2 = (int)*(int **)(param_1 + 4) + *(int *)(**(int **)(param_1 + 4) + -0xc);
    func_0x0c14bd94(iVar2,*(uint *)(iVar2 + 0x10) | 1);
  }
  return param_1;
}


