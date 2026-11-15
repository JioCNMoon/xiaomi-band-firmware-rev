// Primary_Advertising_Channel_Map @ 0xc3831d0  (FUN_0c3a2658)

void Primary_Advertising_Channel_Map
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)(param_1 + 0x7b3) == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x23,0,param_4,param_4);
    iVar2 = *(int *)(param_1 + 0x7af);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x7af);
  }
  if (iVar2 == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x22);
    sVar1 = *(short *)(param_1 + 0x7b5);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x7b5);
  }
  if (sVar1 != 0) {
    func_0x0c38f484(param_1);
    return;
  }
  func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x24);
  func_0x0c38f484(param_1);
  return;
}


