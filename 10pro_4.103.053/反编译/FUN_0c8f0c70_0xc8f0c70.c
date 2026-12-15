// FUN_0c8f0c70 @ 0xc8f0c70  (thumb)

void FUN_0c8f0c70(int param_1,int param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce0321c);
  }
  else {
    if (param_2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd22f4,0x2ccd1a58,0x2ce0321c);
      return;
    }
    *(undefined2 *)(param_1 + 0x50) = 0;
    *(short *)(param_1 + 0x52) = (short)param_2;
    uStack_1c = 0xc8f00a1;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_28 = 1;
    iStack_20 = param_1;
    uVar2 = FUN_0c8ed49c(&uStack_28);
    uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
    if (uVar1 == 0 && (5 < (uint)uVar2) <= uVar1) {
      FUN_0ca4ef40(3,0,0x2ccd1d54,0x2ccd1a58,0x2ce03204);
      return;
    }
  }
  return;
}


