// FUN_0c639b74 @ 0xc639b74  (thumb)

void FUN_0c639b74(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined8 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  
  if (((int *)(param_1 + 0x230) == (int *)0x0) || (iVar1 = *(int *)(param_1 + 0x230), iVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51894,0x2cc4e0d8,0x2cdc9198);
    return;
  }
  if (param_2 == 0) {
    uStack_60 = uRam2cdc95fc;
    uStack_5c = uRam2cdc9600;
    uStack_58 = uRam2cdc9604;
  }
  else {
    if (param_2 != 1) {
      FUN_0ca4ef40(3,0,0x2cc51b74,0x2cc4e0d8,0x2cdc9198,param_2);
      return;
    }
    uStack_60 = uRam2cdc9608;
    uStack_5c = uRam2cdc960c;
    uStack_58 = uRam2cdc9610;
  }
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  auStack_48[0] = 2;
  uStack_28 = 1;
  uStack_40 = FUN_0ca9d338(param_3);
  puStack_24 = auStack_48;
  puStack_50 = &UNK_0c63b9f5;
  uStack_4c = 0;
  puStack_54 = &uStack_34;
  iVar1 = (**(code **)(iVar1 + 0x3c))(&puStack_54);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51ba4,0x2cc4e0d8,0x2cdc9198,iVar1);
  return;
}


