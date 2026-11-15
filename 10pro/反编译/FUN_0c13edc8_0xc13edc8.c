// FUN_0c13edc8 @ 0xc13edc8  (FUN_0c3a2658)

void FUN_0c13edc8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (uRam200f55a8 == 0) {
    func_0x0c12d368(0x200f55a8,4,param_3,0,param_4);
    uRam200f55a8 = uRam200f55a8 +
                   (uint)((ulonglong)(uRam200f55a8 >> 10) * 0x44b83 >> 0x27) * -2000000000;
    if (uRam200f55a8 < 1000000000) {
      uRam200f55a8 = uRam200f55a8 + 1000000000;
    }
    *(uint *)(param_1 + 0x34) =
         uRam200f55a8 << 0x18 | (uRam200f55a8 >> 8 & 0xff) << 0x10 |
         (uRam200f55a8 >> 0x10 & 0xff) << 8 | uRam200f55a8 >> 0x18;
    return;
  }
  *(uint *)(param_1 + 0x34) =
       uRam200f55a8 << 0x18 | (uRam200f55a8 >> 8 & 0xff) << 0x10 |
       (uRam200f55a8 >> 0x10 & 0xff) << 8 | uRam200f55a8 >> 0x18;
  return;
}


