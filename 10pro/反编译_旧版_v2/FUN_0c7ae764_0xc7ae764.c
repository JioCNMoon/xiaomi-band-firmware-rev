// FUN_0c7ae764 @ 0xc7ae764  (FUN_0c3a2658)

void FUN_0c7ae764(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    func_0x0c15d974(param_1 + 0xc);
  }
  if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
LAB_0c7ae7a2:
      func_0x0c7ae1ec(3,0x2cc8c530,0x2cc0f070,0x2c);
      func_0x0c7d2bc4(param_1);
      return;
    }
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    if (*(byte *)(param_1 + 0xc) >> 1 == 0) goto LAB_0c7ae7a2;
    iVar1 = param_1 + 0xd;
  }
  func_0x0c7ae1ec(1,0x2cc8c564,0x2cc0f070,0x2e,iVar1);
  func_0x0c7d2bc4(param_1);
  return;
}


