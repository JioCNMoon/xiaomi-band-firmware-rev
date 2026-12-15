// FUN_0c66e908 @ 0xc66e908  (thumb)

undefined4 FUN_0c66e908(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42bf0,0x2cc5b3d4,0);
  uVar2 = FUN_0c1ff808(uVar1,0x2cc5b3e4);
  iVar3 = FUN_0c200264();
  if (iVar3 == 0) {
    FUN_0c1feff0(uVar1);
  }
  else {
    iVar3 = FUN_0c200248(uVar2);
    FUN_0c1feff0(uVar1);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 2;
}


