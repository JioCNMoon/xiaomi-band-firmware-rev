// FUN_0c4ef5ac @ 0xc4ef5ac  (thumb)

void FUN_0c4ef5ac(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  cVar1 = FUN_0c4ba58c(2);
  if (cVar1 != '\x14') {
    uVar2 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar2,0x2cbbcfc0);
    func_0x0c4c9188(uVar2,2,0,0x32);
    uVar2 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar2,0x150);
    uVar3 = FUN_0c125c38(0x2cbbcffc);
    func_0x0c4c9490(uVar2,uVar3);
    func_0x0c4c9188(uVar2,2,0,0xc2);
    func_0x0c4c8830(uVar2,2,0);
    uVar2 = FUN_0c988474(param_1);
    func_0x0c4c8628(uVar2,0x144,0x58);
    FUN_0c988510(uVar2,0x222222);
    uVar3 = FUN_0c125c38(0x2cbb94b8);
    FUN_0c988688(uVar2,uVar3);
    FUN_0c9885b4(uVar2,0xffffff);
    uVar3 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar2,uVar3);
    func_0x0c4c9188(uVar2,2,0,0x124);
    func_0x0c4c83f0(uVar2,&UNK_0c5b232d,4,param_2);
    uVar3 = FUN_0c988474(param_1);
    func_0x0c4c8628(uVar3,0x144,0x58);
    FUN_0c988510(uVar3,0x222222);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
    func_0x0c4c83f0(uVar3,&UNK_0c5b2125,4,0);
    iVar4 = func_0x0c4c8f30(uVar3);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(iVar4,uVar2,0);
    func_0x0c4c8a70(iVar4,0xffffff,0);
    func_0x0c4c9188(iVar4,9,0);
    func_0x0c4c8830(iVar4,2,0);
    uVar2 = FUN_0c125c54(uRam2cd276c8,uRam2cd276cc,10);
    func_0x0c4c8d60(iVar4,uVar2,10);
    uStack_38 = 1;
    uStack_34 = 0;
    uStack_24 = 0;
    puStack_2c = &UNK_0c5b194d;
    uStack_28 = 1;
    iStack_30 = iVar4;
    uRam200d7278 = FUN_0c980370(&uStack_38);
    *(undefined4 *)(iVar4 + 0x18) = 10;
    func_0x0c4c83f0(iVar4,&UNK_0c5afc0d,0x24);
    return;
  }
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cbbcfc0);
  func_0x0c4c9188(uVar2,2,0,0x8c);
  uVar3 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  func_0x0c4c8420(uVar3,0xec);
  uVar5 = FUN_0c125c38(0x2cbbcffc);
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uStack_38 = 10;
  uStack_34 = 0;
  puStack_2c = &UNK_0c5b1905;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_30 = uVar3;
  uRam200d7270 = FUN_0c980370(&uStack_38);
  func_0x0c4c83f0(uVar3,&UNK_0c5afc0d,0x24);
  return;
}


