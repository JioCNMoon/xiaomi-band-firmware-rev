// FUN_0c7d5526 @ 0xc7d5526  (thumb)

undefined4 FUN_0c7d5526(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uRam20112140 = param_4;
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    uVar2 = FUN_0ca9d318(param_1);
    FUN_0c1ffaf8(uVar2,iVar1,0x2cc95418);
    FUN_0c1ffbe0(iVar1,0x2cc6a66c,0x2cc933d0);
    (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,iVar1);
    iVar3 = FUN_0c1ff808(iVar1,0x2cc6a6f8);
    if ((iVar3 == 0) || (iVar4 = FUN_0c2002b4(), iVar4 == 0)) {
      FUN_0ca4ef40(3,0,0x2cca1f2c,0x2cc91f4c,0x2cde6a78,param_1);
    }
    else {
      func_0x0c596310(0x20112140,*(undefined4 *)(iVar3 + 0x10),0x40);
    }
    FUN_0c1feff0(iVar1);
  }
  return 0x20112140;
}


