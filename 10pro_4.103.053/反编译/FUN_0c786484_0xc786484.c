// FUN_0c786484 @ 0xc786484  (thumb)

int FUN_0c786484(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4a338,0x2cc4b790,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c1ff808(iVar1,0x2cc2e5bc);
  if ((iVar2 == 0) || (iVar3 = FUN_0c200264(), iVar3 == 0)) {
    iVar2 = 0;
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


