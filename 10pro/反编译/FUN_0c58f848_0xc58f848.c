// FUN_0c58f848 @ 0xc58f848  (thumb)

void FUN_0c58f848(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_0c125c38(0x2cbe2474);
  uRam2011e7d8 = FUN_0c9a7260(param_1,uVar2,1,0,0);
  FUN_0c40a9a4(uRam2011e7d8,0xffffff);
  func_0x0c4c80e8(uRam2011e7d8,0x38);
  uRam2011e7dc = FUN_0c9a66bc(param_1);
  func_0x0c4c8420(uRam2011e7dc,0x144);
  func_0x0c4c8ef0(uRam2011e7dc,uRam2011e7d8,0xe,0,0xc);
  uVar2 = uRam2011e7dc;
  uVar3 = FUN_0c125c38(0x2cbe2120);
  func_0x0c4c9490(uVar2,uVar3);
  uVar2 = uRam2011e7dc;
  uVar3 = Keyboard(0x2010ce74);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8a70(uRam2011e7dc,0xffffff,0);
  cVar1 = func_0x0c4c9448(param_1,0,0x27);
  if (cVar1 == '\x01') {
    func_0x0c4c8830(uRam2011e7dc,3,0);
  }
  func_0x0c4c93c0(param_1,0x20,0);
  FUN_0c9a66d8(uRam2011e7dc);
  return;
}


