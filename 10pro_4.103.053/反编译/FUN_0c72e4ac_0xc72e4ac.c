// FUN_0c72e4ac @ 0xc72e4ac  (thumb)

undefined4 FUN_0c72e4ac(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if (iRam2010c940 == 0) {
    iRam2010c940 = FUN_0c85f5d8();
    if (iRam2010c940 == 0) {
      FUN_0ca4ef40(3,0,0x2cc83834,0x2cc87ddc,0x2cdd8518);
    }
    else {
      iVar2 = FUN_0c34abd0(iRam2010c940,0x200df808);
      if (iVar2 != 0) goto LAB_0c72e4b8;
      FUN_0ca4ef40(3,0,0x2cc83854,0x2cc87ddc,0x2cdd8518);
    }
    uVar1 = 0xffffffff;
  }
  else {
LAB_0c72e4b8:
    uVar1 = 0;
  }
  return uVar1;
}


