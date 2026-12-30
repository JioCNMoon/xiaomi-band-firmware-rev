// FUN_0c528c38 @ 0xc528c38  (thumb)

void FUN_0c528c38(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint auStack_28 [3];
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  auStack_28[0] = (uint)*(ushort *)(param_3 + 0xe);
  uStack_10 = (uint)*(ushort *)(auStack_28[0] + 0x10);
  puStack_1c = &UNK_0c5e9869;
  uStack_18 = 0;
  uStack_14 = 0;
  auStack_28[1] = 0;
  auStack_28[2] = param_2;
  uVar2 = FUN_0c980370(auStack_28);
  uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
  if (uVar1 != 0 || uVar1 < (5 < (uint)uVar2)) {
    return;
  }
  FUN_0c130d20(3,0x2cbc8aa8,0x2cbc8aa0,0x2cd2e394,uVar2);
  return;
}


