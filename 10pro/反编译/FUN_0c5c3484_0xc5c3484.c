// FUN_0c5c3484 @ 0xc5c3484  (thumb)

void FUN_0c5c3484(int param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  
  if (cRam2012035c == '\0') {
    func_0x0c4c9398(0x20120350);
    func_0x0c4c90b8(0x20120350,0xff);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
    func_0x0c4c7e40(0x20120350,uStack_1c);
    func_0x0c4c9028(0x20120350,0);
    func_0x0c4c8bd8(0x20120350,0x18);
    func_0x0c4c8e38(0x20120350,0);
    func_0x0c4c7cd0(0x20120350,0);
    func_0x0c4c7cc0(0x20120350,0);
    func_0x0c4c79d0(0x20120350,0);
    func_0x0c4c8ca0(0x20120350,0);
    func_0x0c4c7a80(0x20120350,0);
    cRam2012035c = '\x01';
  }
  func_0x0c4c89f0(param_1,0x20120350,0);
  func_0x0c4c8628(param_1,0x148,0x200007d1);
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar1 = func_0x0c4c79b0();
    if (iVar1 == 0x30) {
      if (*(int *)(param_1 + 0x3c) != 0) {
        func_0x0c4c8628(param_1,0x148,0x77);
        return;
      }
      func_0x0c4c8628(param_1,0x148,0x50);
    }
    else {
      if (*(int *)(param_1 + 0x3c) == 0) {
        func_0x0c4c8628(param_1,0x148,0x80);
        return;
      }
      func_0x0c4c8628(param_1,0x148,0xa7);
    }
  }
  return;
}


