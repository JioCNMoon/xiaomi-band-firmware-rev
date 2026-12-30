// FUN_0c2f6898 @ 0xc2f6898  (thumb)

undefined4 FUN_0c2f6898(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0c129b1c(0x20103c64);
  if (cRam20103c80 != '\x04') {
    FUN_0c144f08(0x20103c64);
    return 2;
  }
  uVar5 = uRam20103c60;
  if (cRam20103c81 != '\0') {
    adapter_on_le_addr_update();
    uVar5 = uRam20103c60;
  }
  uRam20103c60 = uVar5;
  if (param_2 == 1) {
    FUN_0c2f344c(param_1);
    iVar1 = FUN_0c2f7b68();
    if (iVar1 == 0) {
      FUN_0c144f08(0x20103c64);
      uVar5 = FUN_0c2fba80(param_1);
      return uVar5;
    }
LAB_0c2f694c:
    FUN_0c144f08(0x20103c64);
    return 1;
  }
  if (param_2 != 0) {
    FUN_0c144f08(0x20103c64);
    return 7;
  }
  iVar1 = FUN_0c2e920c(uVar5);
  do {
    if (iVar1 == 0) {
LAB_0c2f68fa:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 0)) {
      if (iVar2 != 0) {
        iVar1 = FUN_0c2f7b68(iVar2);
        if (iVar1 == 0) {
          FUN_0c144f08(0x20103c64);
          uVar5 = FUN_0c2f78e8(iVar2);
          uVar5 = FUN_0c2fc140(param_1,uVar5);
          return uVar5;
        }
        goto LAB_0c2f694c;
      }
      goto LAB_0c2f68fa;
    }
    iVar1 = FUN_0c2e922c(uVar5,iVar1);
  } while( true );
}


