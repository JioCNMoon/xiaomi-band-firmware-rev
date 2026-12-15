// FUN_0c60e594 @ 0xc60e594  (thumb)

void FUN_0c60e594(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  uVar3 = *(uint *)(param_2 + 0x20);
  if (0x13 < uVar3) {
    FUN_0ca4ef40(3,0,0x2cc4841c,0x2cc49d08,0x2cdc5f0c,uVar3);
    return;
  }
  iVar1 = uVar3 * 0x10;
  if (*(int *)(iVar1 + 0x20105338) != 0) {
    FUN_0ca4ef40(6,0,0x2cc48454,0x2cc49d08,0x2cdc5ed4);
    FUN_0c8edbd8(*(undefined4 *)(iVar1 + 0x20105330),*(undefined4 *)(iVar1 + 0x20105334));
    func_0x0c596b38(*(undefined4 *)(iVar1 + 0x20105338));
    *(undefined4 *)(iVar1 + 0x20105330) = 0;
    *(undefined4 *)(iVar1 + 0x20105334) = 0;
    *(undefined4 *)(iVar1 + 0x20105338) = 0;
  }
  iVar1 = func_0x0c596660(0x28);
  if (iVar1 != 0) {
    func_0x0c596958(iVar1,param_2,0x28);
    uStack_38 = 600;
    uStack_34 = 0;
    uStack_28 = 0;
    uStack_2c = 0xc60a52d;
    iStack_30 = iVar1;
    uVar4 = FUN_0c8ed49c(&uStack_38);
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    if (uVar2 != 0 || uVar2 < (5 < (uint)uVar4)) {
      *(undefined8 *)(uVar3 * 0x10 + 0x20105330) = uVar4;
      *(int *)(uVar3 * 0x10 + 0x20105338) = iVar1;
      return;
    }
    func_0x0c596b38(iVar1);
    FUN_0ca4ef40(3,0,0x2cc484c0,0x2cc49d08,0x2cdc5f0c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4848c,0x2cc49d08,0x2cdc5f0c);
  return;
}


