// FUN_0c1deeb8 @ 0xc1deeb8  (thumb)

int FUN_0c1deeb8(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_58 [4];
  char cStack_54;
  
  func_0x0c596e18(auStack_58,0,0x48);
  cStack_54 = cRam200fe26c;
  cRam200fe26c = cRam200fe26c + '\x01';
  auStack_58[0] = 5;
  if (iRam200cec7c == -1) {
    FUN_0ca4ef40(3,0,0x2cbcd558,0x2cbcb8a4,0x2cbc8e0c,0x2cd78888);
    iVar1 = -1;
  }
  else {
    uVar2 = (uint)uRam2ce06850;
    iVar1 = FUN_0c287554(iRam200cec7c,auStack_58,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


