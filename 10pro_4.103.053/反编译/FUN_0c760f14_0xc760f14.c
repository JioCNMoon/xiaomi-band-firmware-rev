// FUN_0c760f14 @ 0xc760f14  (thumb)

int FUN_0c760f14(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = func_0x0c597140(param_1,0x2cc8a81c);
  if (iVar1 == 0) {
    iVar1 = (*pcRam200d2c7c)(0x30);
    if (iVar1 != 0) {
      func_0x0c596e18(iVar1,0,0x30);
      *(undefined4 *)(iVar1 + 0xc) = 0x40;
    }
    return iVar1;
  }
  iVar1 = FUN_0c760e88();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c597140(param_1,0x2cc8a82c);
  if (iVar2 == 0) {
    iVar2 = FUN_0c20010c();
    pcVar4 = *(code **)(iVar1 + 0x34);
  }
  else {
    iVar2 = func_0x0c597140(param_1,0x2cc8a840);
    if (iVar2 != 0) {
      iVar1 = func_0x0c597140(param_1,0x2cc8a84c);
      if (iVar1 == 0) {
        iVar1 = FUN_0c20010c();
        uVar3 = FUN_0c76366c();
        FUN_0c1ffa50(iVar1,0x2cbeab10,uVar3);
        return iVar1;
      }
      iVar1 = func_0x0c597140(param_1,0x2cc8a858);
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = FUN_0c20010c();
      uVar3 = FUN_0c763638();
      FUN_0c1ffa50(iVar1,0x2cbeab10,uVar3);
      return iVar1;
    }
    iVar2 = FUN_0c20010c();
    pcVar4 = *(code **)(iVar1 + 0x30);
  }
  uVar3 = (*pcVar4)();
  FUN_0c1ffa50(iVar2,0x2cbeab10,uVar3);
  return iVar2;
}


