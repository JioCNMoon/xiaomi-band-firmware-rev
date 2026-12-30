// FUN_0c48214c @ 0xc48214c  (thumb)

void FUN_0c48214c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_24;
  
  uVar1 = FUN_0c125c38(uRam2cd1a600);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,1,0,0);
  FUN_0c40a9a4(uVar1,0xffffff);
  iVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(iVar2,0x2cba59a4);
  func_0x0c4c8960(iVar2,2);
  func_0x0c4c83f0(iVar2,&UNK_0c541ed1,1,0);
  func_0x0c4c83f0(iVar2,&UNK_0c541ed1,8,0);
  func_0x0c4c9188(iVar2,9,0,0);
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c8960(uVar1,1);
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  uVar1 = func_0x0c4c81e0(iVar2,0);
  func_0x0c4c8628(uVar1,0x76);
  func_0x0c4c9188(uVar1,9,0,0);
  func_0x0c4c8500(uVar1,0x7fff,0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c91b0(uVar1,0x10);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c8cb8(uVar1,0xffffff,0);
  func_0x0c4c8770(uVar1,0,0);
  func_0x0c4c83f0(uVar1,&UNK_0c541e69,1,0xff);
  func_0x0c4c83f0(uVar1,&UNK_0c541e69,8,0xff);
  uVar1 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c9490(uVar1,0x2cb3f4e0);
  get_selected(uVar1,0);
  func_0x0c4c9188(uVar1,9,0,0);
  func_0x0c4c8830(uVar1,2,0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c4c8a70(uVar1,uStack_24,0);
  return;
}


