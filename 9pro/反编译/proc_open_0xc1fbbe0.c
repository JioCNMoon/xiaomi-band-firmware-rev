// proc_open @ 0xc1fbbe0  (thumb)

uint proc_open(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c06b0e8(4,0x2c68f5e8,0x2c68a8b2,0x2c690d34,cRam200c9ee4,bRam200c9edc);
  iVar1 = iRam200c9ee0;
  if (*(char *)(param_2 + 8) == '6') {
    if (((cRam200c9ee4 == '\0') || (iRam200c9ee0 == 0)) ||
       (uVar2 = func_0x0c1ba6d8(iRam200c9ee0), uVar2 == 0)) {
      uVar2 = (uint)bRam200c9edc;
      if (uVar2 != 0) {
        FUN_0c1f70a8();
      }
    }
    else {
      func_0x0c1c2784(iVar1);
      iRam200c9ee0 = 0;
      cRam200c9ee4 = '\0';
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


