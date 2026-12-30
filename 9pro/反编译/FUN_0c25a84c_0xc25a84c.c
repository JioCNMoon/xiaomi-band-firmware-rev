// FUN_0c25a84c @ 0xc25a84c  (thumb)

void FUN_0c25a84c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_c8 [4];
  undefined1 auStack_c4 [12];
  undefined2 uStack_b8;
  undefined1 uStack_b6;
  undefined2 uStack_b0;
  
  if (cRam200a6484 == '\0') {
    FUN_0c06b0e8(6,0x2c6b144f,0x2c6bf31a,0x2c6b3822);
  }
  else {
    func_0x0c4349c0(auStack_c8,0,0xb8);
    uStack_b0 = 0x201;
    uStack_b8 = (undefined2)param_1;
    uStack_b6 = (undefined1)param_2;
    FUN_0c2587ce(auStack_c8,auStack_c4);
    FUN_0c06b0e8(6,0x2c6b1479,0x2c6bf31a,0x2c6b3822,param_2,param_1);
    FUN_0c257ecc(0x1a,0x14,auStack_c8,0xb8);
  }
  return;
}


