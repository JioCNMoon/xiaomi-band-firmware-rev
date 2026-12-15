// FUN_0c722250 @ 0xc722250  (thumb)

void FUN_0c722250(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0x2c))();
  uStack_34 = 0;
  iStack_30 = 0;
  uStack_3c = 1;
  iStack_38 = iVar1;
  (**(code **)(*(int *)(param_1 + 0x60) + 0x24))();
  iVar2 = (**(code **)(*(int *)(param_1 + 0x60) + 0x20))();
  if (iVar2 == 0) {
    iStack_30 = 0;
  }
  else {
    iStack_30 = *(byte *)(iVar2 + 8) + 1;
  }
  uVar4 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x9c,&uStack_3c,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_3c,4);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x184) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0x184) = 0;
    }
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
    if (param_2 != 0) {
      FUN_0c7221c8();
    }
    func_0x0c596508(param_1 + 0x84,iVar1);
    uVar3 = func_0x0c596ed8(&UNK_0c722721,1000,param_1);
    *(undefined4 *)(param_1 + 0x184) = uVar3;
    return;
  }
  FUN_0c722164(param_1 + 0x60);
  return;
}


