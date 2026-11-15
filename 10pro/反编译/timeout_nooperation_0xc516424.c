// timeout_nooperation @ 0xc516424  (FUN_0c3a2658)

void timeout_nooperation(void)

{
  int iVar1;
  
  func_0x0c2239dc(0x20117e48);
  uRam20118094 = 0;
  uRam20117a90 = 0;
  func_0x0c9b6df8();
  iVar1 = func_0x0c9b22dc();
  if ((iVar1 == 5000) && (iVar1 = func_0x0c5337d0(), iVar1 != 0)) {
    func_0x0c9b3290(0x2cbc4244);
    return;
  }
  return;
}


