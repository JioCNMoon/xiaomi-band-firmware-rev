// FUN_0c477768 @ 0xc477768  (thumb)

undefined8 FUN_0c477768(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined1 uStack_20;
  
  iVar1 = func_0x0c4c7a40(0x38);
  if (iVar1 != 0) {
    func_0x0c4c89d0(iVar1,param_1,0x38);
    iStack_2c = param_2 >> 0x1f;
    puStack_24 = &UNK_0c5371f9;
    uStack_20 = 0;
    iStack_30 = param_2;
    iStack_28 = iVar1;
    uVar3 = FUN_0c980370(&iStack_30);
    uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
    if (uVar2 == 0 && (5 < (uint)uVar3) <= uVar2) {
      func_0x0c4c7aa8(iVar1);
      FUN_0c130d20(4,0x2cba2780,0x2cba48a8,0x2cd22c10,param_2);
    }
    FUN_0c130d20(6,0x2cba27c8,0x2cba48a8,0x2cd22c10,uVar3);
    return uVar3;
  }
  FUN_0c130d20(3,0x2cba2758,0x2cb8629c,0x2cd22c10);
  return 0;
}


