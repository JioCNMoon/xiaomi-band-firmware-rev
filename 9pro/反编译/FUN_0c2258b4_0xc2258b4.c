// FUN_0c2258b4 @ 0xc2258b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2258b4(int *param_1)

{
  byte bVar1;
  
  if ((((int *)*_quinticIn != (int *)0x0) && (*param_1 == 0x160016)) &&
     (bVar1 = *(byte *)(param_1 + 2), 1 < bVar1)) {
    if (*(int *)*_quinticIn == 0) {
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
        shadow_ofs_y();
      }
      FUN_0c228050(7,(undefined1)sRam200a3956);
    }
  }
  return;
}


