//  @ 0xc4539a4  (thumb)

int FUN_0c4539a4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_648 [24];
  undefined1 auStack_630 [4];
  undefined4 uStack_62c;
  char cStack_628;
  char cStack_627;
  
  iVar1 = func_0x0c2fe30c(0x2c670c2c,0x401);
  if (iVar1 == -1) {
    func_0x0c06b0e8(3,0x2c77ce13,0x2c63fb00,0x2c77e4d4);
    iVar4 = -1;
  }
  else {
    func_0x0c4349c0(auStack_648,0,0x18);
    func_0x0c4349c0(auStack_630,0,0x618);
    iVar2 = func_0x0c2ff458(iVar1,auStack_648,0x18);
    if (iVar2 == 0x18) {
      func_0x0c06b470(0);
      iVar4 = func_0x0c0e0c30();
      iVar2 = func_0x0c071170(0x618);
      if (iVar2 == 0) {
        func_0x0c06b0e8(3,0x2c77ce50,0x2c63fb00,0x2c77e4d4);
        iVar4 = -1;
        iVar2 = iRam200cf904;
      }
      else {
        do {
          iVar3 = func_0x0c2ff458(iVar1,auStack_630,0x618);
          if (iVar3 != 0x618) {
            iVar4 = 0;
            goto LAB_0c453a7a;
          }
          iVar3 = func_0x0c0e0c6c(uStack_62c,0,(int)cStack_628);
        } while ((iVar4 != iVar3) || (cStack_627 == '\0'));
        func_0x0c4349f0(iVar2,auStack_630,0x618);
        iVar4 = 1;
LAB_0c453a7a:
        func_0x0c06b0e8(6,0x2c77ce64,0x2c63fb00,0x2c77e4d4,iVar4);
        if (iVar4 != 1) {
          func_0x0c070790(iVar2);
          iVar2 = iRam200cf904;
        }
      }
    }
    else {
      func_0x0c06b0e8(3,0x2c77ce30,0x2c63fb00,0x2c77e4d4);
      iVar4 = 0;
      iVar2 = iRam200cf904;
    }
    iRam200cf904 = iVar2;
    func_0x0c2fdba4(iVar1);
  }
  return iVar4;
}


