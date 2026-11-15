// QoS_Violation @ 0xc389a38  (FUN_0c3a2658)

void QoS_Violation(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x7b8) == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x20,0,param_4,param_4);
    iVar1 = *(int *)(param_1 + 0x7b4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7b4);
  }
  if (iVar1 == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x1f);
    iVar1 = *(int *)(param_1 + 0x7ba);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7ba);
  }
  if (iVar1 != 0) {
    func_0x0c38f484(param_1);
    return;
  }
  func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x21);
  func_0x0c38f484(param_1);
  return;
}


