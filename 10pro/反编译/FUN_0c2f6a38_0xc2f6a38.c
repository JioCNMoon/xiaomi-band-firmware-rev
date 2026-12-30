// FUN_0c2f6a38 @ 0xc2f6a38  (thumb)

int FUN_0c2f6a38(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c129b1c(0x20103c64);
  uVar1 = uRam20103c0c;
  iVar2 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar2 == 0) {
LAB_0c2f6a84:
      FUN_0c144f08(0x20103c64);
      return 1;
    }
    iVar3 = FUN_0c2e9250(iVar2);
    uVar4 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar3), iVar5 == 1)) {
      if ((iVar3 != 0) && (iVar2 = FUN_0c2f7b68(iVar3), iVar2 == 1)) {
        iVar2 = FUN_0c2fbab8(param_1);
        if (iVar2 == 0) {
          FUN_0c2f7b78(iVar3,3);
        }
        FUN_0c144f08(0x20103c64);
        return iVar2;
      }
      goto LAB_0c2f6a84;
    }
    iVar2 = FUN_0c2e922c(uVar1,iVar2);
  } while( true );
}


