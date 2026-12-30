// FUN_0c98e600 @ 0xc98e600  (thumb)

undefined4 FUN_0c98e600(char *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (param_2 == 0x23) {
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        *param_1 = '\0';
      }
      else if (cVar1 == '\x02') {
        *param_1 = '\0';
        return 1;
      }
      return 0;
    }
    *param_1 = '\x01';
  }
  else {
    if (cVar1 != '\x01') {
      return 0;
    }
    if (param_2 == 0x20) {
      *param_1 = '\x02';
    }
  }
  return 1;
}


