// FUN_0c2ee5de @ 0xc2ee5de  (thumb)

void FUN_0c2ee5de(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_d8 [2];
  undefined2 uStack_d6;
  undefined1 uStack_d4;
  undefined2 uStack_d2;
  undefined2 *puStack_d0;
  
  if ((param_2 != 0) && (0 < param_3)) {
    func_0x0c4349c0(auStack_d8,0,200);
    auStack_d8[0] = 6;
    uStack_d6 = 8;
    uStack_d4 = 1;
    uStack_d2 = 3;
    puStack_d0 = (undefined2 *)FUN_0c071170(param_3 + 4);
    if (puStack_d0 != (undefined2 *)0x0) {
      *puStack_d0 = (short)param_3;
      func_0x0c4349f0(puStack_d0 + 1,param_2,param_3);
      FUN_0c433d4c(auStack_d8,0);
      FUN_0c070790(puStack_d0);
    }
  }
  return;
}


