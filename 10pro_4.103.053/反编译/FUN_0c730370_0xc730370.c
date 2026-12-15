// FUN_0c730370 @ 0xc730370  (thumb)

void FUN_0c730370(void)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_r4;
  
  iVar2 = FUN_0c901284(2,0,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc84014,0x2cc87ddc,0x2cdd87a0);
    FUN_0c901284(2,1);
    FUN_0c730268(2,1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc84038,0x2cc87ddc,0x2cdd87a0);
    FUN_0c901284(2,1,0);
    FUN_0c730268(2);
  }
  iVar2 = FUN_0c901284(0,0,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc83f40,0x2cc87ddc,0x2cdd8804,0,unaff_r4);
  }
  else {
    bVar1 = FUN_0c901284(2,0,1);
    FUN_0ca4ef40(6,0,0x2cc83f40,0x2cc87ddc,0x2cdd8804,bVar1 ^ 1,unaff_r4);
    if ((bVar1 ^ 1) != 0) {
      if (iRam2010c98c != 0) {
        return;
      }
      iRam2010c98c = FUN_0c8ee498(0x2cd80e68,0xc7300e1);
      return;
    }
  }
  if (iRam2010c98c != 0) {
    FUN_0c8ee588();
    iRam2010c98c = 0;
  }
  return;
}


