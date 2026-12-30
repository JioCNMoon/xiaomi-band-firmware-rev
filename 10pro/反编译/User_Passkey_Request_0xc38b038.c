// User_Passkey_Request @ 0xc38b038  (thumb)

void User_Passkey_Request(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x7c3) == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x25,0,param_4,param_4);
    iVar2 = *(int *)(param_1 + 0x7bf);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7bf);
  }
  if (iVar2 == 0) {
    FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x24);
    sVar1 = *(short *)(param_1 + 0x7c5);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x7c5);
  }
  if (sVar1 != 0) {
    FUN_0c38f484(param_1);
    return;
  }
  FUN_0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x26);
  FUN_0c38f484(param_1);
  return;
}


