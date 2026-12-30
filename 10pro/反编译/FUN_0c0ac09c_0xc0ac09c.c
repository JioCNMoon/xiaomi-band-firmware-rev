// FUN_0c0ac09c @ 0xc0ac09c  (thumb)

bool FUN_0c0ac09c(char *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (param_2 == 0x23) {
    if (cVar1 == '\0') {
      *param_1 = '\x01';
    }
    else {
      if (cVar1 != '\x02') {
        return cVar1 == '\x01';
      }
      *param_1 = '\0';
    }
  }
  else {
    if (cVar1 != '\x01') {
      return false;
    }
    if (param_2 == 0x20) {
      *param_1 = '\x02';
    }
  }
  return true;
}


