//  @ 0xc29d4a8  (thumb)

void FUN_0c29d4a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  
  func_0x0c06b0e8(6,0x2c6cceb1,0x2c6ccdd8,0x2c6cf7b0,param_4);
  if (*(int *)(param_1 + 0x1c) != 0) {
    func_0x0c06b0e8(6,0x2c6cced1,0x2c6ccdd8,0x2c6cf7b0,param_4);
    if (**(char **)(param_1 + 0x18) == '\0') {
      bVar1 = (*(char **)(param_1 + 0x18))[4];
      uVar2 = (uint)bVar1 << 0x1e;
      if ((uint)bRam200ceed5 != uVar2 >> 0x1f) {
        bRam200ceed5 = (byte)(uVar2 >> 0x1f);
        if ((bVar1 & 2) == 0) {
          if (iRam200ceff0 != 0) {
            *(byte *)(iRam200ceff0 + 0x14) = *(byte *)(iRam200ceff0 + 0x14) | 1;
            func_0x0c06b0e8(6,0x2c6ccf21,0x2c6ccdd8,0x2c6cf7b0,param_4);
          }
        }
        else if (iRam200ceff0 != 0) {
          *(byte *)(iRam200ceff0 + 0x14) = *(byte *)(iRam200ceff0 + 0x14) & 0xfe;
          func_0x0c1d86bc();
          func_0x0c06b0e8(6,0x2c6ccefa,0x2c6ccdd8,0x2c6cf7b0,param_4);
          func_0x0c1da340(iRam200ceff0);
        }
      }
    }
  }
  return;
}


