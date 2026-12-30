// FUN_0c5cabe8 @ 0xc5cabe8  (thumb)

void FUN_0c5cabe8(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0c130d20(7,0x2cbf3150);
  if (param_1 != 0) {
    func_0x0c4c9490(uRam20121ed8,param_2);
    return;
  }
  func_0x0c4c8a30(uRam2012043c);
  func_0x0c4c8960(uRam2012043c,0x10);
  uVar1 = func_0x0c4c8f30(uRam2012043c);
  FwVerCurrent(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8da0(uVar1,0x99,0);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c8830(uVar1,1,0);
  func_0x0c4c9188(uVar1,2,0,0xc);
  func_0x0c4c9490(uVar1,0x20121cdc);
  uRam20121ed8 = func_0x0c4c8f30(uRam2012043c);
  FwVerCurrent(uRam20121ed8,0);
  func_0x0c4c8a70(uRam20121ed8,0xffffff,0);
  func_0x0c4c8da0(uRam20121ed8,0xff,0);
  func_0x0c4c8bf8(uRam20121ed8,0);
  func_0x0c4c8420(uRam20121ed8,0x130);
  func_0x0c4c8830(uRam20121ed8,1,0);
  func_0x0c4c8ef0(uRam20121ed8,uVar1,0xe,0,0xc);
  if (param_2 == 0) {
    func_0x0c4c9490(uRam20121ed8,0x2cb31d9c);
  }
  else {
    uVar2 = func_0x0c4c85b0(param_2);
    if (uVar2 < 0xb) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    func_0x0c4c8830(uRam20121ed8,uVar1,0);
    uVar2 = func_0x0c4c85b0(param_2);
    if (200 < uVar2) {
      func_0x0c4c93c0(uRam20121ed8,100,0);
      FUN_0c5c4ec0(uRam2012043c,uRam20121ed8);
    }
    func_0x0c4c9490(uRam20121ed8,param_2);
    FUN_0c5cc444(uRam20121ed8);
    func_0x0c4c8960(uRam20121ed8,1);
    FUN_0c130d20(6,0x2cbf3170);
  }
  lvx_imgbar(uRam2012043c);
  return;
}


