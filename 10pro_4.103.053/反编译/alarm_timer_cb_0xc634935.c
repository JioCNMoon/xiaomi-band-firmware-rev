// alarm_timer_cb @ 0xc634935  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void alarm_timer_cb(int param_1)

{
  char *pcVar1;
  
  pcVar1 = _DAT_0c634960;
  if (param_1 != 0) {
    return;
  }
  if (*_DAT_0c634960 == '\0') {
    return;
  }
  func_0x0ca4ef40(6,0,_DAT_0c63496c,_DAT_0c634968,_DAT_0c634964);
  *pcVar1 = '\0';
  return;
}


