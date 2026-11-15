// FUN_0c0e61dc @ 0xc0e61dc  (FUN_0c3a2658)

int FUN_0c0e61dc(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x10000) {
    iVar1 = func_0x0c1390bc(0x5c);
    if (iVar1 != 0) {
      func_0x0c1269d8();
      func_0x0c12a25c(iVar1 + 0x14,0);
      func_0x0c12a25c(iVar1 + 0x20,0);
      *(short *)(iVar1 + 0x2c) = (short)param_1;
    }
    return iVar1;
  }
  iVar1 = func_0x0c124180(0x2cb24b9c,0x61,0);
  func_0x0c126a00();
  func_0x0c14690c(iVar1 + 0x14);
  func_0x0c14690c(iVar1 + 0x20);
  iVar1 = func_0x0c138ff8(iVar1);
  return iVar1;
}


