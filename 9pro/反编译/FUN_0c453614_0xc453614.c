// FUN_0c453614 @ 0xc453614  (thumb)

undefined4 FUN_0c453614(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_110 [12];
  undefined4 uStack_104;
  int iStack_100;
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
  
  uStack_ec._0_2_ = CONCAT11(param_4,(undefined1)uStack_ec);
  param_3 = param_3 * 0x2f8;
  uStack_fc = CONCAT31(uStack_fc._1_3_,*(undefined1 *)(param_3 + 0x200ba77d));
  func_0x0c4349f0((int)&uStack_fc + 1,param_3 + 0x200ba77e,0x10);
  uStack_e4 = *(undefined4 *)(param_3 + 0x200ba794);
  uStack_e8 = *(undefined4 *)(param_3 + 0x200ba790);
  auStack_e0[0] = 5;
  uStack_de = 7;
  uStack_dc = uStack_fc;
  uStack_d8 = uStack_f8;
  uStack_d4 = uStack_f4;
  uStack_d0 = uStack_f0;
  uStack_cc = uStack_ec;
  uStack_c8 = uStack_e8;
  uStack_c4 = uStack_e4;
  func_0x0c5131a8(auStack_110,param_1,0x40);
  iVar1 = func_0x0c5138d0(auStack_110,0x2c644dbd,auStack_e0);
  if (iVar1 == 0) {
    if (iStack_100 == 0) {
      iStack_100 = 0x2c642844;
    }
    FUN_0c06b0e8(3,0x2c64286d,0x2c7439c5,0x2c77e547,iStack_100);
    uStack_104 = 0;
  }
  else {
    FUN_0c06b0e8(6,0x2c77cd37,0x2c7439c5,0x2c77e547,uStack_104);
  }
  return uStack_104;
}


