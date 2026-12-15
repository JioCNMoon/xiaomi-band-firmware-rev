// FUN_0ca2b9cc @ 0xca2b9cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca46066) */
/* WARNING: Removing unreachable block (ram,0x0ca4606e) */
/* WARNING: Removing unreachable block (ram,0x0ca46078) */

undefined4 FUN_0ca2b9cc(void)

{
  uint uVar1;
  
  puRam2012e174 = (undefined *)0xca2afa5;
  if (puRam2012e16c == (undefined4 *)0x0) {
    uRam2012e170 = 0x20;
    puRam2012e16c = (undefined4 *)FUN_0ca57fd4(0x80);
    if (puRam2012e16c != (undefined4 *)0x0) {
      uVar1 = 1;
      *puRam2012e16c = 0;
      do {
        puRam2012e16c[uVar1] = 0;
        uVar1 = uVar1 + 1;
      } while (uVar1 < uRam2012e170);
      if (puRam2012e174 == (undefined *)0x0) {
        puRam2012e174 = &UNK_0ca4603d;
      }
      return 1;
    }
  }
  return 0;
}


