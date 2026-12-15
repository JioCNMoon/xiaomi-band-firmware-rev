// FUN_0c38fad0 @ 0xc38fad0  (thumb)

int * FUN_0c38fad0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c39039c();
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2cc0960c,0x3c,0x2cda40fc,0x2cc09694);
  }
  else {
    piVar2 = (int *)func_0x0c596660(4);
    if (piVar2 != (int *)0x0) {
      func_0x0c595e00(piVar2,0,4);
      *piVar2 = iVar1;
      return piVar2;
    }
    FUN_0c390a28(iVar1);
    func_0x0c596c78(3,0x2cc0960c,0x44,0x2cda40fc,0x2cc096b0);
  }
  return (int *)0x0;
}


