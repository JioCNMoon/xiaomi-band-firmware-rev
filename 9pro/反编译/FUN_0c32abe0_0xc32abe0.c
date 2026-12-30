// FUN_0c32abe0 @ 0xc32abe0  (thumb)

int FUN_0c32abe0(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  bVar3 = 0xff;
  while (iVar4 = FUN_0c32a860(iVar4,param_1), iVar4 != 0) {
    if ((*(char *)(iVar4 + 9) == '\x03') && ((param_2 == 0 || (*(byte *)(iVar4 + 10) == param_2))))
    {
      iVar1 = 0;
      bVar2 = (*(byte *)(iVar4 + 10) == 1) * '\x04';
      while (iVar1 = FUN_0c32719c(iVar1,iVar4), iVar1 != 0) {
        bVar2 = bVar2 + 1;
      }
      if (bVar2 <= bVar3) {
        iVar5 = iVar4;
        bVar3 = bVar2;
      }
    }
  }
  return iVar5;
}


