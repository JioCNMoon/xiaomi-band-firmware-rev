// FUN_0c9e1648 @ 0xc9e1648  (thumb)

void FUN_0c9e1648(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  int iStack_20;
  undefined *puStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *(short *)(param_3 + 0x50) = *(short *)(param_3 + 0x50) + 1;
  iVar1 = FUN_0c9e1370(param_3,0,1,*(undefined4 *)(param_3 + 0x10));
  if ((iVar1 == 2) && (*(ushort *)(param_3 + 0x50) < *(ushort *)(param_3 + 0x52))) {
    puStack_1c = &UNK_0caa1649;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_28 = 1;
    iStack_20 = param_3;
    uVar3 = FUN_0c980370(&uStack_28);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
      FUN_0c130d20(3,0x2ccb7a0c,0x2ccb7488,0x2cdc0300,uVar3);
    }
  }
  return;
}


