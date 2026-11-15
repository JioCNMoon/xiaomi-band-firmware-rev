// FUN_0c4cb7ec @ 0xc4cb7ec  (FUN_0c3a2658)

void FUN_0c4cb7ec(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam201148b0 == 0) {
    iRam201148b0 = func_0x0c138fcc(1,0xdf40);
    if (iRam201148b0 == 0) {
      return;
    }
  }
  iVar2 = iRam201148b0;
  func_0x0c4c8980(iRam201148b0,0,0xdf40);
  iVar1 = func_0x0c110a98(0x2cbb4900,0x407);
  if (-1 < iVar1) {
    iVar2 = func_0x0c11129c(iVar1,iVar2,0xdf40);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb9ad78,0x2cb7aa24,0x2cd27ff4,iVar2,*puVar3);
    }
    func_0x0c0f9e48(iVar1);
    return;
  }
  puVar3 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cbb4914,0x2cb7aa24,0x2cd27ff4,*puVar3);
  return;
}


