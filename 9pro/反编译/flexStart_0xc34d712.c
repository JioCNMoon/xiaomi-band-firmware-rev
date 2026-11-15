// flexStart @ 0xc34d712  (thumb)

void flexStart(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    func_0x0c070790();
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c0710bc();
  }
  *(int *)(param_1 + 8) = iVar2;
  *(int *)(param_1 + 0xc) = (iVar3 - iVar1) + iVar2;
  *(int *)(param_1 + 0x10) = iVar2 + param_2;
  return;
}


