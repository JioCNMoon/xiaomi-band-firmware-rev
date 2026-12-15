// FUN_0c639b4c @ 0xc639b4c  (thumb)

void FUN_0c639b4c(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  
  if (((int *)(param_1 + 0x230) == (int *)0x0) || (iVar1 = *(int *)(param_1 + 0x230), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc9148);
    return;
  }
  puStack_4c = (undefined4 *)0x0;
  puStack_48 = (undefined *)0x0;
  uStack_44 = 0;
  if (param_2 < 3) {
    if (param_2 < 1) goto LAB_0c63c5e2;
    uStack_24 = 0;
    puStack_20 = (undefined1 *)0x0;
    uStack_30 = 0xe;
    uStack_2c = 1;
    uStack_28 = 3;
    puStack_48 = &UNK_0c63b1fd;
    puStack_4c = &uStack_30;
    iVar1 = (**(code **)(iVar1 + 0x3c))(&puStack_4c);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc51c4c,0x2cc4e0d8,0x2cdc9148,iVar1);
    }
  }
  else {
    if (1 < param_2 - 3U) {
LAB_0c63c5e2:
      FUN_0ca4ef40(3,0,0x2cc51ccc,0x2cc4e0d8,0x2cdc9148,param_2);
      return;
    }
    uStack_24 = 1;
    uStack_30 = 0xe;
    uStack_2c = 1;
    uStack_28 = 9;
    auStack_40[0] = 2;
    uStack_38 = FUN_0ca9d338(param_2 + -2);
    puStack_20 = auStack_40;
    puStack_4c = &uStack_30;
    puStack_48 = &UNK_0c63b9f5;
    iVar1 = (**(code **)(iVar1 + 0x3c))(&puStack_4c);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc51c8c,0x2cc4e0d8,0x2cdc9148,iVar1);
    }
  }
  return;
}


