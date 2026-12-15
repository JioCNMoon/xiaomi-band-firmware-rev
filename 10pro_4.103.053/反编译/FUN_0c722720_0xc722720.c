// FUN_0c722720 @ 0xc722720  (thumb)

void FUN_0c722720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = iVar3 + 0x84;
  iVar1 = func_0x0c596428(iVar4);
  if (1 < iVar1) {
    func_0x0c596508(iVar4,iVar1 + -1);
    iVar1 = (**(code **)(*(int *)(iVar3 + 0x60) + 0x2c))();
    if (iVar1 == 3) {
      uStack_20 = 0x2cc7ffd4;
    }
    else {
      uStack_20 = 0x2cc7ffe4;
      if (iVar1 != 5) {
        uStack_20 = 0x2cbc1bd8;
      }
    }
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    FUN_0c8fb0e8(&uStack_2c);
    return;
  }
  func_0x0c596ec8(*(undefined4 *)(iVar3 + 0x184));
  *(undefined4 *)(iVar3 + 0x184) = 0;
  func_0x0c596508(iVar4);
  FUN_0c722108();
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0x2cc7ffcc;
  uStack_1c = 0;
  FUN_0c8fb0e8(&uStack_2c);
  (**(code **)(*(int *)(iVar3 + 0x60) + 0x34))();
  uStack_2c = (**(code **)(*(int *)(iVar3 + 0x60) + 0x2c))();
  uVar5 = FUN_0ca4fa14(0);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c8fa7bc(0x17,uVar2,(int)uVar5,uVar2,0,&uStack_2c,1);
  func_0x0c596508(iVar3 + 0xa4,1);
  return;
}


