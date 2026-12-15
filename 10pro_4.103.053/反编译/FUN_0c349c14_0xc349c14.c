// FUN_0c349c14 @ 0xc349c14  (thumb)

undefined4
FUN_0c349c14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0ca4584c(0x20101dec);
  uVar5 = uRam20101d94;
  iVar1 = FUN_0c347f3c(uRam20101d94);
  do {
    if (iVar1 == 0) {
LAB_0c358536:
      FUN_0ca458a8(0x20101dec);
      return 1;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 1)) {
      if ((iVar2 != 0) && (iVar1 = FUN_0c3598e8(iVar2), iVar1 == 1)) {
        FUN_0ca458a8(0x20101dec);
        uVar5 = FUN_0c35e93c(0,param_2,param_3,param_4,param_5);
        return uVar5;
      }
      goto LAB_0c358536;
    }
    iVar1 = FUN_0c347f5c(uVar5,iVar1);
  } while( true );
}


