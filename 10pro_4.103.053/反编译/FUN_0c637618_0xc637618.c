// FUN_0c637618 @ 0xc637618  (thumb)

void FUN_0c637618(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c0 [328];
  undefined4 uStack_78;
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  if (param_4 != 0) {
    uStack_78 = 0x2cdc8b74;
    FUN_0ca4ef40(4,0,0x2cc50e60,0x2cc4e0d8);
    return;
  }
  uStack_78 = 0x2cdc8b74;
  if (param_3 != 0x55) {
    uRam200d9b70 = 5;
    FUN_0ca4ef40(6,0,0x2cc50ee4,0x2cc4e0d8);
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8ab8);
    iVar1 = FUN_0c8a9a38(0x53000e);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc50c48,0x2cc4e0d8,0x2cdc8ab8);
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x53000e);
      FUN_0c8a993c(auStack_1c0,2);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a9264(auStack_1c0,0xffffffff);
      FUN_0c8a9274(auStack_1c0,0x3d);
      FUN_0c8a9968(auStack_1c0,0x2cc50c68,1);
      FUN_0c8a91dc(auStack_1c0,0xc636819);
      FUN_0c8a91ec(auStack_1c0,0xc636af5);
      FUN_0c8a915c(auStack_1c0,0xc636aa1);
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a9314(auStack_1c0);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8,0x2cdc8ab8);
      FUN_0c8a982c(iVar1);
      if (iRam20106748 != 0) {
        FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8,0x2cdc8ab8);
        iVar1 = iRam20106748;
        uVar2 = FUN_0ca41974(0x2cc50b00);
        (*(code *)0x1c075625)(iVar1,uVar2);
        return;
      }
    }
    return;
  }
  uRam200d9b78 = 5;
  FUN_0ca4ef40(6,0,0x2cc50e8c,0x2cc4e0d8);
  iVar1 = FUN_0c8a9a38(0x53000e);
  if ((iVar1 == 0) && (iVar1 = FUN_0c8a9a38(0x53000d), iVar1 == 0)) {
    if (cRam200d9b81 != '\0') {
      cRam200d9b81 = 0;
      return;
    }
    uStack_78 = 0x2cdc8c0c;
    FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8);
    func_0x0c596e18(auStack_70,0,0x2c);
    uStack_64 = 0x200eaec8;
    uStack_60 = 0x2cc50ec0;
    uStack_50 = 0xc871e51;
    uStack_5c = 0xc871e21;
    (*pcRam200eae94)(auStack_70);
    func_0x0c596e18(auStack_44,0);
    uStack_3e = 0x53;
    (*pcRam200eae90)(auStack_44);
  }
  if (cRam200d9b81 != '\0') {
    cRam200d9b81 = 0;
    return;
  }
  return;
}


