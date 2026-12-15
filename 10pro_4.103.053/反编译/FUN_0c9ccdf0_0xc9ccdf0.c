// FUN_0c9ccdf0 @ 0xc9ccdf0  (thumb)

void FUN_0c9ccdf0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = func_0x0cbbb2f8();
  if (0 < iRam200cc8f8) {
    iRam200cc8f8 = iRam200cc8f8 + -1;
  }
  iVar1 = iRam200cc8f8;
  if ((iRam200cc8f8 == 0) && (iRam200cc8fc == 1)) {
    func_0x0cbbb230();
    iRam200cc8fc = iVar1;
  }
  (*(code *)0x2a2e0b)(uVar2);
  return;
}


