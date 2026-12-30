// FUN_0c2152f4 @ 0xc2152f4  (thumb)

void FUN_0c2152f4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam200cac48 == 0) {
    FUN_0c06b0e8(3,0x2c698a90,0x2c6985cd,0x2c6993c0);
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar2 = FUN_0c41d7c0(0x2c62a28c,&uStack_18,0);
    if ((-1 < iVar2) && (cVar1 = FUN_0c065b16(&uStack_18), cVar1 != '\0')) {
      iVar2 = clearExcept(0x2c641f3f,1);
      if (iVar2 < 0) {
        uVar3 = FUN_0c1c13a8();
      }
      else {
        FUN_0c2fdba4();
        uVar3 = 0xffff873d;
      }
      FUN_0c1c2f3a(iRam200cac48,uVar3,0);
    }
  }
  return;
}


