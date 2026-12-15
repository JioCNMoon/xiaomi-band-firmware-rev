// FUN_0c7044f4 @ 0xc7044f4  (thumb)

int FUN_0c7044f4(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4d45c,0x2cc4dad0,0);
  if ((iVar1 != 0) && (iVar2 = FUN_0c200264(), iVar2 != 0)) {
    iVar2 = FUN_0c200248(iVar1);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    FUN_0c1feff0(iVar1);
    return iVar2;
  }
  FUN_0c1feff0(iVar1);
  return 0;
}


