// flexGrow @ 0xc3e7760  (FUN_0c3a2658)

void flexGrow(int param_1)

{
  char cVar1;
  
  cVar1 = cRam2010a1e4;
  func_0x0c130d20(3,0x2cb804c8,0x2cb8044c,cRam2010a1e4);
  if (cVar1 == '\0') {
    if (*(char *)(param_1 + 0x17c2) != '\0') {
      func_0x0c3e76e0(param_1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x17c2) == '\0') {
    easeInOut(param_1);
    return;
  }
  return;
}


