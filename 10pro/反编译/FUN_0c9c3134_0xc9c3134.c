// FUN_0c9c3134 @ 0xc9c3134  (thumb)

void FUN_0c9c3134(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cdbcf9c);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if ((*(int *)(param_1 + 0xc) == 0) || (iVar1 == 0)) {
      FUN_0c130d20(3,0x2ccb18bc,0x2cb8991c,0x2cdbcf9c);
      return;
    }
    uRam2013ffd8 = *(undefined4 *)(iVar1 + 4);
    uStack_1c = 0;
    uStack_14 = 1;
    uStack_18 = *(undefined4 *)(iVar1 + 4);
    FUN_0c9c30a4(*(int *)(param_1 + 0xc),&uStack_1c);
    iVar1 = FUN_0c9b2f3c();
    if (iVar1 == 1) {
      FUN_0c9b3010(0x2ccb1cb0);
      return;
    }
  }
  return;
}


