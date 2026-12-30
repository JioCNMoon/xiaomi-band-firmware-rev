// FUN_0c4fb120 @ 0xc4fb120  (thumb)

char FUN_0c4fb120(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  cVar1 = cRam201171a8;
  if (*(char *)(param_2 + 8) == 'J') {
    if (cRam201171a8 != '\0') {
      func_0x0c4c8980(auStack_68,0,0x2c);
      uStack_64 = 0xf001b;
      (*pcRam200eb6e0)(auStack_68);
      func_0x0c4c8980(auStack_3c,0);
      uStack_36 = 0xf;
      (*pcRam200eb6e0)(auStack_3c);
      return cVar1;
    }
  }
  else {
    cVar1 = '\0';
  }
  return cVar1;
}


