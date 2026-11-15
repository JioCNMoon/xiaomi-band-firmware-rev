//  @ 0xc200c38  (thumb)

void FUN_0c200c38(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined2 *puStack_d0;
  
  iVar1 = param_2;
  func_0x0c06b0e8(6,0x2c692395,0x2c69238a,0x2c69443a,param_2);
  func_0x0c4349c0(&uStack_d8,0,200);
  uStack_d8 = 0x90007;
  uStack_d4 = 2;
  puStack_d0 = (undefined2 *)func_0x0c071170(param_2 + 4);
  if (puStack_d0 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c6923bc,0x2c6923b3,0x2c6944f8,iVar1);
  }
  else {
    *puStack_d0 = (short)param_2;
    func_0x0c4349f0(puStack_d0 + 1,param_1,param_2);
    func_0x0c433d4c(&uStack_d8,0);
    func_0x0c070790(puStack_d0);
  }
  return;
}


