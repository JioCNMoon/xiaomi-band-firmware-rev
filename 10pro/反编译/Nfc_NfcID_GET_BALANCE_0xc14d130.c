// Nfc_NfcID_GET_BALANCE @ 0xc14d130  (FUN_0c3a2658)

int Nfc_NfcID_GET_BALANCE(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca628;
  iVar2 = (int)param_1 + iVar3;
  iVar1 = (uint)*(byte *)(iVar2 + 0x24) << 0x1f;
  *(undefined4 *)(iVar2 + 0x38) = 0x2ccca63c;
  *(undefined4 *)(iVar2 + 4) = 0x2ccca4bc;
  if (iVar1 < 0) {
    func_0x0c688864(*(undefined4 *)(iVar2 + 0x2c),*(uint *)(iVar2 + 0x24) & 0xfffffffe,0x2ccca4bc,
                    iVar1,param_4);
  }
  *(undefined4 *)(iVar2 + 4) = 0x2ccca37c;
  func_0x0c150fa0(iVar2 + 8);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca5f0;
  *(undefined4 *)(iVar2 + 0x38) = 0x2ccca36c;
  func_0x0c14bcdc((undefined4 *)(iVar2 + 0x38));
  func_0x0c688864(iVar2,0x88);
  return iVar2;
}


