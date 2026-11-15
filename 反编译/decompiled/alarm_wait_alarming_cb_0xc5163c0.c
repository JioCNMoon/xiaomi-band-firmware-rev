/* alarm_wait_alarming_cb @ 0xc5163c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alarm_wait_alarming_cb(void)

{
  char in_ZR;
  
  if (((in_ZR != '\0') && (*_DAT_0c516400 == '\0')) && (*(int *)(iRam0c516404 + 8) == 1)) {
    func_0x0c21bd60(*puRam0c516408);
    func_0x0c223bd8(uRam0c516410,uRam0c51640c,1000,0);
  }
  return;
}

