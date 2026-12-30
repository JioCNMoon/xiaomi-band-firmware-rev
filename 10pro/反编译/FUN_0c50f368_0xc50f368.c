// FUN_0c50f368 @ 0xc50f368  (thumb)

void FUN_0c50f368(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uRam2011789c = param_1;
  uVar1 = FUN_0c125c38(0x2cbc3050);
  iVar2 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  FUN_0c40a9a4(iVar2,0xffffff);
  if (*(int *)(iVar2 + 0x38) != 0) {
    FUN_0c3ff898(*(int *)(iVar2 + 0x38),0x2010ce74,0xff,0);
    iRam20117890 = *(int *)(iVar2 + 0x38);
    func_0x0c4c8960(iRam20117890,1);
  }
  if (*(int *)(iVar2 + 0x40) != 0) {
    FUN_0c3ff898(*(int *)(iVar2 + 0x40),0x2010ce74,0xff,0);
  }
  uRam201178d4 = func_0x0c4c8f30(param_1);
  func_0x0c4c9490(uRam201178d4,0x2cb2de68);
  FUN_0c3ff898(uRam201178d4,0x2010cd78,0xff,0);
  func_0x0c4c80e8(uRam201178d4,0x55);
  func_0x0c4c9188(uRam201178d4,1,0x10,0xfa);
  func_0x0c4c8830(uRam201178d4,2,0);
  func_0x0c4c8830(uRam201178d4,1,0);
  uRam2011788c = func_0x0c4c8f30(param_1);
  func_0x0c4c8628(uRam2011788c,0x200007d1,0x20);
  FUN_0c3ff898(uRam2011788c,0x2010cee0,0xff,0);
  func_0x0c4c9490(uRam2011788c,0x2cbb2b90);
  func_0x0c4c8ef0(uRam2011788c,uRam201178d4,0x15,5,0);
  uRam20117808 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uRam20117808,0x2cbb923c);
  func_0x0c4c8ef0(uRam20117808,uRam2011788c,10,0xffffffff,0);
  iVar2 = FUN_0c4a5fac();
  if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f) < 0) {
    iRam20117804 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(iRam20117804,0x2cbc3060);
    if (iRam20117804 != 0) {
      func_0x0c4c8ef0(iRam20117804,uRam20117808,0x13,6,0);
    }
  }
  uVar1 = FUN_0c9a39bc(param_1);
  FUN_0c9a39d8(uVar1,0x2cba5d94);
  func_0x0c4c8628(uVar1,0x130,0x55);
  func_0x0c4c9188(uVar1,1,0x10,0x38);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8830(uVar1,1,0);
  uVar3 = Keyboard(0x2010cd78);
  func_0x0c4c8e78(uVar1,uVar3,0);
  uRam201177fc = 0;
  if (iRam20117818 != 0) {
    func_0x0c4c8c08();
    iRam20117818 = 0;
  }
  iRam20117818 = func_0x0c4c7ed0(&UNK_0c5cfe61,1000,uVar1);
  FUN_0c9a40c8(uVar1,uRam201177fc);
  uRam201178a4 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(uRam201178a4,0x2010cd78,0xff,0);
  func_0x0c4c8d60(uRam201178a4,0x2cbbd668,0);
  func_0x0c4c80e8(uRam201178a4,0x55);
  func_0x0c4c9188(uRam201178a4,1,0x10,0x99);
  func_0x0c4c8830(uRam201178a4,2,0);
  func_0x0c4c8830(uRam201178a4,1,0);
  iRam201178a8 = func_0x0c4c8f30(param_1);
  FUN_0c3ff898(iRam201178a8,0x2010cef8,0xff,0);
  func_0x0c4c8bf8(iRam201178a8,0);
  iVar2 = iRam201178a8;
  uVar1 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
  func_0x0c4c9490(iVar2,uVar1);
  func_0x0c4c8ef0(iRam201178a8,uRam201178a4,0x15,5,0);
  uRam201178f8 = FUN_0c513784(param_1);
  FUN_0c5137a0();
  FUN_0c513944(uRam201178f8,0);
  func_0x0c4c8628(uRam201178f8,0x12f,0x14);
  func_0x0c4c9188(uRam201178f8,1,0x10,0x152);
  uRam20117810 = FUN_0c9e5048(0x2ccdb8c0,&UNK_0c5cea39,0);
  uRam2011780c = FUN_0c9e5048(0x2cd112c4,&UNK_0c5cf811,0);
  iVar2 = iRam20117890;
  if (iRam20117890 != 0) {
    uVar1 = FUN_0c125c38(0x2cbc3050);
    func_0x0c4c9490(iVar2,uVar1);
  }
  iVar2 = iRam201178a8;
  if (iRam201178a8 != 0) {
    uVar1 = FUN_0c125c54(0x2cbb3cd0,0x2cbb3cbc,1);
    func_0x0c4c9490(iVar2,uVar1);
  }
  return;
}


