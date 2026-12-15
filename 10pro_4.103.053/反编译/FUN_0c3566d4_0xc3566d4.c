// FUN_0c3566d4 @ 0xc3566d4  (thumb)

undefined4 FUN_0c3566d4(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0ca4584c(0x20101dec);
  cVar1 = cRam20101e08;
  FUN_0ca458a8(0x20101dec);
  if (cVar1 == '\0') {
    return 5;
  }
  if (param_1 == 1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 4;
  }
  FUN_0c359350(uRam20101c64,uVar2,0);
  return 0;
}


