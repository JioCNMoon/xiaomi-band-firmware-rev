// FUN_0c16657c @ 0xc16657c  (thumb)

undefined4 FUN_0c16657c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c4c8818();
  iVar2 = func_0x0c4c8940();
  func_0x0c4c8120();
  func_0x0c4c8380();
  FUN_0c1660ea(0);
  FUN_0c165ba4(uRam200fe190,uRam200fe18c,1);
  if (-1 < (char)bRam200c8e7c) {
    *(int *)(((bRam200c8e7c >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (bRam200c8e7c & 0x1f);
  }
  iVar3 = func_0x0c4c8940();
  uRam200fe19c = 1;
  FUN_0c130d20(2,0x2cccd96b,(uint)((iVar3 - iVar2) * 1000) >> 4);
  func_0x0c4c8bb0(uVar1);
  return 0;
}


