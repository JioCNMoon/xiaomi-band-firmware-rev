// FUN_0c6b55dc @ 0xc6b55dc  (thumb)

int FUN_0c6b55dc(void)

{
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  iVar1 = iRam20108ca4;
  if (iRam20108ca4 != 0) {
    if (iRam20108c98 == 0) {
      return 0;
    }
    func_0x0c5972e0(iRam20108ca4,auStack_30);
    func_0x0c5972e0(iRam20108c98,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
  }
  return iVar1;
}


