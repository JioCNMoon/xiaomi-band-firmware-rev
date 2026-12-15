// FUN_0c7302f6 @ 0xc7302f6  (thumb)

void FUN_0c7302f6(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c901284(param_2,param_2,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc83fcc,0x2cc87ddc,0x2cdd8774);
    FUN_0c901284(0,1);
    FUN_0c730268(0,1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc83ff0,0x2cc87ddc,0x2cdd8774);
    FUN_0c901284(0,1);
    FUN_0c730268(0,2);
  }
  iVar2 = FUN_0c901284(0,0,1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc83f40,0x2cc87ddc,0x2cdd8804,0,unaff_r4,unaff_r5,unaff_r7,in_lr);
  }
  else {
    bVar1 = FUN_0c901284(2,0,1);
    FUN_0ca4ef40(6,0,0x2cc83f40,0x2cc87ddc,0x2cdd8804,bVar1 ^ 1,unaff_r4,unaff_r5,unaff_r7,in_lr);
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


