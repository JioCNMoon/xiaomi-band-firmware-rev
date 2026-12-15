// FUN_0c8fc848 @ 0xc8fc848  (thumb)

void FUN_0c8fc848(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined2 auStack_88 [2];
  undefined2 auStack_84 [2];
  undefined2 auStack_80 [2];
  undefined2 uStack_7c;
  undefined1 uStack_7a;
  undefined1 *puStack_78;
  undefined2 *puStack_74;
  undefined2 *puStack_70;
  undefined2 *puStack_6c;
  undefined2 *puStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [68];
  
  if (param_1 != 0x2001e10) {
    return;
  }
  uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4b9b8,0x2cc68264,0);
  uVar2 = FUN_0c1ff808(uVar1,0x2cbc45a8);
  iVar3 = FUN_0c200264();
  if (iVar3 == 0) {
    FUN_0c1feff0(uVar1);
  }
  else {
    iVar3 = FUN_0c200248(uVar2);
    FUN_0c1feff0(uVar1);
    if (iVar3 != 0) {
      return;
    }
  }
  iVar3 = (**(code **)(iRam200eade4 + 0x54))(0x160029,1);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc71258,0x2cc79558,0);
    if (iVar3 != 0) {
      uVar1 = FUN_0c1ff808(iVar3,0x2cbc45a8);
      iVar4 = FUN_0c200264();
      if (iVar4 == 0) {
        FUN_0c1feff0(iVar3);
      }
      else {
        iVar4 = FUN_0c200248(uVar1);
        FUN_0c1feff0(iVar3);
        if (iVar4 != 0) {
          return;
        }
      }
    }
    uVar1 = FUN_0c20010c();
    (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cca76f0,uVar1);
    FUN_0c1feff0(uVar1);
    FUN_0c914cf8(auStack_60,0x40);
    auStack_88[0] = 0;
    FUN_0ca480a8(3,auStack_88,10);
    auStack_84[0] = 0;
    FUN_0ca480a8(4,auStack_84,10);
    auStack_80[0] = 0;
    FUN_0ca480a8(3,auStack_80,10);
    uStack_7a = 0;
    uStack_7c = 0;
    FUN_0ca480a8(0xc,&uStack_7c,10);
    uStack_64 = 0;
    puStack_78 = auStack_60;
    puStack_74 = auStack_88;
    puStack_70 = auStack_84;
    puStack_6c = auStack_80;
    puStack_68 = &uStack_7c;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa818(0x18,&puStack_78,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&puStack_78,6);
  }
  return;
}


