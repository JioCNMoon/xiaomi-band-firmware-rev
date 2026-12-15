// FUN_0c6dca70 @ 0xc6dca70  (thumb)

int FUN_0c6dca70(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4a338,0x2cc4b7e4,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc4ae38);
    if ((iVar2 != 0) && (iVar2 = FUN_0c200248(), iVar2 != 0)) {
      iVar2 = 1;
    }
    FUN_0c1feff0(iVar1);
    return iVar2;
  }
  return 0;
}


