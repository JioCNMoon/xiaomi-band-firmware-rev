// FUN_0c78642c @ 0xc78642c  (thumb)

int FUN_0c78642c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc44488,0x2cc8cbc0,0);
  if (iVar1 == 0) {
    return 1;
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cc8cbd8);
  if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_0c200248(iVar2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  FUN_0c1feff0(iVar1);
  return iVar2;
}


