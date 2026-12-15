// FUN_0c9cce2c @ 0xc9cce2c  (thumb)

int FUN_0c9cce2c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c9e1120();
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 5;
      iVar1 = func_0x0cbbafc0(iVar3);
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_0c9cce46;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 6);
    iVar3 = 10;
LAB_0c9cce46:
    FUN_0ca4ef40(1,0,0x2ce1469e,0x2ce1cef2,iVar2,iVar3);
  }
  return iVar1;
}


