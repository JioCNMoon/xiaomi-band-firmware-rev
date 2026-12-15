// FUN_0c816cd0 @ 0xc816cd0  (thumb)

undefined4 * FUN_0c816cd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [2];
  undefined2 uStack_e2;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_72;
  undefined1 uStack_70;
  undefined1 auStack_6f [91];
  
  *param_1 = 0x2cdeb9c0;
  uRam201150d8 = 0;
  func_0x0c596e18(auStack_e4,0,0xcc);
  auStack_e4[0] = 6;
  uStack_e2 = 8;
  uStack_e0 = CONCAT31(uStack_e0._1_3_,3);
  FUN_0c8ee76c(auStack_e4,0,0);
  if (iRam20115150 != 0) {
    FUN_0c8ee614();
    iRam20115150 = 0;
    FUN_0ca4ef40(6,0,0x2ccae310,0x2ccc1534,0x2ccae330);
    if (iRam20115148 != 0) {
      FUN_0c81630c();
    }
  }
  if (iRam2011514c != 0) {
    FUN_0c8ee718();
    iRam2011514c = 0;
    if (iRam20115148 != 0) {
      FUN_0c81630c();
    }
  }
  iVar1 = FUN_0c8fff2c();
  if (iVar1 == 1) {
    func_0x0c596e18((int)&uStack_110 + 3,0,0x29);
    uStack_110 = CONCAT13(uStack_110._3_1_,0x20105);
    auStack_e4[0] = 10;
    uStack_e2 = 0xc;
    uStack_e0 = uStack_110;
    uStack_dc = uStack_10c;
    uStack_d8 = uStack_108;
    uStack_d4 = uStack_104;
    uStack_d0 = uStack_100;
    uStack_cc = uStack_fc;
    uStack_c8 = uStack_f8;
    uStack_c4 = uStack_f4;
    uStack_c0 = uStack_f0;
    uStack_bc = uStack_ec;
    uStack_b8 = uStack_e8;
    FUN_0c8ee76c(auStack_e4,0);
  }
  iVar1 = FUN_0c8fff2c();
  if (iVar1 != 2) {
    FUN_0c81721c(param_1);
    return param_1;
  }
  FUN_0c280a18(0x201150e0);
  uRam20115140 = 0;
  func_0x0c596e18(auStack_e4,0,0xcc);
  uStack_e0 = CONCAT22(uStack_e0._2_2_,0x801);
  auStack_e4[0] = 9;
  uStack_e2 = 0xb;
  uStack_72 = 1;
  uStack_70 = 1;
  func_0x0c596378(auStack_6f,0x2ccae348);
  FUN_0ca4ef40(6,0,0x2ccae350,0x2ccc1534,0x2ccae378,0);
  FUN_0c8ee76c(auStack_e4,0,0);
  FUN_0c81721c(param_1);
  return param_1;
}


