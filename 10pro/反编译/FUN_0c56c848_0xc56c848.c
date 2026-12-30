// FUN_0c56c848 @ 0xc56c848  (thumb)

void FUN_0c56c848(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(iRam2011d110 + 8) == 1) {
    iVar1 = FUN_0c56b16c();
    iVar2 = iRam2011d110;
    if (iVar1 != 1) {
      *(undefined4 *)(iRam2011d110 + 8) = 2;
      func_0x0c4c7ba8(*(undefined4 *)(iVar2 + 4));
      func_0x0c4c8960(*(undefined4 *)(iRam2011d110 + 0x14),1);
      FUN_0c56c570();
      return;
    }
    iVar2 = FUN_0c5692c8();
    uVar3 = FUN_0c125c54(0x2cbda5d4,0x2cbda5bc,*(undefined4 *)(iVar2 + 8));
    func_0x0c4c8d60(*(undefined4 *)(iRam2011d110 + 0x14),uVar3,*(undefined4 *)(iVar2 + 8));
    func_0x0c4c8be8(*(undefined4 *)(iRam2011d110 + 4),0x8ca);
    *(int *)(iRam2011d110 + 8) = *(int *)(iRam2011d110 + 8) + 1;
    iVar2 = FUN_0c56b16c();
    iVar1 = FUN_0c3fb858();
    if ((iVar1 == 3) && (iVar2 == 3)) {
      uVar4 = *(undefined4 *)(iRam2011d110 + 0x14);
      uVar3 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar4,uVar3,0);
    }
    func_0x0c4c8090(*(undefined4 *)(iRam2011d110 + 0x14));
    func_0x0c4c79b0(*(undefined4 *)(iRam2011d110 + 0x14));
    return;
  }
  if (*(int *)(iRam2011d110 + 8) != 2) {
    return;
  }
  func_0x0c4c7ba8(*(undefined4 *)(iRam2011d110 + 4));
  func_0x0c4c8960(*(undefined4 *)(iRam2011d110 + 0x14),1);
  FUN_0c56c570();
  return;
}


