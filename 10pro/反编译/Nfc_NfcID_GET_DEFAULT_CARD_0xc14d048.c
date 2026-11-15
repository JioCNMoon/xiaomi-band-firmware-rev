// Nfc_NfcID_GET_DEFAULT_CARD @ 0xc14d048  (FUN_0c3a2658)

int Nfc_NfcID_GET_DEFAULT_CARD
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca5b4;
  iVar2 = (int)param_1 + iVar3;
  iVar1 = (uint)*(byte *)(iVar2 + 0x2c) << 0x1f;
  *(undefined4 *)(iVar2 + 8) = 0x2ccca5c8;
  *(undefined4 *)(iVar2 + 0xc) = 0x2ccca4bc;
  *(undefined4 *)(iVar2 + 0x40) = 0x2ccca5dc;
  if (iVar1 < 0) {
    func_0x0c688864(*(undefined4 *)(iVar2 + 0x34),*(uint *)(iVar2 + 0x2c) & 0xfffffffe,0x2ccca4bc,
                    iVar1,param_4);
  }
  *(undefined4 *)(iVar2 + 0xc) = 0x2ccca37c;
  func_0x0c150fa0(iVar2 + 0x10);
  *(undefined4 *)(iVar2 + 8) = 0x2ccca500;
  *(undefined4 *)((int)param_1 + iVar3) = 0x2ccca528;
  *(undefined4 *)(iVar2 + 0x40) = 0x2ccca36c;
  func_0x0c14bcdc((undefined4 *)(iVar2 + 0x40));
  func_0x0c688864(iVar2,0x90);
  return iVar2;
}


