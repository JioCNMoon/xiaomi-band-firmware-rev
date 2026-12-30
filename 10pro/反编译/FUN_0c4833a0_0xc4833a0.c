// FUN_0c4833a0 @ 0xc4833a0  (thumb)

void FUN_0c4833a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c31ae94(0x2cb72514,0);
  if (iVar1 == 0) {
    uStack_20 = 3;
    uStack_1c = 3;
    uVar6 = FUN_0c131664();
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    FUN_0c9e447c(0xb,uVar4,(int)uVar6,uVar4,0,&uStack_20,2);
    FUN_0c480f8c(2,0);
    return;
  }
  if (cRam201116d4 == '\0') {
    cRam201116d4 = '\x01';
    func_0x0c4c9398(0x201116d8);
    uStack_20 = CONCAT13(uStack_20._3_1_,0x277af7);
    func_0x0c4c7e40(0x201116d8,uStack_20);
  }
  FUN_0c130d20(6,0x2cba5c30,0x2cba502c,0x2cd2376c);
  FUN_0c480fd8();
  iVar5 = *(int *)(param_1 + 4);
  iVar1 = FUN_0c480fc4();
  if ((*(char *)(*(int *)(iVar5 + 0x18) + 8) == '\0') && (iVar1 == 3)) {
    iVar2 = func_0x0c4c86e0(iVar5);
    if (iVar2 == 0) goto LAB_0c4833f2;
    func_0x0c4c9570(iVar2,&UNK_0c542891);
  }
  else {
    iVar2 = func_0x0c4c86e0(iVar5,0);
    if ((iVar2 == 0) || (func_0x0c4c9570(iVar2,&UNK_0c542891), iVar1 != 3)) goto LAB_0c4833f2;
  }
  iVar3 = func_0x0c4c8570(iVar2);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cba5c58,0x2cba502c,0x2cd2374c);
    func_0x0c4c83f0(iVar2,&UNK_0c542891,0xb,0);
    return;
  }
LAB_0c4833f2:
  FUN_0c4827f4(iVar5,iVar1);
  return;
}


