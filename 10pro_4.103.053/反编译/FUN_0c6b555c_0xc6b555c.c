// FUN_0c6b555c @ 0xc6b555c  (thumb)

int FUN_0c6b555c(void)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  iVar1 = iRam20108ccc;
  if (iRam20108ccc != 0) {
    if (iRam20108cc0 == 0) {
      return 0;
    }
    func_0x0c5972e0(iRam20108ccc,auStack_30);
    func_0x0c5972e0(iRam20108cc0,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
  }
  return iVar1;
}


