// FUN_0c85680c @ 0xc85680c  (thumb)

void FUN_0c85680c(undefined4 param_1,uint param_2)

{
  undefined2 uStack_fc;
  undefined1 auStack_fa [22];
  undefined1 auStack_e4 [2];
  undefined2 uStack_e2;
  undefined4 uStack_e0;
  undefined2 *puStack_dc;
  undefined4 uStack_d8;
  
  if (param_2 < 0x15) {
    uStack_fc = (undefined2)param_2;
    func_0x0c595e30(auStack_fa,param_1);
    puStack_dc = &uStack_fc;
    auStack_e4[0] = 0xb;
    uStack_e2 = 0xd;
    uStack_e0 = 2;
    uStack_d8 = 0;
    FUN_0c8ee76c(auStack_e4,0,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccbd61c,0x2ccbe0f8,0x2cdf5ecc);
  return;
}


