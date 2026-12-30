// FUN_0c2f6d08 @ 0xc2f6d08  (thumb)

undefined4 FUN_0c2f6d08(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0c129b1c(0x20103c64);
  uVar5 = uRam20103c0c;
  if ((param_2 == 1) || (uVar5 = uRam20103c60, param_2 == 0)) {
    for (iVar1 = FUN_0c2e920c(uVar5); iVar1 != 0; iVar1 = FUN_0c2e922c(uVar5,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      uVar3 = FUN_0c2f78ac();
      iVar4 = FUN_0c130b48(uVar3,param_1,6);
      if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), param_2 == iVar4)) {
        if ((iVar2 != 0) && (iVar1 = FUN_0c2f7b68(iVar2), iVar1 == 1)) {
          FUN_0c144f08(0x20103c64);
          if (param_2 == 1) {
            uVar5 = FUN_0c2fb95c(param_1,param_3,1,param_4);
            return uVar5;
          }
          uVar5 = FUN_0c2fc1c8(param_1,param_3,1);
          return uVar5;
        }
        break;
      }
    }
  }
  FUN_0c144f08(0x20103c64);
  return 1;
}


