//  @ 0xc45f744  (thumb)

undefined4 FUN_0c45f744(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c2fe30c(param_1,0x401);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c77ed49,0x2c7917c0);
  }
  else {
    iVar2 = func_0x0c071170(0xc);
    if (iVar2 != 0) {
      func_0x0c4349f0(iVar2,param_2,0xc);
      func_0x0c2fe1b4(iVar1,0xa87,iVar2);
      func_0x0c2fdba4(iVar1);
      func_0x0c070790(iVar2);
      return 0;
    }
    func_0x0c06b0e8(3,0x2c77ed63,0x2c7917c0);
  }
  return 0xffffffff;
}


