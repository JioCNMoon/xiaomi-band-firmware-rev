//  @ 0xc0eb1dc  (thumb)

void FUN_0c0eb1dc(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *apuStack_1c [2];
  
  iVar2 = param_2;
  func_0x0c06b0e8(6,0x2c64289f,0x2c7439c5,0x2c645bc3,param_2);
  puVar1 = (undefined2 *)func_0x0c071170(param_2 + 2);
  if (puVar1 == (undefined2 *)0x0) {
    func_0x0c06b0e8(3,0x2c6428b0,0x2c7439c5,0x2c645bc3,iVar2);
  }
  else {
    func_0x0c4349f0(puVar1 + 1,param_1,param_2);
    *puVar1 = (short)param_2;
    apuStack_1c[0] = puVar1;
    FUN_0c0eb058(4,apuStack_1c);
    func_0x0c070790(puVar1);
  }
  return;
}


