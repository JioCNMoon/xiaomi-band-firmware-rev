// FUN_0c1d87d4 @ 0xc1d87d4  (thumb)

char FUN_0c1d87d4(char *param_1,int param_2)

{
  char cVar1;
  char cVar2;
  
  if (param_2 == 0x23) {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
      if (cVar1 != '\x01') {
        if (cVar1 == '\x02') {
          *param_1 = '\0';
          cVar2 = '\x01';
        }
        goto LAB_0c1d87e4;
      }
    }
    *param_1 = cVar2;
  }
  else {
    cVar2 = '\0';
  }
LAB_0c1d87e4:
  if (*param_1 == '\x01') {
    if (param_2 == 0x20) {
      *param_1 = '\x02';
    }
    cVar2 = '\x01';
  }
  return cVar2;
}


