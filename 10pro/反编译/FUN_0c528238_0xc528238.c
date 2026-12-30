// FUN_0c528238 @ 0xc528238  (thumb)

void FUN_0c528238(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0c130d20(6,0x2cbb8980,0x2cbc855c,0x2cd2e280);
  iVar1 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8628(iVar1,0x150,0x1e0);
  func_0x0c4c9188(iVar1,9,0);
  uVar2 = func_0x0c4c8d58(iVar1,0);
  iVar3 = func_0x0c4c8d58(iVar1,0);
  iVar4 = func_0x0c4c8d58(iVar1,0);
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  func_0x0c4c8960(iVar4,2);
  func_0x0c4c83f0(iVar4,&UNK_0c5e79a5,0,iVar3);
  uVar2 = *(undefined4 *)(iVar4 + 0x18);
  func_0x0c4c7fa0(iVar4,0x2cbc85a8);
  func_0x0c4c9188(iVar4,2,0,0x133);
  func_0x0c4c7fa0(iVar3,0x2cbc85c8);
  func_0x0c4c9188(iVar3,2,0,0x1e);
  func_0x0c4c7fa0(uVar2,0x2cbc85f0);
  func_0x0c4c9188(uVar2,2,0,0xaf);
  uVar2 = func_0x0c4c8f30(iVar1);
  *(undefined4 *)(iVar3 + 0x18) = uVar2;
  func_0x0c4c8420(uVar2,0x130);
  FUN_0c3ff898(uVar2,0x2010ce44,0x99,0);
  func_0x0c4c8830(uVar2,2,0);
  uVar5 = FUN_0c125c38(0x2cbc86f4);
  func_0x0c4c9490(uVar2,uVar5);
  func_0x0c4c9188(uVar2,2,0,0x1b0);
  func_0x0c4c8bf8(uVar2,3);
  if (iRam20118fbc != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20118fbc);
  }
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbc86e0,0x2cbc855c,0x2cd2e25c);
    FUN_0c985c6c(iVar1,0,0xff,0x100,0x100,300,0,&UNK_0c5e8541,0,0);
  }
  iRam20118fb0 = iVar1;
  return;
}


