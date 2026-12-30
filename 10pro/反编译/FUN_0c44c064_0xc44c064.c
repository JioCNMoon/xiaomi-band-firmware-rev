// FUN_0c44c064 @ 0xc44c064  (thumb)

int FUN_0c44c064(void)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  iVar1 = iRam2011014c;
  if (iRam2011014c != 0) {
    if (iRam20110140 == 0) {
      return 0;
    }
    func_0x0c4c8768(iRam2011014c,auStack_30);
    func_0x0c4c8768(iRam20110140,auStack_20);
    iVar1 = func_0x0c4c8ac8(auStack_30,auStack_20,0);
  }
  return iVar1;
}


