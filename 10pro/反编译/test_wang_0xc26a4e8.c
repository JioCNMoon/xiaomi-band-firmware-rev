// test_wang @ 0xc26a4e8  (thumb)

int test_wang(void)

{
  bool bVar1;
  int iVar2;
  
  FUN_0c26b4b0(0);
  if (iRam200c9bd4 < 0) {
    iRam200c9bd4 = FUN_0c1354a8(&UNK_0c32a561);
    if (iRam200c9bd4 < 0) goto LAB_0c26a53c;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar2 = FUN_0c135460();
  if (iVar2 != 0) {
    FUN_0c26b4d8(0);
    return iVar2;
  }
  iVar2 = (*pcRam200c9af0)(0x278);
  if (iVar2 != 0) {
    if (!bVar1) {
      FUN_0c1924c4();
    }
    FUN_0c135478(iRam200c9bd4,iVar2);
    FUN_0c26b4d8(0);
    return iVar2;
  }
LAB_0c26a53c:
  FUN_0c26b4d8(0);
  return 0;
}


