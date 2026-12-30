// FUN_0c73e13c @ 0xc73e13c  (thumb)

void FUN_0c73e13c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_2;
  iVar1 = func_0x0c4c85b0(iVar3);
  iVar2 = func_0x0c4c8538(iVar3,0x5b,iVar1);
  if (iVar2 == 0) {
    iVar2 = iVar3 + iVar1;
  }
  iVar1 = func_0x0c4c85b0(param_1);
  func_0x0c4c8db0(iVar1 + param_1,iVar3,iVar2 - iVar3);
  return;
}


