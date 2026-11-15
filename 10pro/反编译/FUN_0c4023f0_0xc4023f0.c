// FUN_0c4023f0 @ 0xc4023f0  (FUN_0c3a2658)

void FUN_0c4023f0(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x44) = 0x1e;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(byte *)(param_2 + 0x65) = *(byte *)(param_2 + 0x65) & 0xf0;
  *(undefined1 *)(param_2 + 0x50) = 100;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x61) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x5d) = 0xffffa30f;
  *(undefined4 *)(param_2 + 0x51) = 0xff000000;
  *(undefined4 *)(param_2 + 0x55) = 0xff218d3a;
  *(undefined4 *)(param_2 + 0x59) = 0xfffa4238;
  func_0x0c4c91b0(param_2,8);
  func_0x0c4c91b0(param_2,0x10);
  if (cRam2010d370 == '\0') {
    cRam2010d370 = '\x01';
    func_0x0c4c9398(0x2010d364);
    func_0x0c4c90b8(0x2010d364,0xff);
    func_0x0c4c7e40(0x2010d364,0x68696a);
    func_0x0c4c8d40(0x2010d364,0xff);
    func_0x0c4c9028(0x2010d364,0);
    func_0x0c4c8c60(0x2010d364,0);
    func_0x0c4c8bd8(0x2010d364,10);
    func_0x0c4c7cc0(0x2010d364,0);
    func_0x0c4c79d0(0x2010d364,0);
    func_0x0c4c8ca0(0x2010d364,0);
    func_0x0c4c7a80(0x2010d364,0);
    func_0x0c4c9398(0x2010d358);
    func_0x0c4c90b8(0x2010d358,0xff);
    func_0x0c4c7e40(0x2010d358,0xffffff);
    func_0x0c4c8d40(0x2010d364,0xff);
    func_0x0c4c9028(0x2010d364,0);
    func_0x0c4c8c60(0x2010d364,0);
    func_0x0c4c8bd8(0x2010d358,0);
    func_0x0c4c7cc0(0x2010d358,0);
    func_0x0c4c79d0(0x2010d358,0);
    func_0x0c4c8ca0(0x2010d358,0);
    func_0x0c4c7a80(0x2010d358,0);
  }
  func_0x0c4c89f0(param_2,0x2010d364,0);
  func_0x0c4c89f0(param_2,0x2010d358,0x20000);
  FUN_0c3ffe7c(param_2,0x20000);
  return;
}


