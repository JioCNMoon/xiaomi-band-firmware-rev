// FUN_0c0230ac @ 0xc0230ac  (FUN_0c3a2658)

void FUN_0c0230ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (param_1 == 0x18) {
    uRam40000158 = uRam40000158 & 0xffffff1f | 0x10;
  }
  else if (param_1 == 0x30) {
    uRam40000158 = uRam40000158 & 0xffffff6f | 0x60;
  }
  else if (param_1 == 0x60) {
    uRam40000158 = uRam40000158 & 0xffffff4f | 0x40;
  }
  else if (param_1 != 0) {
    func_0x0c0293f4(0,3);
    uVar1 = (param_1 + 199) / param_1 & 0xff;
    if (uVar1 < 2) {
      uRam40000158 = uRam40000158 & 0xffffff8e | 0x180;
    }
    else {
      uVar1 = uVar1 - 2 & 0xff;
      if (2 < uVar1) {
        uVar1 = 3;
      }
      uRam40000158 = uRam40000158 & 0xfffff88f | uVar1 << 9 | 0x81;
    }
  }
  if ((uRam40000158 & 0x80) != 0) {
    return;
  }
  (*(code *)&UNK_0c0c1e65)(0,3,param_3,param_4);
  return;
}


