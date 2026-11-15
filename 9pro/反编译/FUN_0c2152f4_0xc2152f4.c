//  @ 0xc2152f4  (thumb)

void FUN_0c2152f4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam200cac48 == 0) {
    func_0x0c06b0e8(3,0x2c698a90,0x2c6985cd,0x2c6993c0);
  }
  else {
    uStack_18 = 0;
    uStack_14 = 0;
    iVar2 = func_0x0c41d7c0(0x2c62a28c,&uStack_18,0);
    if ((-1 < iVar2) && (cVar1 = func_0x0c065b16(&uStack_18), cVar1 != '\0')) {
      iVar2 = func_0x0c2fe30c(0x2c641f3f,1);
      if (iVar2 < 0) {
        uVar3 = func_0x0c1c13a8();
      }
      else {
        func_0x0c2fdba4();
        uVar3 = 0xffff873d;
      }
      func_0x0c1c2f3a(iRam200cac48,uVar3,0);
    }
  }
  return;
}


