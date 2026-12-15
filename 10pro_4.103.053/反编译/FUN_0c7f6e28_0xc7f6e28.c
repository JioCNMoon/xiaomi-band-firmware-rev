// FUN_0c7f6e28 @ 0xc7f6e28  (thumb)

void FUN_0c7f6e28(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if (param_2 < 3) {
    iVar2 = param_1 + param_2 * 8;
    if (*(uint *)(iVar2 + 0x34) != 0 ||
        *(uint *)(iVar2 + 0x34) < (uint)(5 < *(uint *)(iVar2 + 0x30))) {
      FUN_0c8edbd8();
      *(undefined4 *)(iVar2 + 0x30) = 5;
      *(undefined4 *)(iVar2 + 0x34) = 0;
    }
    *(undefined4 *)(param_1 + param_2 * 4 + 0x48) = param_4;
    uStack_2c = 0xc7f6d01;
    uStack_34 = 0;
    uStack_38 = param_3;
    uStack_30 = param_2;
    uVar3 = FUN_0c8ed49c(&uStack_38);
    uVar1 = (uint)((ulonglong)uVar3 >> 0x20);
    *(undefined8 *)(iVar2 + 0x30) = uVar3;
    if (uVar1 == 0 && (5 < (uint)uVar3) <= uVar1) {
      FUN_0ca4ef40(3,0,0x2cca798c,0x2cc85440,0x2cde9b38);
    }
    FUN_0ca4ef40(6,0,0x2cc5f468,0x2cc85440,0x2cde9b38);
  }
  return;
}


