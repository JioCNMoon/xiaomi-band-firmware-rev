// FUN_0c2f5d94 @ 0xc2f5d94  (thumb)

undefined4 FUN_0c2f5d94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0c129b1c(0x20103c64);
  uVar5 = uRam20103c0c;
  iVar1 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar1 == 0) {
LAB_0c2f5de4:
      FUN_0c144f08(0x20103c64);
      return 0;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        uVar5 = FUN_0c2f7aa4(iVar2);
        FUN_0c130bd8(param_2,uVar5,0x40);
        FUN_0c144f08(0x20103c64);
        return 1;
      }
      goto LAB_0c2f5de4;
    }
    iVar1 = FUN_0c2e922c(uVar5,iVar1);
  } while( true );
}


