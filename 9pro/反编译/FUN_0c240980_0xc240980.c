//  @ 0xc240980  (thumb)

void FUN_0c240980(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uStack_1a4;
  undefined1 auStack_1a2 [22];
  undefined1 auStack_18c [16];
  undefined4 uStack_17c;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined4 uStack_158;
  undefined2 *puStack_154;
  undefined2 *puStack_150;
  
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = 0x160914;
  uStack_160 = 9;
  iVar1 = func_0x0c2f01ec(param_1,auStack_18c);
  if (iVar1 == 0) {
    uStack_1a4 = 0x14;
    func_0x0c4349f0(auStack_1a2,uStack_17c);
    uStack_158 = param_1;
    puStack_154 = &uStack_1a4;
    puVar2 = (undefined2 *)func_0x0c071170(param_3 + 2);
    if (puVar2 == (undefined2 *)0x0) {
      func_0x0c06b0e8(3,0x2c6a8f32,0x2c6a600e,0x2c6ab6c2);
    }
    else {
      *puVar2 = (short)param_3;
      func_0x0c4349f0(puVar2 + 1,param_2,param_3);
      puStack_150 = puVar2;
      func_0x0c44f53e(auStack_168);
      func_0x0c070790(puVar2);
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c6a8ee1,0x2c6a600e,0x2c6ab6c2,param_1);
  }
  return;
}


