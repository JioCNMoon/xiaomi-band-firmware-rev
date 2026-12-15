// FUN_0c67d0c0 @ 0xc67d0c0  (thumb)

void FUN_0c67d0c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c5965a8();
  func_0x0c5963e8(uVar1,0x2cc5b380);
  func_0x0c596f88(uVar1,1);
  func_0x0c597290(uVar1,2,0,0x68);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  func_0x0c596000(0x2cc5b380,&uStack_24);
  if ((uStack_20 & 0xffff) == 0) {
    uVar5 = 0x120;
  }
  else {
    uVar5 = 0x9000 / (uStack_20 & 0xffff);
  }
  func_0x0c597708(uVar1,uVar5);
  func_0x0c596248(uVar1,0x90);
  if (*param_3 == 0) {
    iVar2 = func_0x0c596ed8(param_2,3000,0);
  }
  else {
    func_0x0c596ec8();
    *param_3 = 0;
    iVar2 = func_0x0c596ed8(param_2,3000);
  }
  *param_3 = iVar2;
  uVar3 = func_0x0c597170(param_1);
  uVar4 = FUN_0ca41974(uRam2cdc3e08);
  func_0x0c595c20(uVar3,uVar4);
  func_0x0c5966a0(uVar3,0xffffff,0);
  FUN_0c909364(uVar3,0x2011a0e8,0xff,0);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596248(uVar3,0x144,0x200007d1);
  func_0x0c596ac8(uVar3,uVar1,0xe,0,0x18);
  func_0x0c595e50(param_1,&UNK_0c67d2dd,7,iVar2);
  return;
}


