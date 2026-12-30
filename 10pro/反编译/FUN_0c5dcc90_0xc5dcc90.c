// FUN_0c5dcc90 @ 0xc5dcc90  (thumb)

void FUN_0c5dcc90(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_1c;
  
  iVar1 = FUN_0c40a6c4(param_1,0x20123e58,1,0,0);
  func_0x0c4c8bf8(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x38),0x20123e58);
  iVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(iVar1,0x2cba59a4);
  func_0x0c4c8960(iVar1,2);
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    func_0x0c4c83f0(iVar1,&UNK_0c69c795,1,0);
    func_0x0c4c83f0(iVar1,&UNK_0c69c795,8,0);
  }
  func_0x0c4c9188(iVar1,9,0);
  uVar3 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c8960(uVar3,1);
  *(undefined4 *)(iVar1 + 0x18) = uVar3;
  uVar3 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c8628(uVar3,0x76);
  func_0x0c4c9188(uVar3,9,0);
  func_0x0c4c8500(uVar3,0x7fff,0);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  func_0x0c4c91b0(uVar3,0x10);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c8cb8(uVar3,0xffffff,0);
  func_0x0c4c8770(uVar3,0);
  iVar1 = FUN_0c5d6c14();
  if (iVar1 == 0) {
    func_0x0c4c83f0(uVar3,&UNK_0c69c731,2,0xff);
    func_0x0c4c83f0(uVar3,&UNK_0c69c731,8,0xff);
  }
  uVar3 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c9490(uVar3,0x2cb3f4e0);
  get_selected(uVar3,0);
  func_0x0c4c9188(uVar3,9,0);
  func_0x0c4c8830(uVar3,2,0);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c4c8a70(uVar3,uStack_1c);
  return;
}


