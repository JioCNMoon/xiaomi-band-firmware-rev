// FUN_0c8056fc @ 0xc8056fc  (thumb)

int FUN_0c8056fc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2ccaacdc,0x2ccaadec,0x2cdea984,param_1);
  iVar2 = func_0x0c597140(param_1,0x2cc78758);
  if (iVar2 == 0) {
    iVar2 = FUN_0c804d74();
    if (iVar2 == 0) goto FUN_0c1ffff0;
    iVar2 = (**(code **)(iVar2 + 0x3c))();
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc945a8);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = FUN_0c8a9a38(0x260000);
  }
  if (iVar2 != 0) {
    iVar2 = 1;
  }
FUN_0c1ffff0:
  iVar1 = (*pcRam200d2c7c)(0x30);
  if (iVar1 != 0) {
    func_0x0c596e18(iVar1,0,0x30);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 2;
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar3;
  }
  return iVar1;
}


