// FUN_0c2016c4 @ 0xc2016c4  (thumb)

bool FUN_0c2016c4(undefined4 param_1,ushort param_2)

{
  ushort uStack_f0;
  undefined1 auStack_ee [22];
  undefined1 auStack_d8 [2];
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  ushort *puStack_d0;
  undefined4 uStack_cc;
  
  if (param_2 < 0x15) {
    uStack_f0 = param_2;
    func_0x0c4349f0(auStack_ee,param_1,param_2);
    auStack_d8[0] = 0xb;
    uStack_d6 = 0xd;
    puStack_d0 = &uStack_f0;
    uStack_d4 = 2;
    uStack_cc = 0;
    FUN_0c433d4c(auStack_d8,0);
  }
  else {
    FUN_0c06b0e8(3,0x2c69280f,0x2c63be27,0x2c6948c3);
  }
  return param_2 < 0x15;
}


