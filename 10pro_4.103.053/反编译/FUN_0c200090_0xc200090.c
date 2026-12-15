// FUN_0c200090 @ 0xc200090  (thumb)

int FUN_0c200090(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    if (param_1 != 0) {
      iVar2 = func_0x0c5975d8(param_1);
      iVar3 = (*pcRam200d2c7c)(iVar2 + 1);
      if (iVar3 != 0) {
        func_0x0c595e30(iVar3,param_1,iVar2 + 1);
        *(int *)(iVar1 + 0x10) = iVar3;
        return iVar1;
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_0c1feff0(iVar1);
  }
  return 0;
}


