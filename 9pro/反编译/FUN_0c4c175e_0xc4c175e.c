// FUN_0c4c175e @ 0xc4c175e  (thumb)

char FUN_0c4c175e(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  char cVar2;
  
  if (param_4 == 0) {
    FUN_0c4be830(0x32,0x2c7af439,0x32,1);
  }
  cVar1 = *(char *)(param_1 + 1);
  cVar2 = param_4 == 0;
  if (cVar1 != '\0') {
    FUN_0c4be830(0x32,0x2c7af457,0x32,1);
    cVar2 = cVar1;
  }
  if (*param_2 == '\0') {
    if (*(char *)(param_1 + 0x34) == '\0') {
      cVar2 = '\x01';
      *(undefined1 *)(param_1 + 0x34) = 1;
      FUN_0c4be830(0x32,0x2c7af477,0x32,1);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return cVar2;
}


