// FUN_0c4aa322 @ 0xc4aa322  (thumb)

void FUN_0c4aa322(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 * 4 + 0x200e9e50) = param_2;
  uVar1 = (uint)bRam200e9e58;
  uVar2 = uVar1 & ~(1 << (param_1 & 0xff));
  bRam200e9e58 = (byte)uVar2;
  if (uVar1 != uVar2) {
    func_0x0c4349d0();
    if (param_1 == 0) {
      uRam40300064 = uRam40300064 & 0xfffffbff;
      uRam40300060 = uRam40300060 & 0xfffffbff;
    }
    else {
      uRam40300064 = uRam40300064 & 0xfffff7ff;
      uRam40300060 = uRam40300060 & 0xfffff7ff;
    }
    if (bRam200e9e58 == '\0') {
      uRam40300074 = uRam40300074 & 0xffff0fff | 0xc000;
    }
    func_0x0c4347c8();
    if (bRam200e9e58 == '\0') {
      (*(code *)0x27dc79)();
      return;
    }
  }
  return;
}


