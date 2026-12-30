// FUN_0c4c175c @ 0xc4c175c  (thumb)

char FUN_0c4c175c(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar2 = *param_1;
  if (cVar2 == '\0') {
    FUN_0c4be830(0x32,0x2c7af439,0x32,1);
  }
  cVar1 = param_1[1];
  cVar2 = cVar2 == '\0';
  if (cVar1 != '\0') {
    FUN_0c4be830(0x32,0x2c7af457,0x32,1);
    cVar2 = cVar1;
  }
  if (*param_2 == '\0') {
    if (param_1[0x34] == '\0') {
      cVar2 = '\x01';
      param_1[0x34] = '\x01';
      FUN_0c4be830(0x32,0x2c7af477,0x32,1);
    }
  }
  else {
    param_1[0x34] = '\0';
  }
  return cVar2;
}


