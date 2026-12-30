// FUN_0c44e464 @ 0xc44e464  (thumb)

byte FUN_0c44e464(char *param_1,undefined1 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  byte bStack_1f;
  undefined1 auStack_1e [2];
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 auStack_1a [4];
  undefined1 auStack_16 [10];
  
  if (cRam200a1968 == '\x01') {
    if (cRam200bbc2a == '\0') {
      bVar2 = 4;
    }
    else if ((param_3 == 0) || ((cVar1 = *param_1, cVar1 != '\x04' && (cVar1 != '\a')))) {
      bVar2 = 9;
    }
    else {
      uStack_1c = 0x60;
      if (cVar1 == '\x04') {
        param_1 = param_1 + 1;
      }
      else {
        param_1 = param_1 + 4;
      }
      uStack_1b = param_2;
      func_0x0c4349f0(auStack_1a,param_1,4);
      func_0x0c4349f0(auStack_16,param_3,6);
      bVar2 = FUN_0c110260(&uStack_1c,0xc,1,&bStack_1f,auStack_1e,0x32);
      bVar2 = bVar2 | bStack_1f;
      if (bVar2 != 0) {
        bVar2 = 3;
      }
    }
  }
  else {
    bVar2 = 1;
  }
  return bVar2;
}


