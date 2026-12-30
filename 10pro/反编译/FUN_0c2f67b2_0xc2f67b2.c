// FUN_0c2f67b2 @ 0xc2f67b2  (thumb)

undefined4 FUN_0c2f67b2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  uStack_24 = (undefined2)param_4;
  uStack_34 = param_4;
  uStack_30 = param_4;
  uStack_2c = param_4;
  uStack_28 = param_4;
  FUN_0c129b1c(0x20103c64);
  uVar5 = uRam20103c60;
  if (cRam20103c80 != '\x04') {
    FUN_0c144f08(0x20103c64);
    return 2;
  }
  iVar1 = FUN_0c2e920c(uRam20103c60);
  do {
    if (iVar1 == 0) {
LAB_0c2f6812:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar2 = FUN_0c2e9250(iVar1);
    uVar3 = FUN_0c2f78ac();
    iVar4 = FUN_0c130b48(uVar3,param_1,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c2f789c(iVar2), iVar4 == 0)) {
      if (iVar2 != 0) {
        iVar1 = FUN_0c2f7cf8(iVar2,8);
        if (iVar1 != 0) {
          FUN_0c144f08(0x20103c64);
          FUN_0c2e8f68(param_1,&uStack_34);
          iVar1 = FUN_0c3042a4(7);
          if (iVar1 != 0) {
            FUN_0c130d20(7,0x2cb54150,0x2ccfeaac,&uStack_34);
          }
          uVar5 = FUN_0c2fc310(param_1);
          return uVar5;
        }
        FUN_0c144f08(0x20103c64);
        return 0;
      }
      goto LAB_0c2f6812;
    }
    iVar1 = FUN_0c2e922c(uVar5,iVar1);
  } while( true );
}


