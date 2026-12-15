// FUN_0c349b68 @ 0xc349b68  (thumb)

int FUN_0c349b68(undefined4 param_1,undefined4 param_2,int param_3)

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
LAB_0c357d9a:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar3 = FUN_0c347f80(iVar2);
    uVar4 = FUN_0c3595b4();
    iVar5 = FUN_0ca4ed90(uVar4,param_2,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c3595a4(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        FUN_0ca458a8(0x20101dec);
        iVar2 = FUN_0c35e87c(0,param_2,param_3);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (param_3 == 0) {
          return 0;
        }
        FUN_0c359868(iVar3,1);
        return 0;
      }
      goto LAB_0c357d9a;
    }
    iVar2 = FUN_0c347f5c(uVar1,iVar2);
  } while( true );
}


