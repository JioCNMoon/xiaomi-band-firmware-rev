// FUN_0c851cdc @ 0xc851cdc  (thumb)

int FUN_0c851cdc(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0) {
    FUN_0ca4ef40(3,0,0x2ccbcb6c,0x2ccbcb64,0x2cdf0340);
    iVar2 = 0;
  }
  else {
    iVar1 = 0;
    iVar2 = 0x201165b8;
    do {
      iVar2 = *(int *)(iVar2 + 0x30);
      iVar1 = iVar1 + 1;
      if (iVar2 == 0) break;
    } while (iVar1 <= param_1);
    FUN_0c85161c(iVar2,iVar2);
  }
  return iVar2;
}


