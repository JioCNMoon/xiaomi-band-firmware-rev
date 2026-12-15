// FUN_0c816e60 @ 0xc816e60  (thumb)

undefined4 * FUN_0c816e60(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [2];
  undefined2 uStack_da;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_6a;
  undefined1 uStack_68;
  undefined1 auStack_67 [87];
  
  FUN_0c817204();
  uRam201150d8 = 0;
  *param_1 = 0x2cdeb9c0;
  iRam20115150 = FUN_0c8ee5dc(0xe,0,0xc81634d);
  if (iRam20115150 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae390,0x2ccc1534,0x2ccae3b0);
  }
  iVar1 = FUN_0c8fff2c();
  if (iVar1 == 1) {
    func_0x0c596e18((int)&uStack_108 + 3,0,0x29);
    uStack_108 = CONCAT13(uStack_108._3_1_,0x20106);
    auStack_dc[0] = 10;
    uStack_da = 0xc;
    uStack_d8 = uStack_108;
    uStack_d4 = uStack_104;
    uStack_d0 = uStack_100;
    uStack_cc = uStack_fc;
    uStack_c8 = uStack_f8;
    uStack_c4 = uStack_f4;
    uStack_c0 = uStack_f0;
    uStack_bc = uStack_ec;
    uStack_b8 = uStack_e8;
    uStack_b4 = uStack_e4;
    uStack_b0 = uStack_e0;
    FUN_0c8ee76c(auStack_dc,0);
  }
  if (iRam20115144 == 0) {
    iRam20115144 = FUN_0c34b380();
    if (iRam20115144 == 0) {
      FUN_0ca4ef40(3,0,0x2cc83834,0x2ccc1534,0x2ccae3c4);
    }
    else {
      iVar1 = FUN_0c34abd0(iRam20115144,0x200e8d54);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc83854,0x2ccc1534,0x2ccae3c4);
      }
    }
  }
  iVar1 = FUN_0c8fff2c();
  if (iVar1 != 2) {
    return param_1;
  }
  if (iRam20115154 == 0) {
    iRam20115154 = FUN_0c8ee6e4(9,0xc81665d);
    if (iRam20115154 == 0) {
      FUN_0ca4ef40(3,0,0x2ccae3d4,0x2ccc1534,0x2ccae3f4);
    }
  }
  if (cRam201150dc == '\0') {
    cRam201150dc = '\x01';
    FUN_0c2809d0(uRam200fdf10,0x201150e0);
  }
  func_0x0c596e18(auStack_dc,0,0xcc);
  uStack_da = 0xb;
  auStack_dc[0] = 9;
  uStack_d8 = CONCAT22(uStack_d8._2_2_,0x801);
  uStack_6a = 0x101;
  uStack_68 = 1;
  func_0x0c596378(auStack_67,0x2ccae348);
  FUN_0ca4ef40(6,0,0x2ccae350,0x2ccc1534,0x2ccae378,1);
  FUN_0c8ee76c(auStack_dc,0);
  return param_1;
}


