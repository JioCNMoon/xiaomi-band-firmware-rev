// FUN_0cb3a356 @ 0xcb3a356  (thumb)

void FUN_0cb3a356(uint param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = (char)(param_1 & 0xf);
  if ((param_1 << 0x18) >> 0x1c < 10) {
    cVar2 = ((byte)param_1 >> 4) + 0x30;
  }
  else {
    cVar2 = ((byte)param_1 >> 4) + 0x37;
  }
  if ((param_1 & 0xf) < 10) {
    cVar1 = cVar1 + '0';
  }
  else {
    cVar1 = cVar1 + '7';
  }
  *param_2 = cVar2;
  param_2[1] = cVar1;
  return;
}


