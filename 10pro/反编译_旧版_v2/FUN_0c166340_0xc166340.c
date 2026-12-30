// FUN_0c166340 @ 0xc166340  (FUN_0c3a2658)

undefined4 FUN_0c166340(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [76];
  
  func_0x0c4c8818();
  iVar1 = iRam200c8e4c;
  func_0x0c4c8bb0();
  iVar2 = func_0x0c0ef950(0x200c8d0c,auStack_58,0xffffffff);
  if ((iVar2 == 0) || (iRam200c8e54 != 0)) {
    uVar3 = 1;
  }
  else if (iVar1 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


