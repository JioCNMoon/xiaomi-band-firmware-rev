// at_nfc_get_cplc @ 0xc721520  (FUN_0c3a2658)

undefined4
at_nfc_get_cplc(int param_1,int *param_2,undefined4 param_3,int param_4,ushort *param_5,
               ushort param_6,undefined1 *param_7)

{
  int iVar1;
  
  if ((uint)param_6 <= *param_5 + 3) {
    iVar1 = func_0x0c714708(0x2cc274c4);
    if (iVar1 != 0) {
      func_0x0c6427d0(0x2cc2793c);
    }
    *param_7 = 1;
    *param_5 = param_6;
    return 0;
  }
  func_0x0c4c8db0(param_2,param_4 + (uint)*param_5,4,param_4,param_4);
  *param_5 = *param_5 + 4;
  if (*param_2 == *(int *)(param_1 + 4)) {
    return 3;
  }
  iVar1 = func_0x0c714708(0x2cc274c4);
  if (iVar1 != 0) {
    func_0x0c6427d0(0x2cc27970);
  }
  *param_5 = *param_5 + 1;
  return 2;
}


