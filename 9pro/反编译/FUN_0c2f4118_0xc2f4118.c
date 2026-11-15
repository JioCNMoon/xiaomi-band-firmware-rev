//  @ 0xc2f4118  (thumb)

undefined4 * FUN_0c2f4118(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [2];
  undefined2 uStack_de;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  *param_1 = 0x2c6ef76c;
  uRam200d2260 = 0;
  func_0x0c4349c0(auStack_e0,0,200);
  auStack_e0[0] = 6;
  uStack_de = 8;
  uStack_dc = CONCAT31(uStack_dc._1_3_,3);
  func_0x0c433d4c(auStack_e0,0);
  if (iRam200d19e8 != 0) {
    func_0x0c3e6f20();
    iRam200d19e8 = 0;
  }
  if (iRam200d19ec != 0) {
    func_0x0c3e6f20();
    iRam200d19ec = 0;
    func_0x0c2efff0();
  }
  iVar1 = func_0x0c2e6b90();
  if (iVar1 == 1) {
    auStack_e0[0] = 10;
    uStack_de = 0xc;
    func_0x0c4349c0(&uStack_fc,0,0x1c);
    uStack_fc = 0x20105;
    uStack_dc = 0x20105;
    uStack_d8 = uStack_f8;
    uStack_d4 = uStack_f4;
    uStack_d0 = uStack_f0;
    uStack_cc = uStack_ec;
    uStack_c8 = uStack_e8;
    uStack_c4 = uStack_e4;
    func_0x0c433d4c(auStack_e0,0);
  }
  iVar1 = func_0x0c2e6b90();
  if (iVar1 == 2) {
    func_0x0c09996e(0x200d19f0);
    uRam200d3058 = 0;
    func_0x0c470db8();
  }
  return param_1;
}


