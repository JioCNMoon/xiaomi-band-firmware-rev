// FUN_0c8f00a0 @ 0xc8f00a0  (thumb)

void FUN_0c8f00a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(short *)(param_3 + 0x50) = *(short *)(param_3 + 0x50) + 1;
  iVar1 = FUN_0c8efd84(param_3,0,1,*(undefined4 *)(param_3 + 0x10));
  if ((iVar1 == 2) && (*(ushort *)(param_3 + 0x50) < *(ushort *)(param_3 + 0x52))) {
    uStack_1c = 0xc8f00a1;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_28 = 1;
    iStack_20 = param_3;
    uVar3 = FUN_0c8ed49c(&uStack_28);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
      FUN_0ca4ef40(3,0,0x2ccd1d54,0x2ccd1a58,0x2ce03204);
    }
  }
  return;
}


