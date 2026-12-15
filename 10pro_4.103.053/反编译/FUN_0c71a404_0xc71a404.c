// FUN_0c71a404 @ 0xc71a404  (thumb)

void FUN_0c71a404(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2010b864;
  if (iRam2010b864 != 0) {
    do {
      iVar2 = *(int *)(iVar1 + 0xd0);
      iRam2010b864 = iVar2;
      FUN_0ca4ef40(6,0,0x2cc7e27c,0x2cc87ddc,0x2cdd6d14,iVar1);
      func_0x0c596b38(iVar1);
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  FUN_0ca4ef40(6,0,0x2cc7e294,0x2cc87ddc,0x2cdd6d14);
  return;
}


