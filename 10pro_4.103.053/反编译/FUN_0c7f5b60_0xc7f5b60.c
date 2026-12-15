// FUN_0c7f5b60 @ 0xc7f5b60  (thumb)

int FUN_0c7f5b60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc42c98,0x2cc7874c,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cbeab10);
    iVar3 = FUN_0c200298();
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar2 + 0x18);
      if ((iVar2 == 0) || (iVar2 - 2U < 2)) {
        FUN_0ca4ef40(6,0,0x2cca7768,0x2cc85440,0x2cde9928,iVar2);
        iVar3 = 1;
      }
      else {
        iVar3 = 0;
      }
    }
    FUN_0c1feff0(iVar1);
    return iVar3;
  }
  return 0;
}


