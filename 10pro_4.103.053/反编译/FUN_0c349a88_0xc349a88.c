// FUN_0c349a88 @ 0xc349a88  (thumb)

undefined4 FUN_0c349a88(undefined4 param_1,undefined4 param_2)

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
LAB_0c357448:
      FUN_0ca458a8(0x20101dec);
      return 0;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        uVar5 = FUN_0c359804(iVar2);
        FUN_0ca458a8(0x20101dec);
        return uVar5;
      }
      goto LAB_0c357448;
    }
    iVar1 = FUN_0c347f5c(uVar5,iVar1);
  } while( true );
}


