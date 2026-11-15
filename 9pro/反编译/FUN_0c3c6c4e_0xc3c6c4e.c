//  @ 0xc3c6c4e  (thumb)

void FUN_0c3c6c4e(undefined4 param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_2 + 0x48) = param_3;
  *(undefined4 *)(param_2 + 0x4c) = 0x27d127d1;
  *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
  *(ushort *)(param_2 + 0x54) = *(ushort *)(param_2 + 0x54) & 0xf800 | 0x719;
  if (cRam200d6b0c == '\0') {
    cRam200d6b0c = '\x01';
    func_0x0c1d920c(0x200d6bc8);
    func_0x0c1d9f22(0x200d6bc8,0x7fff);
  }
  func_0x0c1c2d28(param_2,0x200d6bc8,0);
  return;
}


