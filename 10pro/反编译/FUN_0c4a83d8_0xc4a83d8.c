// FUN_0c4a83d8 @ 0xc4a83d8  (thumb)

void FUN_0c4a83d8(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar2 = func_0x0c4c8310();
  cVar1 = cRam2011313d;
  if (iVar2 != 0) {
    return;
  }
  if (cRam2011313d == '\0') {
    iVar2 = FUN_0c9b2544();
    if (iVar2 != 0) {
      cRam2011313d = 1;
      FUN_0c48cc10(5,1);
      return;
    }
    refreshing();
    return;
  }
  cRam2011313d = 0;
  FUN_0c48cc10(5,0,cVar1,0,in_r3);
  return;
}


