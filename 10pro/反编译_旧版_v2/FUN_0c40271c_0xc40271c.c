// FUN_0c40271c @ 0xc40271c  (FUN_0c3a2658)

void FUN_0c40271c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c4c7eb8();
  func_0x0c4c9188(param_1,2,0);
  func_0x0c4c8628(param_1,0x50);
  iVar1 = func_0x0c988bb4(param_1);
  func_0x0c4c8260(iVar1,1);
  func_0x0c988bd0(iVar1,param_2);
  iVar2 = *(int *)(iVar1 + 0x44);
  if (iVar2 != 0) {
    if (iVar2 == 0x30) {
      iVar2 = 0x100;
    }
    else {
      iVar2 = 0x3000 / iVar2;
    }
    func_0x0c4c81b8(iVar1,iVar2);
    func_0x0c4c8628(iVar1,0x30);
    iVar2 = *(int *)(iVar1 + 0x44);
    iVar3 = *(int *)(iVar1 + 0x48);
    if (iVar2 == iVar3) {
      func_0x0c4c9188(iVar1,2,0,6);
      return;
    }
    if (iVar2 != iVar3 && iVar3 <= iVar2) {
      func_0x0c4c9188(iVar1,2,0,0x20);
      return;
    }
  }
  return;
}


