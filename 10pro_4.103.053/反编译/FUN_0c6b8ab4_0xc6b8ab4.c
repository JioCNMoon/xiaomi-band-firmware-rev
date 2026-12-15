// FUN_0c6b8ab4 @ 0xc6b8ab4  (thumb)

void FUN_0c6b8ab4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((((iRam20108d38 != 0) && (iVar1 = FUN_0c895d3c(), iVar1 != 0)) &&
      (*(int *)(iVar1 + 0x30) != 0)) &&
     ((iVar1 = *(int *)(*(int *)(iVar1 + 0x30) + 0x18), iVar1 != 0 &&
      (iVar2 = func_0x0c596478(iVar1), iVar2 != 0)))) {
    iVar3 = 0;
    do {
      func_0x0c597210(iVar1,iVar3);
      iVar3 = iVar3 + 1;
      FUN_0c8ac804();
    } while (iVar2 != iVar3);
  }
  return;
}


