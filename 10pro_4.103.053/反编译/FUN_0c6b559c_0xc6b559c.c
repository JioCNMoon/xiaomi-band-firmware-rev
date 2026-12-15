// FUN_0c6b559c @ 0xc6b559c  (thumb)

int FUN_0c6b559c(void)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  iVar1 = iRam20108cb8;
  if (iRam20108cb8 != 0) {
    if (iRam20108cac == 0) {
      return 0;
    }
    func_0x0c5972e0(iRam20108cb8,auStack_30);
    func_0x0c5972e0(iRam20108cac,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
  }
  return iVar1;
}


