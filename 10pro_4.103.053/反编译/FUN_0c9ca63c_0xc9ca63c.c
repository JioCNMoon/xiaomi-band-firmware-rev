// FUN_0c9ca63c @ 0xc9ca63c  (thumb)

byte FUN_0c9ca63c(char *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 auStack_1c [8];
  
  if (*param_1 != '\0') {
    return 0;
  }
  FUN_0c9ca618(auStack_1c,0x2ccf5274);
  while( true ) {
    bVar1 = param_1[1];
    bVar2 = bVar1 & 2;
    if ((bVar1 & 2) == 0) break;
    param_1[1] = bVar1 | 4;
    FUN_0ca453e0(0x200ec858,0x200ec870);
  }
  if (bVar1 != 1) {
    cVar3 = '\x02';
  }
  else {
    bVar2 = 1;
    cVar3 = '\x01';
  }
  if (bVar1 != 1) {
    param_1[1] = cVar3;
  }
  FUN_0c9ca5f8(auStack_1c);
  return bVar2 ^ 1;
}


