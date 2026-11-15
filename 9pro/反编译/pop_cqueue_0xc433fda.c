// pop_cqueue @ 0xc433fda  (thumb)

void pop_cqueue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  func_0x0c3c274c(param_1,iVar1,param_3,param_4,param_4);
  func_0x0c1baf58(param_1,(int)*(short *)(param_1 + 0x24),(int)*(short *)(param_1 + 0x26));
  func_0x0c1bb38a(param_1);
  return;
}


