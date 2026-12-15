// FUN_0c6be5b8 @ 0xc6be5b8  (thumb)

undefined4 FUN_0c6be5b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 != 0) {
    FUN_0c1ffbe0(iVar1,0x2cc6a9f0,param_1);
    iVar2 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc6a9f0,iVar1);
    if (((iVar2 == 0) || (iVar2 = FUN_0c1ff808(iVar1,0x2cc6a694), iVar2 == 0)) ||
       (iVar3 = FUN_0c200298(), iVar3 == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(iVar2 + 0x18);
    }
    FUN_0c1feff0(iVar1);
    return uVar4;
  }
  return 0;
}


