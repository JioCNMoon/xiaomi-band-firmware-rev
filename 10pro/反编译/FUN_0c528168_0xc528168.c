// FUN_0c528168 @ 0xc528168  (thumb)

void FUN_0c528168(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c81e0();
  chartDataSetsParse();
  func_0x0c4c8628(iVar1,0x150,0x1e0);
  func_0x0c4c9188(iVar1,9,0);
  uVar2 = func_0x0c4c8d58(iVar1,0);
  uVar3 = func_0x0c4c8d58(iVar1,0);
  iVar4 = func_0x0c4c8d58(iVar1,0);
  *(undefined4 *)(iVar4 + 0x18) = uVar2;
  func_0x0c4c8960(iVar4,2);
  func_0x0c4c83f0(iVar4,&UNK_0c5e7bc5,0,uVar3);
  FUN_0c527b18(uVar3,iVar4);
  if (iRam20118fbc != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam20118fbc);
  }
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbc86e0,0x2cbc855c,0x2cd2e25c);
    FUN_0c985c6c(iVar1,0,0xff);
  }
  iRam20118fb0 = iVar1;
  return;
}


