// FUN_0c349a2c @ 0xc349a2c  (thumb)

byte FUN_0c349a2c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  FUN_0ca4584c(0x20101dec);
  uVar1 = uRam20101d94;
  for (iVar4 = FUN_0c347f3c(uRam20101d94); iVar4 != 0; iVar4 = FUN_0c347f5c(uVar1,iVar4)) {
    iVar5 = FUN_0c347f80(iVar4);
    uVar6 = FUN_0c3595b4();
    iVar7 = FUN_0ca4ed90(uVar6,param_2,6);
    if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 1)) {
      if (iVar5 != 0) {
        bVar2 = FUN_0c359680(iVar5);
        bVar2 = bVar2 | 1;
        goto LAB_0c357192;
      }
      break;
    }
  }
  bVar2 = 0;
LAB_0c357192:
  uVar1 = uRam20101de8;
  iVar4 = FUN_0c347f3c(uRam20101de8);
  do {
    if (iVar4 == 0) {
LAB_0c3571cc:
      FUN_0ca458a8(0x20101dec);
      return bVar2;
    }
    iVar5 = FUN_0c347f80(iVar4);
    uVar6 = FUN_0c3595b4();
    iVar7 = FUN_0ca4ed90(uVar6,param_2,6);
    if ((iVar7 == 0) && (iVar7 = FUN_0c3595a4(iVar5), iVar7 == 0)) {
      if (iVar5 != 0) {
        bVar3 = FUN_0c359680(iVar5);
        FUN_0ca458a8(0x20101dec);
        return bVar2 | bVar3 | 2;
      }
      goto LAB_0c3571cc;
    }
    iVar4 = FUN_0c347f5c(uVar1,iVar4);
  } while( true );
}


