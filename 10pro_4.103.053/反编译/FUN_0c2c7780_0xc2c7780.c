// FUN_0c2c7780 @ 0xc2c7780  (thumb)

int FUN_0c2c7780(void)

{
  bool bVar1;
  int iVar2;
  
  FUN_0c2c8738(0);
  if (iRam200d3118 < 0) {
    iRam200d3118 = FUN_0ca53c24(&UNK_0c2c77f9);
    if (iRam200d3118 < 0) goto LAB_0c2c77d4;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar2 = FUN_0ca53bbc();
  if (iVar2 != 0) {
    FUN_0c2c8760(0);
    return iVar2;
  }
  iVar2 = (*pcRam200d3018)(0x278);
  if (iVar2 != 0) {
    if (!bVar1) {
      FUN_0ca7fe94();
    }
    FUN_0ca53bec(iRam200d3118,iVar2);
    FUN_0c2c8760(0);
    return iVar2;
  }
LAB_0c2c77d4:
  FUN_0c2c8760(0);
  return 0;
}


