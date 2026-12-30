// FUN_0c990ce4 @ 0xc990ce4  (thumb)

void FUN_0c990ce4(undefined4 param_1,int param_2)

{
  if (cRam2013ea50 == '\0') {
    cRam2013ea50 = '\x01';
    func_0x0ca000f0(0x2013ea44);
  }
  func_0x0ca006b0(0x2013ea44,0);
  func_0x0ca00170(0x2013ea44,0);
  func_0x0ca003d0(0x2013ea44,0);
  func_0x0ca007a8(0x2013ea44,0);
  func_0x0ca01240(0x2013ea44,0);
  func_0x0ca00258(0x2013ea44,0);
  func_0x0ca00bb8(0x2013ea44,0);
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
  func_0x0ca00e90(param_2,0x2013ea44,0);
  *(undefined2 *)(param_2 + 0x34) = 0x100;
  func_0x0ca00c40(param_2 + 0x44,0,0x80);
  return;
}


