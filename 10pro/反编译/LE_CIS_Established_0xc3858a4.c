// LE_CIS_Established @ 0xc3858a4  (FUN_0c3a2658)

void LE_CIS_Established(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(short *)(param_1 + 0x7ae) == 0) {
    func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x21,0,param_4,param_4);
    iVar1 = *(int *)(param_1 + 0x7aa);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7aa);
  }
  if (iVar1 != 0) {
    func_0x0c38f484(param_1);
    return;
  }
  func_0x0c5fd294(*(int *)(param_1 + 0xc0) + 1,0x20);
  func_0x0c38f484(param_1);
  return;
}


