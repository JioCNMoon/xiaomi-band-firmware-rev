// FUN_0c5606c4 @ 0xc5606c4  (thumb)

void FUN_0c5606c4(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,*(undefined4 *)(param_2 * 8 + 0x2cd36f30));
  uVar3 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uVar3,0x2010ce74,0xff,0);
  func_0x0c4c8420(uVar3,0x110);
  func_0x0c4c8bf8(uVar3,3);
  uVar4 = FUN_0c125c38(*(undefined4 *)(param_2 * 8 + 0x2cd36f34));
  func_0x0c4c9490(uVar3,uVar4);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  iVar5 = param_2 * 0x3a + 0x4c;
  if (cVar1 != '\x01') {
    func_0x0c4c9188(uVar2,1,0x16,iVar5);
    func_0x0c4c8ef0(uVar3,uVar2,0x14,10,0);
    return;
  }
  func_0x0c4c9188(uVar2,3,0xffffffea,iVar5);
  func_0x0c4c8ef0(uVar3,uVar2,0x11,0xfffffff6,0);
  return;
}


