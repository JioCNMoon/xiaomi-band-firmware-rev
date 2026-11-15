// Nfc_NfcID_CRACK_SECTORS @ 0xc14e1ec  (FUN_0c3a2658)

void Nfc_NfcID_CRACK_SECTORS(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1[0x12] == 0) && (uVar2 = (param_3 & 0xfffffffd | 8) - 1, uVar2 < 0x3c)) &&
     (*(int *)(uVar2 * 4 + 0x2ccca274) != 0)) {
    iVar1 = aKz(param_2);
    param_1[0x12] = iVar1;
    if (iVar1 != 0) {
      param_1[0x20] = param_3 | 8;
      if ((-1 < (int)(param_3 << 0x1e)) || (iVar1 = func_0x0c12b198(iVar1,0,2), iVar1 == 0)) {
        func_0x0c14bd94(*(int *)(*param_1 + -0xc) + (int)param_1,0);
        return;
      }
      func_0x0c12aea0(param_1[0x12]);
      param_1[0x12] = 0;
    }
  }
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c14bd94(iVar1,*(uint *)(iVar1 + 0x10) | 4);
  return;
}


