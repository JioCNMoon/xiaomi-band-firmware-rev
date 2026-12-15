// FUN_0c73704c @ 0xc73704c  (thumb)

int FUN_0c73704c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4e0b8,0x2cc85208,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c200264();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c200248(iVar1);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  FUN_0c1feff0(iVar1);
  return iVar2;
}


