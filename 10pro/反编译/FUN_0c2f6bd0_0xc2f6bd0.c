// FUN_0c2f6bd0 @ 0xc2f6bd0  (thumb)

undefined4 FUN_0c2f6bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
LAB_0c2f6c22:
      FUN_0c144f08(0x20103c64);
      return 1;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 1)) {
      if ((iVar2 != 0) && (iVar1 = FUN_0c2f7b68(iVar2), iVar1 == 1)) {
        FUN_0c144f08(0x20103c64);
        uVar5 = FUN_0c2fb9bc(param_1,param_2,param_3,param_4);
        return uVar5;
      }
      goto LAB_0c2f6c22;
    }
    iVar1 = FUN_0c2e922c(uVar5,iVar1);
  } while( true );
}


