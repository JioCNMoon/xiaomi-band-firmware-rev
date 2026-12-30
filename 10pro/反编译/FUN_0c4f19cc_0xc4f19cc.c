// FUN_0c4f19cc @ 0xc4f19cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f19cc(undefined4 param_1,ushort *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  ushort *puStack_28;
  undefined4 uStack_24;
  
  func_0x0c4c83f0(param_1,&UNK_0c5b1c65,8,param_2);
  func_0x0c4c91b0(param_1,2);
  uVar1 = FUN_0c4f1548(param_1,*param_2);
  func_0x0c4c9188(uVar1,2,0,0x14);
  iVar2 = FUN_0c125c38(0x2cbbd3a4);
  iVar3 = FUN_0c125c38(0x2cbbd3c4);
  uVar6 = (uint)*param_2;
  uVar1 = func_0x0c4c8f30(param_1);
  if (iVar2 != 0) {
    func_0x0c4c9490(uVar1,iVar2);
  }
  FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar1,0x198);
  func_0x0c4c9188(uVar1,2,0,0xc0);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c5157dc(uVar1);
  uVar4 = func_0x0c4c8f30(param_1);
  if (iVar3 != 0) {
    func_0x0c4c9490(uVar4,iVar3);
  }
  FUN_0c3ff898(uVar4,0x2010ce5c,0x99,0);
  func_0x0c4c8420(uVar4,0x198);
  func_0x0c4c9188(uVar4,2,0,0xdc);
  func_0x0c4c8830(uVar4,2,0);
  FUN_0c5157dc(uVar4);
  uStack_30 = 0;
  puStack_2c = (undefined *)0x0;
  FUN_0c988364(uVar1,&uStack_30);
  iStack_38 = func_0x0c4c9448(uVar1,0,9);
  func_0x0c4c9188(uVar4,2,0,(int)puStack_2c + iStack_38 + 4);
  if ((uVar6 - 0x20 < 2) || (uVar6 - 0x16 < 2)) {
    func_0x0c4c9188(uVar1,2,0,0x87);
    uVar5 = Keyboard(_FUN_0c4f1c04);
    func_0x0c4c8e78(uVar1,uVar5,0);
    func_0x0c4c8420(uVar1,0x144);
    func_0x0c4c9188(uVar4,2,0,0xb7);
    uVar1 = Keyboard(0x2010ce2c);
  }
  else {
    if (uVar6 != 0x32) goto LAB_0c4f1b6a;
    func_0x0c4c9188(uVar1,2,0,0x7e);
    uVar5 = Keyboard(_FUN_0c4f1c04);
    func_0x0c4c8e78(uVar1,uVar5,0);
    func_0x0c4c8420(uVar1,0x144);
    func_0x0c4c9188(uVar4,2,0,0xde);
    uVar1 = Keyboard(0x2010ce5c);
  }
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8420(uVar4,0x144);
LAB_0c4f1b6a:
  uStack_24 = 0;
  uStack_30 = FUN_0c125c38(uRam2cd1a704);
  puStack_28 = param_2 + 0x9c;
  puStack_2c = &UNK_0c5b1689;
  iStack_38 = 0;
  iStack_34 = 0;
  FUN_0c988364(uVar4,&iStack_38);
  iVar2 = func_0x0c4c9448(uVar4,0,9);
  iVar3 = iVar2 + iStack_34 + 0x16;
  FUN_0c130d20(6,0x2cbbd3e8,0x2cb7aa24,_FUN_0c4f1c14,iVar3,0x18c);
  iVar2 = iVar3;
  if (iVar3 < 0x18c) {
    iVar2 = 0x18c;
  }
  FUN_0c4f15f0(param_1,iVar2,&uStack_30);
  if (iVar3 < 0x18d) {
    return;
  }
  func_0x0c4c93c0(param_1,0x78,0);
  return;
}


