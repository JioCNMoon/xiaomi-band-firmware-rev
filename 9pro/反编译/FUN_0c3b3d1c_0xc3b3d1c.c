//  @ 0xc3b3d1c  (thumb)

void FUN_0c3b3d1c(undefined4 param_1,int param_2)

{
  if (cRam200d6804 == '\0') {
    cRam200d6804 = '\x01';
    func_0x0c1d920c(0x200d6a5c);
    func_0x0c1d9e50(0x200d6a5c,0xff333333);
    func_0x0c1d9e5e(0x200d6a5c,0);
    func_0x0c1d9e96(0x200d6a5c,0);
    func_0x0c1d284c(0x200d6a5c,0);
  }
  func_0x0c1c2d28(param_2,0x200d6a5c,0);
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0xff0d84ff;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 100;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined2 *)(param_2 + 0x38) = 0x101;
  return;
}


