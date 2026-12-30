// FUN_0c0e9f7c @ 0xc0e9f7c  (FUN_0c3a2658)

int FUN_0c0e9f7c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c1390bc(0x18);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    func_0x0c1268d8();
    *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
    iVar2 = func_0x0c0eff60(0x2cb2515c,0x2ccbe954,0x1b6,iVar1);
    if (iVar2 < 0) {
      func_0x0c1268fc(iVar1);
      func_0x0c138ff8(iVar1);
      return iVar2;
    }
  }
  return iVar2;
}


