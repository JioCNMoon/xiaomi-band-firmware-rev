// refresh_cur_watchface @ 0xc181344  (thumb)

int refresh_cur_watchface(void)

{
  if (iRam200bdc64 == 0) {
    FUN_0c1812fc();
  }
  return iRam200bdc64;
}


