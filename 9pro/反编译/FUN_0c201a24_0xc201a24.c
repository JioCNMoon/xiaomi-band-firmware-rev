//  @ 0xc201a24  (thumb)

void FUN_0c201a24(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined2 *puStack_d0;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69299c,0x2c68a8b2,0x2c6943f0);
  }
  else {
    func_0x0c06b0e8(4,0x2c6929c0,0x2c68a8b2,0x2c6943f0,param_1,param_2);
    func_0x0c4349c0(&uStack_d8,0,200);
    uStack_d8 = 0x90007;
    uStack_d4 = 4;
    puVar1 = (undefined2 *)func_0x0c071170(param_2 + 4);
    puStack_d0 = puVar1;
    if (puVar1 == (undefined2 *)0x0) {
      puVar1 = (undefined2 *)func_0x0c064b8a(0x2c6929e0,0xe9,0);
    }
    *puVar1 = (short)param_2;
    func_0x0c4349f0(puStack_d0 + 1,param_1,param_2);
    func_0x0c433d4c(&uStack_d8,0);
    func_0x0c070790(puStack_d0);
  }
  return;
}


