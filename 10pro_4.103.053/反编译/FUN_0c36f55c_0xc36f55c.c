// FUN_0c36f55c @ 0xc36f55c  (thumb)

void FUN_0c36f55c(void)

{
  undefined4 *puVar1;
  
  if (puRam2010324c == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)ps_record_2(1,0x18);
    puRam2010324c = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xc36f39d;
      puVar1[1] = 0xc36f4f5;
      puVar1[2] = 0xc36f4bd;
      puVar1[3] = 0xc36f29d;
      puVar1[4] = 0xc36f42d;
      puVar1[5] = 0xc36f291;
      return;
    }
  }
  return;
}


