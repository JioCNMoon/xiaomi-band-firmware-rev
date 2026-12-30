// FUN_0c5ca468 @ 0xc5ca468  (thumb)

void FUN_0c5ca468(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_0c9b39e0(0x2cbf12d0);
  iVar1 = func_0x0c4c85b0(param_2);
  if (499 < iVar1) {
    iVar1 = 500;
  }
  func_0x0c4c8980(0x20121cdc,0,0x1fb);
  uRam20121cdc = 0x80e2;
  uRam20121cde = 0x9c;
  func_0x0c4c8db0(0x20121cdf,param_2,iVar1);
  *(undefined4 *)(iVar1 + 0x20121cdf) = 0x9d80e2;
  FUN_0c130d20(6,0x2cbf2c70,param_1,0x20121cdc);
  if (param_1 != 0) {
    if (iRam20121cd4 != 0) {
      func_0x0c4c9490(iRam20121cd4,0x20121cdc);
    }
    return;
  }
  func_0x0c4c8a30(uRam2012043c);
  iRam20121cd4 = func_0x0c4c8f30(uRam2012043c);
  FwErrCode(iRam20121cd4,0);
  func_0x0c4c8a70(iRam20121cd4,0xffffff,0);
  func_0x0c4c8da0(iRam20121cd4,0xff,0);
  func_0x0c4c9188(iRam20121cd4,9,0,0);
  func_0x0c4c8bf8(iRam20121cd4,0);
  func_0x0c4c8420(iRam20121cd4,0x130);
  func_0x0c4c8830(iRam20121cd4,2,0);
  func_0x0c4c9490(iRam20121cd4,0x20121cdc);
  FUN_0c5c8aac(uRam2012043c);
  return;
}


