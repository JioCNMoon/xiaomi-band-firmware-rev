// FUN_0c6ba1c4 @ 0xc6ba1c4  (thumb)

undefined4 FUN_0c6ba1c4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cbe4dc8);
  iVar3 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a6d0,uVar1);
  if (iVar3 != 0) {
    func_0x0c596e18(0x20108d90,0,0x65);
    iVar3 = FUN_0c1ff808(uVar1,0x2cc93418);
    if ((iVar3 == 0) || (iVar4 = FUN_0c2002b4(), iVar4 == 0)) {
      iVar3 = FUN_0c1ff808(uVar1,0x2ccceadc);
    }
    else {
      iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar3 + 0x10));
      func_0x0c595e30(0x20108d91,*(undefined4 *)(iVar3 + 0x10),iVar4 + 1);
      iVar3 = FUN_0c1ff808(uVar1,0x2ccceadc);
    }
    if ((iVar3 == 0) || (iVar4 = FUN_0c2002b4(), iVar4 == 0)) {
      FUN_0c1feff0(uVar1);
    }
    else {
      iVar4 = func_0x0c5975d8(*(undefined4 *)(iVar3 + 0x10));
      func_0x0c595e30(0x20108dc3,*(undefined4 *)(iVar3 + 0x10),iVar4 + 1);
      FUN_0c1feff0(uVar1);
    }
    return 0x20108d90;
  }
  FUN_0c1feff0(uVar1);
  return 0;
}


