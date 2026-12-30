// FUN_0c114720 @ 0xc114720  (FUN_0c3a2658)

void FUN_0c114720(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((param_2 < iVar1) || (*(int *)(param_1 + 0xf8) < param_2)) {
    if (iRam200c8568 << 1 < 0) {
      func_0x0c130d20(6,0x2cb27620,param_2);
    }
    func_0x0c114418(0x2cb275f4,0x1a);
    iVar1 = *(int *)(param_1 + 0xf4);
  }
  func_0x0c4c8980(*(int *)(param_1 + 0x148) * (param_2 - iVar1) + *(int *)(param_1 + 0x140),0);
  return;
}


