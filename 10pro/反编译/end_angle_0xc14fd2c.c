// end_angle @ 0xc14fd2c  (FUN_0c3a2658)

undefined4 end_angle(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (((uRam200f6f20 & 1) == 0) && (iVar1 = func_0x0c6895dc(0x200f6f20), iVar1 != 0)) {
    uRam200f6f24 = CONCAT31((int3)uRam2cb2a584,0x10);
    uRam200f6f28 = (undefined1)((uint)uRam2cb2a584 >> 0x18);
    uRam200f6f29 = uRam2cb2a588;
    uRam200f6f2d = 0;
    func_0x0c68871c(0x200f6f24,&UNK_0c21cead,0x200c8944,0x200f6f24,in_r3);
    func_0x0c689614(0x200f6f20);
    return 0x200f6f24;
  }
  return 0x200f6f24;
}


