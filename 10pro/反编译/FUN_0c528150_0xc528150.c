// FUN_0c528150 @ 0xc528150  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c528150(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0c130d20(6,_FUN_0c52821c,0x2cbc855c,0x2cd2e230);
  iVar1 = func_0x0c4c81e0(param_1,0);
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
    FUN_0c985c6c(iVar1,0,0xff,0x100,0x100,300,0,&UNK_0c5e8541,0,0);
  }
  iRam20118fb0 = iVar1;
  return;
}


