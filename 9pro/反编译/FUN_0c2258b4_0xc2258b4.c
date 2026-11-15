//  @ 0xc2258b4  (thumb)

void FUN_0c2258b4(int *param_1)

{
  byte bVar1;
  
  if (((piRam200cb52c != (int *)0x0) && (*param_1 == 0x160016)) &&
     (bVar1 = *(byte *)(param_1 + 2), 1 < bVar1)) {
    if (*piRam200cb52c == 0) {
      if (bVar1 == 2) {
        quarticInOut(0x3c);
      }
    }
    else {
      if (bVar1 == 2) {
        sRam200a3956 = 0x32;
      }
      sRam200a3956 = sRam200a3956 + 10;
      if (cRam200cb06c == '\x02') {
        func_0x0c3b481a();
      }
      func_0x0c228050(7,(undefined1)sRam200a3956);
    }
  }
  return;
}


