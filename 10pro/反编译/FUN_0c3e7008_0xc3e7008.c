// FUN_0c3e7008 @ 0xc3e7008  (thumb)

void FUN_0c3e7008(int param_1)

{
  char cVar1;
  
  cVar1 = cRam2010a1e4;
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  FUN_0c130d20(3,0x2cb80454,0x2cb8044c,cVar1);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x17c2) == '\0')) {
    easeInOut(param_1);
    return;
  }
  return;
}


