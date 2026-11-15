// dateMonthLow @ 0xc3b5ca0  (thumb)

char dateMonthLow(int param_1)

{
  char cVar1;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c74b0d9,0x2c74b0d0,0x2c74c3a2);
    cVar1 = '\0';
  }
  else {
    cVar1 = *(char *)(*(int *)(param_1 + 8) + 0xc);
    if (cVar1 == '\0') {
      func_0x0c3b31d0();
      cVar1 = '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0xc) = 1;
    }
  }
  return cVar1;
}


