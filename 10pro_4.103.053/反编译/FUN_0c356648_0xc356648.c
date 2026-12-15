// FUN_0c356648 @ 0xc356648  (thumb)

undefined4 FUN_0c356648(int param_1)

{
  char cVar1;
  
  FUN_0ca4584c(0x20101dec);
  cVar1 = cRam20101e08;
  FUN_0ca458a8(0x20101dec);
  if (cVar1 != '\x04') {
    if (param_1 == 1) {
      FUN_0c359350(uRam20101c64,0);
    }
    else {
      FUN_0c359350(uRam20101c64,3);
    }
    return 0;
  }
  return 5;
}


