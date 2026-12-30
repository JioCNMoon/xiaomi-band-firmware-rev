// FUN_0c142d20 @ 0xc142d20  (thumb)

void FUN_0c142d20(void)

{
  undefined4 uVar1;
  
  if (puRam200f5db0 != (undefined4 *)0x0) {
    uVar1 = *puRam200f5db0;
    *puRam200f5db0 = 0;
    puRam200f5db0 = (undefined4 *)uVar1;
    return;
  }
  screen_init(0x10);
  return;
}


