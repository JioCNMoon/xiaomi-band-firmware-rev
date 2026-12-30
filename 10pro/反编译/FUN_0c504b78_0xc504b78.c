// FUN_0c504b78 @ 0xc504b78  (thumb)

void FUN_0c504b78(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20117584;
  if (param_2 == 0) {
    uVar2 = func_0x0c4c8f30();
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    iVar1 = iRam20117584;
    uVar2 = func_0x0c4c8f30(param_1);
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
  }
  uVar2 = *(undefined4 *)(iRam20117584 + 0x20);
  iVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8628(uVar2,0x88,*(int *)(iVar1 + 0xc) + 5);
  uVar3 = *(undefined4 *)(iRam20117584 + 0x20);
  uVar2 = FUN_0c125c38(0x2cbc00c0);
  func_0x0c4c9490(uVar3,uVar2);
  FUN_0c3ff898(*(undefined4 *)(iRam20117584 + 0x20),0x2010ce5c,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(iRam20117584 + 0x20),2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam20117584 + 0x20),0x999999,0);
  func_0x0c4c8bf8(*(undefined4 *)(iRam20117584 + 0x20),3);
  func_0x0c4c9188(*(undefined4 *)(iRam20117584 + 0x20),2,0xffffffb8,0x177);
  uVar2 = *(undefined4 *)(iRam20117584 + 0x24);
  iVar1 = Keyboard(0x2010cef8);
  func_0x0c4c8628(uVar2,0x88,*(int *)(iVar1 + 0xc) + 5);
  uVar3 = *(undefined4 *)(iRam20117584 + 0x24);
  uVar2 = FUN_0c125c38(0x2cbc00d8);
  func_0x0c4c9490(uVar3,uVar2);
  FUN_0c3ff898(*(undefined4 *)(iRam20117584 + 0x24),0x2010ce5c,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(iRam20117584 + 0x24),2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam20117584 + 0x24),0x999999,0);
  func_0x0c4c8bf8(*(undefined4 *)(iRam20117584 + 0x24),3);
  func_0x0c4c9188(*(undefined4 *)(iRam20117584 + 0x24),2,0x48,0x177);
  return;
}


