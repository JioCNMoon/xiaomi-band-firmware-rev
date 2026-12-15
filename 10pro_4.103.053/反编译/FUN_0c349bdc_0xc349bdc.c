// FUN_0c349bdc @ 0xc349bdc  (thumb)

int FUN_0c349bdc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101d94;
  iVar2 = FUN_0c347f3c(uRam20101d94);
  do {
    if (iVar2 == 0) {
LAB_0c3583d6:
      FUN_0ca458a8(0x20101dec);
      return 1;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 1)) {
      if ((iVar3 != 0) && (iVar2 = FUN_0c3598e8(iVar3), iVar2 == 1)) {
        iVar2 = FUN_0c35ea70(0,param_2,1);
        if (iVar2 == 0) {
          FUN_0c3598f8(iVar3,3,0,0);
        }
        FUN_0ca458a8(0x20101dec);
        return iVar2;
      }
      goto LAB_0c3583d6;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


