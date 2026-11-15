// Nfc_NfcID_CAPABILITY_SET @ 0xc14d208  (FUN_0c3a2658)

int Nfc_NfcID_CAPABILITY_SET(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca688;
  iVar2 = (int)param_1 + iVar3;
  iVar1 = (uint)*(byte *)(iVar2 + 0x28) << 0x1f;
  *(undefined4 *)(iVar2 + 0x3c) = 0x2ccca69c;
  *(undefined4 *)(iVar2 + 8) = 0x2ccca4bc;
  if (iVar1 < 0) {
    func_0x0c688864(*(undefined4 *)(iVar2 + 0x30),*(uint *)(iVar2 + 0x28) & 0xfffffffe,0x2ccca4bc,
                    iVar1,param_4);
  }
  *(undefined4 *)(iVar2 + 8) = 0x2ccca37c;
  func_0x0c150fa0(iVar2 + 0xc);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca650;
  *(undefined4 *)(iVar2 + 0x3c) = 0x2ccca36c;
  func_0x0c14bcdc((undefined4 *)(iVar2 + 0x3c));
  func_0x0c688864(iVar2,0x8c);
  return iVar2;
}


