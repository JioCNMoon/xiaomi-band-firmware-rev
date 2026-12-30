// FUN_0c2f5a60 @ 0xc2f5a60  (thumb)

byte FUN_0c2f5a60(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  FUN_0c129b1c(0x20103c64);
  uVar1 = uRam20103c0c;
  for (iVar4 = FUN_0c2e920c(uRam20103c0c); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar1,iVar4)) {
    iVar5 = FUN_0c2e9250(iVar4);
    uVar6 = FUN_0c2f78ac();
    iVar7 = FUN_0c130b48(uVar6,param_1,6);
    if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 1)) {
      if (iVar5 != 0) {
        bVar2 = FUN_0c2f7918(iVar5);
        bVar2 = bVar2 | 1;
        goto LAB_0c2f5ac6;
      }
      break;
    }
  }
  bVar2 = 0;
LAB_0c2f5ac6:
  uVar1 = uRam20103c60;
  iVar4 = FUN_0c2e920c(uRam20103c60);
  do {
    if (iVar4 == 0) {
LAB_0c2f5b00:
      FUN_0c144f08(0x20103c64);
      return bVar2;
    }
    iVar5 = FUN_0c2e9250(iVar4);
    uVar6 = FUN_0c2f78ac();
    iVar7 = FUN_0c130b48(uVar6,param_1,6);
    if ((iVar7 == 0) && (iVar7 = FUN_0c2f789c(iVar5), iVar7 == 0)) {
      if (iVar5 != 0) {
        bVar3 = FUN_0c2f7918(iVar5);
        FUN_0c144f08(0x20103c64);
        return bVar2 | bVar3 | 2;
      }
      goto LAB_0c2f5b00;
    }
    iVar4 = FUN_0c2e922c(uVar1,iVar4);
  } while( true );
}


