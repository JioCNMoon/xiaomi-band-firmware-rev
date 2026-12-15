// FUN_0c1ffff0 @ 0xc1ffff0  (thumb)

int FUN_0c1ffff0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    if (param_1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  return iVar1;
}


