// FUN_0c6ba29c @ 0xc6ba29c  (thumb)

undefined4 FUN_0c6ba29c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0ca9d318(param_1);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cbe4dc8);
  FUN_0c1ffbe0(uVar1,0x2cc6a66c,0x2cc6a6e4);
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a67c,uVar1);
  iVar3 = FUN_0c1ff808(uVar1,0x2cc6a6f8);
  if ((iVar3 != 0) && (iVar4 = FUN_0c2002b4(), iVar4 != 0)) {
    uVar2 = FUN_0ca41974(*(undefined4 *)(iVar3 + 0x10));
    FUN_0c1feff0(uVar1);
    return uVar2;
  }
  FUN_0ca4ef40(4,0,0x2cc6a704,0x2cbd1080,0x2cdd0cf4,param_1);
  FUN_0c1feff0(uVar1);
  return 0;
}


