//  @ 0xc232b54  (thumb)

void FUN_0c232b54(void)

{
  int iVar1;
  char cVar2;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c06e7a6(unaff_r7 + 0x50);
  if (iVar1 == 0) {
    func_0x0c3b4314(unaff_r7 + 0x50);
    func_0x0c06b0e8(6,0x2c6a31d4,0x2c6b6236,0x2c6a44b3);
  }
  iVar1 = func_0x0c3b6c90(unaff_r7 + 0x50);
  if (iVar1 == 0) {
    func_0x0c06b0e8(6,0x2c6a31f5,0x2c6b6236,0x2c6a44b3);
  }
  else {
    cVar2 = '\x10';
    do {
      iVar1 = func_0x0c068300(unaff_r7 + 0x50 + unaff_r5,0x2c68e3f0,*unaff_r6);
      cVar2 = cVar2 + -1;
      unaff_r5 = unaff_r5 + iVar1;
      unaff_r6 = unaff_r6 + 1;
    } while (cVar2 != '\0');
    func_0x0c06b0e8(6,0x2c6a3210,0x2c6b6236,0x2c6a44b3);
    func_0x0c06b0e8(6,0x2c6a322f,0x2c6b6236,0x2c6a44b3);
    func_0x0c2ff490(unaff_r7 + 0x10,unaff_r7 + 0x50);
    func_0x0c3b466c(0x190001,0,1);
  }
  return;
}


