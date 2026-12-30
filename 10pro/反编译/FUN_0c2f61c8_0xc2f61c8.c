// FUN_0c2f61c8 @ 0xc2f61c8  (thumb)

undefined4 FUN_0c2f61c8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_r1;
  
  FUN_0c129b1c(0x20103c64);
  uVar1 = uRam20103c0c;
  for (iVar2 = FUN_0c2e920c(uRam20103c0c); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar1,iVar2)) {
    iVar3 = FUN_0c2e9250(iVar2);
    uVar4 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        iVar2 = FUN_0c2fba10(param_1);
        goto joined_r0x0c2f6252;
      }
      break;
    }
  }
  iVar3 = FUN_0c2f77bc(param_1);
  if (iVar3 != 0) {
    FUN_0c2e9268(uRam20103c0c,iVar3);
    iVar2 = FUN_0c2fba10(param_1);
joined_r0x0c2f6252:
    if (iVar2 != 0) {
      FUN_0c144f08(0x20103c64);
      return 1;
    }
    FUN_0c2f7ae8(iVar3,1);
    FUN_0c144f08(0x20103c64);
    return 0;
  }
  FUN_0c124180(0x2cb53808,0x9a,0);
  FUN_0c129b1c(0x20103c64,extraout_r1,iVar3 + -0xec);
  uVar1 = uRam20103c0c;
  iVar2 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar2 == 0) {
LAB_0c2f62ce:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar3 = FUN_0c2e9250(iVar2);
    uVar4 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar4,0x10,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        iVar2 = FUN_0c2f7ad8(iVar3);
        if ((iVar2 != 0) && (iVar2 = FUN_0c2f7ad8(iVar3), iVar2 != 2)) {
          iVar2 = FUN_0c2fba48(0x10);
          if (iVar2 != 0) {
            FUN_0c144f08(0x20103c64);
            return 1;
          }
          FUN_0c2f7ae8(iVar3,2);
          FUN_0c144f08(0x20103c64);
          return 0;
        }
        FUN_0c144f08(0x20103c64);
        return 4;
      }
      goto LAB_0c2f62ce;
    }
    iVar2 = FUN_0c2e922c(uVar1,iVar2);
  } while( true );
}


