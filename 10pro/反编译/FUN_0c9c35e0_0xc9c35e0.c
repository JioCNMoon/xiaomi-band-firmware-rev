// FUN_0c9c35e0 @ 0xc9c35e0  (thumb)

void FUN_0c9c35e0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcfbc);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == 0) || (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0)) {
      FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcfbc);
      return;
    }
    uRam2013ffd4 = **(undefined4 **)(param_1 + 8);
    uStack_14 = 0x10000;
    uStack_1c = 0;
    uStack_18 = uRam2013ffd4;
    uVar1 = FUN_0c9c4eb8(*(undefined2 *)(iVar2 + 0x18));
    uStack_14._0_2_ = CONCAT11(uVar1,(undefined1)uStack_14);
    FUN_0c9c30a4(iVar2,&uStack_1c,0);
    iVar2 = FUN_0c9b2f3c();
    if (iVar2 == 1) {
      FUN_0c9b3010(0x2ccb1cb0);
      return;
    }
  }
  return;
}


