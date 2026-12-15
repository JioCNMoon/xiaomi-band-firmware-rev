// FUN_0c72ffee @ 0xc72ffee  (thumb)

void FUN_0c72ffee(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_0c901284(param_2,param_2,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc83f40,0x2cc87ddc,0x2cdd8804,0);
  }
  else {
    bVar1 = FUN_0c901284(2,0,1);
    FUN_0ca4ef40(6,0,0x2cc83f40,0x2cc87ddc,0x2cdd8804,bVar1 ^ 1);
    if ((bVar1 ^ 1) != 0) {
      if (iRam2010c98c != 0) {
        return;
      }
      iRam2010c98c = FUN_0c8ee498(0x2cd80e68,&UNK_0c7300e1);
      return;
    }
  }
  if (iRam2010c98c != 0) {
    FUN_0c8ee588();
    iRam2010c98c = 0;
  }
  return;
}


