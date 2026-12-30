// start_angle @ 0xc14fccc  (FUN_0c3a2658)

undefined4 start_angle(void)

{
  int iVar1;
  undefined4 in_r3;
  
  if (((uRam200f6f30 & 1) == 0) && (iVar1 = func_0x0c6895dc(0x200f6f30), iVar1 != 0)) {
    uRam200f6f34 = CONCAT31((int3)uRam2cb2a564,0x10);
    uRam200f6f38 = (undefined1)((uint)uRam2cb2a564 >> 0x18);
    uRam200f6f39 = uRam2cb2a568;
    uRam200f6f3d = 0;
    func_0x0c68871c(0x200f6f34,&UNK_0c21cead,0x200c8944,0x200f6f34,in_r3);
    func_0x0c689614(0x200f6f30);
    return 0x200f6f34;
  }
  return 0x200f6f34;
}


