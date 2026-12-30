// FUN_0c1d7122 @ 0xc1d7122  (thumb)

char FUN_0c1d7122(byte *param_1)

{
  byte bVar1;
  char cVar2;
  
  bVar1 = *param_1;
  if ((char)*param_1 < '\0') {
    if ((bVar1 & 0xe0) == 0xc0) {
      cVar2 = '\x02';
    }
    else if ((bVar1 & 0xf0) == 0xe0) {
      cVar2 = '\x03';
    }
    else {
      cVar2 = ((bVar1 & 0xf8) == 0xf0) * '\x04';
    }
  }
  else {
    cVar2 = '\x01';
  }
  return cVar2;
}


