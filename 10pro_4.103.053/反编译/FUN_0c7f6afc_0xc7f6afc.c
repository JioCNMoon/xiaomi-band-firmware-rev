// FUN_0c7f6afc @ 0xc7f6afc  (thumb)

void FUN_0c7f6afc(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  if (*(uint *)(param_1 + 0x3c) != 0 ||
      *(uint *)(param_1 + 0x3c) < (uint)(5 < *(uint *)(param_1 + 0x38))) {
    FUN_0c8edbd8();
    *(undefined4 *)(param_1 + 0x38) = 5;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined4 *)(param_1 + 0x40) = param_3;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0xc7f6a09;
  uStack_30 = param_2;
  uVar2 = FUN_0c8ed49c(&uStack_30);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
    FUN_0ca4ef40(3,0,0x2cca798c,0x2cc85440,0x2cde9ab0);
  }
  FUN_0ca4ef40(6,0,0x2cc5f468,0x2cc85440,0x2cde9ab0);
  return;
}


