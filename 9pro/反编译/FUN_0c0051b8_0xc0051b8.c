//  @ 0xc0051b8  (thumb)

void FUN_0c0051b8(void)

{
  if ((uRam40080004 & 0x200000) == 0) {
    uRam2008123c = 0;
    func_0x0c00b774();
    (*(code *)&UNK_0c0818cd)();
    return;
  }
  return;
}


