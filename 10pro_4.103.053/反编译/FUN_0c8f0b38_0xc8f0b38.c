// FUN_0c8f0b38 @ 0xc8f0b38  (thumb)

void FUN_0c8f0b38(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03294);
  }
  else {
    if (param_1[1] != 0 || param_1[1] < (uint)(5 < *param_1)) {
      FUN_0c8edbd8();
    }
    uStack_1c = 0;
    uStack_24 = 0xc8f02a1;
    uStack_20 = 1;
    uStack_30 = param_3;
    uStack_2c = param_4;
    puStack_28 = param_1;
    uVar2 = FUN_0c8ed49c(&uStack_30);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
      FUN_0ca4ef40(3,0,0x2ccd22b8,0x2ccd1a58,0x2ce03274);
    }
    *(undefined8 *)param_1 = uVar2;
  }
  return;
}


