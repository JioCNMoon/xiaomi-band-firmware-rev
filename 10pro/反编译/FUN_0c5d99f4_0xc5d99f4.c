// FUN_0c5d99f4 @ 0xc5d99f4  (thumb)

void FUN_0c5d99f4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = FUN_0c40a6c4(param_1,0x20122d1c,1,0,0);
  func_0x0c4c8bf8(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x38),0x20122d1c);
  uVar2 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,1);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8420(uVar2,0x130);
  uVar3 = FUN_0c125c38(0x2cbf6e14);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2,0,0x58);
  func_0x0c4c8960(uVar2,1);
  iVar6 = 0x50;
  iVar1 = 0;
  while( true ) {
    uVar2 = func_0x0c4c8d58(param_1,0);
    TEXT_LOWER();
    if (iVar1 == 0) {
      uVar3 = 0x2cbf6dbc;
    }
    else {
      uVar3 = 0x2cbf6de8;
    }
    func_0x0c4c7fa0(uVar2,uVar3);
    func_0x0c4c8628(uVar2,0x70);
    func_0x0c4c9188(uVar2,2,0,iVar6);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c8e30(uVar2,0xff,0);
    func_0x0c4c8e30(uVar2,0xcc,0x20);
    iVar4 = FUN_0c5d6c14();
    if (iVar4 == 0) {
      func_0x0c4c83f0(uVar2,&UNK_0c699c0d,0,iVar1);
    }
    uVar3 = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
    func_0x0c4c8bf8(uVar3,1);
    func_0x0c4c8a70(uVar3,0xffffff,0);
    func_0x0c4c8420(uVar3,0x80);
    if (iVar1 != 0) break;
    uVar5 = FUN_0c125c38(0x2cbf6e2c);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0xc);
    iVar1 = 1;
    iVar6 = iVar6 + 0xc6;
  }
  uVar5 = FUN_0c125c38(0x2cbf6e40);
  func_0x0c4c9490(uVar3,uVar5);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0xc);
  return;
}


