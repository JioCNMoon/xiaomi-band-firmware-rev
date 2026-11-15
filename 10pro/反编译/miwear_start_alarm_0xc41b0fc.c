// miwear_start_alarm @ 0xc41b0fc  (FUN_0c3a2658)

bool miwear_start_alarm(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8fb0(uRam2010e678);
  func_0x0c130d20(4,0x2cb90c04,0x2cb8e884,0x2cd1cc58,iVar1);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c81c0(uRam2010e678,1);
    iVar2 = func_0x0c4c81d8(uRam2010e678);
    func_0x0c130d20(4,0x2cb90c1c,0x2cb8e884,0x2cd1cc58,iVar1,iVar2);
    if (iVar1 == 0) {
      return 0 < iVar2;
    }
  }
  return false;
}


