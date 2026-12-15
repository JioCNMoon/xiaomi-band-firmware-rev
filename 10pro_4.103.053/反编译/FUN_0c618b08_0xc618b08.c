// FUN_0c618b08 @ 0xc618b08  (thumb)

undefined4 FUN_0c618b08(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c597140(param_1,0x2cc4b790);
  if (iVar1 == 0) {
    uVar4 = FUN_0c20010c();
    iVar1 = FUN_0c618a38();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = (**(code **)(iVar1 + 0x40))();
    }
    FUN_0c1ffa50(uVar4,0x2cc2e5bc,uVar2);
LAB_0c618bd4:
    FUN_0ca4ef40(6,0,0x2cc4b7ac,0x2cc4a27c,0x2cdc6a9c,param_1,uVar2);
    return uVar4;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc4b7c8);
  if (iVar1 == 0) {
    uVar4 = FUN_0c20010c();
    iVar1 = FUN_0c618a38();
    if (iVar1 != 0) {
      iVar3 = (**(code **)(iVar1 + 0x24))();
      iVar1 = (**(code **)(iVar1 + 0x28))(iVar1);
      if ((iVar3 != 0) || (iVar1 != 0)) {
        FUN_0c1ffa50(uVar4,0x2ccd3afc,1);
        uVar2 = 1;
        goto LAB_0c618bd4;
      }
    }
    FUN_0c1ffa50(uVar4,0x2ccd3afc,0);
    uVar2 = 0;
    goto LAB_0c618bd4;
  }
  iVar1 = func_0x0c597140(param_1,0x2cc4b7e4);
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2cc4b7f8,0x2cc4a27c,0x2cdc6a9c,param_1);
    return 0;
  }
  uVar2 = FUN_0c20010c();
  iVar1 = FUN_0c618a38();
  if (iVar1 != 0) {
    iVar3 = (**(code **)(iVar1 + 0x30))();
    iVar1 = (**(code **)(iVar1 + 0x28))(iVar1);
    if ((iVar3 != 0) || (iVar1 != 0)) {
      FUN_0c1ffa50(uVar2,0x2cc4ae38,1);
      uVar4 = 1;
      goto LAB_0c618b66;
    }
  }
  FUN_0c1ffa50(uVar2,0x2cc4ae38,0);
  uVar4 = 0;
LAB_0c618b66:
  FUN_0ca4ef40(6,0,0x2cc4b7ac,0x2cc4a27c,0x2cdc6a9c,param_1,uVar4);
  return uVar2;
}


