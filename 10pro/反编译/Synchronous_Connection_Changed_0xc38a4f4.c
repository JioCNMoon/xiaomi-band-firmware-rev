// Synchronous_Connection_Changed @ 0xc38a4f4  (FUN_0c3a2658)

void Synchronous_Connection_Changed
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x7d2) == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x28,0,param_4,param_4);
    iVar2 = *(int *)(param_1 + 0x7ce);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7ce);
  }
  if (iVar2 == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x27);
    sVar1 = *(short *)(param_1 + 0x7d4);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x7d4);
  }
  if (sVar1 != 0) {
    func_0x0c38f484(param_1);
    return;
  }
  func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x29);
  func_0x0c38f484(param_1);
  return;
}


