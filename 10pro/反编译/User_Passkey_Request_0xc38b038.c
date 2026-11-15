// User_Passkey_Request @ 0xc38b038  (FUN_0c3a2658)

void User_Passkey_Request(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x7c3) == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x25,0,param_4,param_4);
    iVar2 = *(int *)(param_1 + 0x7bf);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7bf);
  }
  if (iVar2 == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x24);
    sVar1 = *(short *)(param_1 + 0x7c5);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x7c5);
  }
  if (sVar1 != 0) {
    func_0x0c38f484(param_1);
    return;
  }
  func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x26);
  func_0x0c38f484(param_1);
  return;
}


