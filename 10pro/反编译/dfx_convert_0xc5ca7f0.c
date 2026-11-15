// dfx_convert @ 0xc5ca7f0  (FUN_0c3a2658)

void dfx_convert(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c130d20(7,0x2cbf2d7c,param_1,param_2,param_4);
  switch(param_1) {
  case 0:
    if (iRam2012043c != 0) {
      angleStart();
      return;
    }
    break;
  case 1:
    angleRange(param_2);
    return;
  case 2:
    func_0x0c130d20(7,0x2cbf2cac);
    return;
  case 3:
    func_0x0c130d20(7,0x2cbf2db0);
    func_0x0c5ca468(param_2,param_3);
    return;
  case 4:
    FUN_0c5ca650();
    return;
  case 5:
    lvx_thumbnail();
    break;
  case 6:
    lvx_pointer();
    return;
  }
  return;
}


