//  @ 0xc1fc918  (thumb)

void FUN_0c1fc918(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  func_0x0c06b0e8(4,0x2c68fb27,0x2c68a8b2,0x2c690f71);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c68fb48,0x2c68a8b2,0x2c690f71);
  }
  else {
    func_0x0c06b0e8(4,0x2c68fb76,0x2c68a8b2,0x2c690f71,uRam200c9b74,uRam200c9b44);
    uRam200c9b74 = 1;
    uRam200c9b44 = 1;
    func_0x0c3dcab4(0x2c68eca4,0,3);
    uRam200a2a74 = 1;
    iRam200c9d2c = param_2;
    uRam200c9aa4 = func_0x0c3b4534(0x1e0001,0xc27aaad,0);
    iVar1 = func_0x0c200bcc(1);
    func_0x0c06b0e8(4,0x2c68fba4,0x2c68a8b2,0x2c690f71,iVar1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4e1ccc();
    }
    func_0x0c06b0e8(4,0x2c68fba4,0x2c68a8b2,0x2c690f71,iVar1);
    if (iVar1 == 0) {
      func_0x0c200ac0(0);
      uRam200c9a80 = 0;
      FUN_0c1fa9e8(param_2,param_3);
    }
    else {
      uRam200c9a80 = 1;
      uRam200c9e6c = FUN_0c1fc848(param_2);
      func_0x0c200ac0(1);
      iRam200c997c = iRam200c997c + 1;
      func_0x0c06b0e8(4,0x2c68fbbf,0x2c68a8b2,0x2c690f71,iRam200c997c);
      func_0x0c200a74(0x4b,iRam200c997c);
    }
  }
  return;
}


