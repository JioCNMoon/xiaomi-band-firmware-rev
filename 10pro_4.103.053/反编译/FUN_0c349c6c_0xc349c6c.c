// FUN_0c349c6c @ 0xc349c6c  (thumb)

int FUN_0c349c6c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101de8;
  iVar2 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar2 == 0) {
LAB_0c35884c:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 0)) {
      if (iVar3 != 0) {
        FUN_0ca458a8(0x20101dec);
        if (param_2 != 0) {
          iVar2 = FUN_0cb8c2ec(param_2);
          if (iVar2 != 0) {
            iVar3 = FUN_0c367338(3);
            if (iVar3 != 0) {
              FUN_0ca4ef40(3,0,0x2cbfeb48,0x2cda0618,iVar2);
            }
            iVar2 = 1;
          }
          return iVar2;
        }
        return 7;
      }
      goto LAB_0c35884c;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


