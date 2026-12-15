// FUN_0c356690 @ 0xc356690  (thumb)

undefined4 FUN_0c356690(int param_1)

{
  char cVar1;
  
  FUN_0ca4584c(0x20101dec);
  cVar1 = cRam20101e08;
  FUN_0ca458a8(0x20101dec);
  if (cVar1 != '\0') {
    if (param_1 == 1) {
      FUN_0c359350(uRam20101c64,2,0);
    }
    else {
      FUN_0c359350(uRam20101c64,4,0);
    }
    return 0;
  }
  return 5;
}


