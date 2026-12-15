// FUN_0c781ed8 @ 0xc781ed8  (thumb)

undefined4 FUN_0c781ed8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6a5f0,0x2cc6b360,0);
  iVar2 = FUN_0c1ff808(uVar1,0x2cc6b360);
  if ((iVar2 == 0) || (iVar3 = FUN_0c200298(), iVar3 == 0)) {
    FUN_0c1feff0(uVar1);
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x18);
    FUN_0c1feff0(uVar1);
    if (((iVar2 != -1) && (iVar3 = FUN_0c781dec(param_1), iVar3 != 0)) && (iVar2 == 2)) {
      param_2 = 3;
    }
  }
  return param_2;
}


