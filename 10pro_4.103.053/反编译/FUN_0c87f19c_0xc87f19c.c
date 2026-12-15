// FUN_0c87f19c @ 0xc87f19c  (thumb)

void FUN_0c87f19c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (cRam20116ba4 == '\0') {
    cRam20116ba4 = '\x01';
    func_0x0c5960a0(0x20116b98);
  }
  func_0x0c597088(0x20116b98,0);
  func_0x0c596938(0x20116b98,0);
  func_0x0c597218(0x20116b98,0);
  func_0x0c595e90(0x20116b98,0);
  func_0x0c596448(0x20116b98,0);
  func_0x0c5970a0(0x20116b98,0);
  func_0x0c596990(0x20116b98,0);
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_2 + 0x2c) & 0xfffffffd;
  func_0x0c596930(param_2,0x20116b98,0);
  *(undefined2 *)(param_2 + 0x34) = 0x100;
  (*(code *)0x1c065f4d)(param_2 + 0x44,0,0x80,param_4);
  return;
}


