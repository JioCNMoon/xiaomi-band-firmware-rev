// FUN_0c60e8fc @ 0xc60e8fc  (thumb)

int FUN_0c60e8fc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c60e824();
  if (param_1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc48fa8);
  if (iVar2 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x3c))(iVar1);
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc48fb8);
    if (iVar2 != 0) {
      return 0;
    }
    iVar1 = (**(code **)(iVar1 + 0x40))(iVar1);
  }
  iVar2 = (*pcRam200d2c7c)(0x30);
  if (iVar2 != 0) {
    func_0x0c596e18(iVar2,0,0x30);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
  }
  return iVar2;
}


