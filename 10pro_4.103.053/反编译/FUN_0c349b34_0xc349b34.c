// FUN_0c349b34 @ 0xc349b34  (thumb)

undefined4 FUN_0c349b34(undefined4 param_1,undefined4 param_2)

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
LAB_0c357a8c:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        iVar2 = FUN_0c359858(iVar3);
        if ((iVar2 != 0) && (iVar2 = FUN_0c359858(iVar3), iVar2 != 2)) {
          iVar2 = FUN_0c35e9f0(0,param_2,0x16);
          if (iVar2 == 0) {
            FUN_0c359868(iVar3,2);
            FUN_0ca458a8(0x20101dec);
            return 0;
          }
          FUN_0ca458a8(0x20101dec);
          return 1;
        }
        FUN_0ca458a8(0x20101dec);
        return 4;
      }
      goto LAB_0c357a8c;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


