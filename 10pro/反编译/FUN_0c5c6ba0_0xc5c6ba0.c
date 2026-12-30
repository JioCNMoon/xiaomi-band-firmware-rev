// FUN_0c5c6ba0 @ 0xc5c6ba0  (thumb)

void FUN_0c5c6ba0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  func_0x0c4c8a30(uRam2012043c);
  uVar1 = func_0x0c4c8f30(uRam2012043c);
  FwErrCode(uVar1,0);
  func_0x0c4c8a70(uVar1,0xffffff,0);
  func_0x0c4c8da0(uVar1,0x99,0);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c8420(uVar1,0x130);
  func_0x0c4c9188(uVar1,2,0,0xc);
  func_0x0c4c8830(uVar1,1,0);
  func_0x0c4c9490(uVar1,0x20121cdc);
  uVar2 = func_0x0c4c8f30(uRam2012043c);
  FwErrCode(uVar2,0);
  func_0x0c4c8a70(uVar2,0xffffff,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8420(uVar2,0x130);
  func_0x0c4c8830(uVar2,1,0);
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0xc);
  if (param_1 == 0) {
    func_0x0c4c9490(uVar2,0x2cbf1970);
  }
  else {
    func_0x0c4c9490(uVar2,0x2cbf1968);
  }
  lvx_imgbar(uRam2012043c);
  return;
}


