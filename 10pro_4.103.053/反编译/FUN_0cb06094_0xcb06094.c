// FUN_0cb06094 @ 0xcb06094  (thumb)

void FUN_0cb06094(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)cRam2ce47c6c;
  iVar2 = iRam20140708;
  FUN_0c561638(4,0x2ce1b051,0x2ce1b2e7,iVar1,0x2ce1b051,iRam20140708);
  if (iRam20140708 == 0) {
    FUN_0c561638(4,0x2ce1b051,0x2ce1b30f,iVar1,0x2ce1b051,iVar2);
  }
  else {
    FUN_0c561468();
    iRam20140708 = 0;
  }
  return;
}


