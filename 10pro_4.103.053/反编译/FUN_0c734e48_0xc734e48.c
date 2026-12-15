// FUN_0c734e48 @ 0xc734e48  (thumb)

void FUN_0c734e48(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c54c764(0x2cc53370,1);
  iVar2 = FUN_0c54c764(0x2cc52754,0);
  uVar6 = FUN_0ca4fa14(0);
  uStack_30 = 0x2cbcbd50;
  if (iVar1 != 0) {
    uStack_30 = 0x2cd0731c;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc6c2a4);
  if (iVar1 != 0) {
    iVar3 = FUN_0c1ff808(iVar1,0x2cbf9a58);
    if ((iVar3 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
      FUN_0c1feff0(iVar1);
    }
    else {
      uVar5 = FUN_0c1fefc0(iVar3);
      iVar3 = FUN_0ca9d96c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      FUN_0c1feff0(iVar1);
      if (iVar3 != 0) {
        uStack_28 = 0x2cc74a0c;
        if (iVar3 != 2) {
          uStack_28 = 0x2cd146e4;
        }
        goto LAB_0c734eae;
      }
    }
  }
  uStack_28 = 0x2cd1b4a0;
LAB_0c734eae:
  uStack_24 = 0x2cbcbd50;
  if (iVar2 != 0) {
    uStack_24 = 0x2cd0731c;
  }
  iVar1 = FUN_0c8fadf4();
  FUN_0c8fa818(0x34,4,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar1 - *(int *)(param_1 + 0x78),
               &uStack_30,4);
  return;
}


