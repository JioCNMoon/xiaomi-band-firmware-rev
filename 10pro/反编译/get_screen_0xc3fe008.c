// get_screen @ 0xc3fe008  (FUN_0c3a2658)

void get_screen(void)

{
  uint uVar1;
  undefined4 in_r3;
  int iVar2;
  
  uVar1 = func_0x0c9b3224();
  if (*(byte *)(iRam2010cc58 + 5) == uVar1) {
    uVar1 = func_0x0c9b30f4();
    if (*(byte *)(iRam2010cc58 + 6) == uVar1) {
      return;
    }
  }
  else {
    *(char *)(iRam2010cc58 + 5) = (char)uVar1;
    uVar1 = func_0x0c9b30f4();
    iVar2 = iRam2010cc58;
    if (*(byte *)(iRam2010cc58 + 6) == uVar1) goto LAB_0c3fe02a;
  }
  iVar2 = iRam2010cc58;
  *(char *)(iRam2010cc58 + 6) = (char)uVar1;
LAB_0c3fe02a:
  func_0x0c981584(9,0,0,iVar2,in_r3);
  return;
}


