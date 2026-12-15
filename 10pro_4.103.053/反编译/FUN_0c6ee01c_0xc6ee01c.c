// FUN_0c6ee01c @ 0xc6ee01c  (thumb)

int FUN_0c6ee01c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc75e80,0x2cc75e6c,0);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_0c1ff808(iVar1,0x2ccd3afc);
  iVar3 = FUN_0c200264();
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = FUN_0c200248(uVar2);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  FUN_0c1feff0(iVar1);
  return iVar3;
}


