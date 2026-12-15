// FUN_0c349bec @ 0xc349bec  (thumb)

int FUN_0c349bec(undefined4 param_1,undefined4 param_2,int param_3)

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
LAB_0c358476:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        FUN_0ca458a8(0x20101dec);
        if (param_3 == 0) {
          iVar2 = FUN_0c35e8c0(0,param_2,0x18);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        else {
          iVar2 = FUN_0c35e8c0(0,param_2,0);
          if (iVar2 != 0) {
            return iVar2;
          }
          FUN_0ca4584c(0x20101dec);
          FUN_0c3598f8(iVar3,1,0,&UNK_0c35357d);
          FUN_0ca458a8(0x20101dec);
        }
        return 0;
      }
      goto LAB_0c358476;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


