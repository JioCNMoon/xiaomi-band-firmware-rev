// bt_drv_reg_op_ble_rx_gain_thr_tbl_set @ 0xc47dbd8  (thumb)

void bt_drv_reg_op_ble_rx_gain_thr_tbl_set(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_34 [4];
  
  iVar1 = FUN_0c071170(0x70);
  if (iVar1 != 0) {
    func_0x0c4349c0(iVar1,0,0x70);
    FUN_0c06b0e8(3,0x2c79cbd4,0x2c6a2d1d,0x2c79ed26);
    FUN_0c22ecf8();
    auStack_34[0] = FUN_0c0645e0(0x2c79cc22);
    auStack_34[1] = FUN_0c0645e0(0x2c79cc30);
    auStack_34[2] = FUN_0c0645e0(0x2c79cc3e);
    iVar5 = 0;
    puVar6 = auStack_34;
    do {
      func_0x0c4349c0(iVar1,0,100);
      uVar4 = *puVar6;
      uVar2 = func_0x0c434888(uVar4);
      if (0x62 < uVar2) {
        uVar2 = 99;
      }
      FUN_0c0675c0(iVar1,uVar4,uVar2);
      iVar7 = iVar5;
      iVar8 = iVar1;
      FUN_0c06b0e8(6,0x2c79cc4e,0x2c6a2d1d,0x2c79ed26,iVar5,iVar1,uVar2);
      iVar3 = __optsArr__(iVar1);
      if (iVar3 < 0) {
        FUN_0c06b0e8(3,0x2c79cc7a,0x2c6a2d1d,0x2c79ed26,iVar7,iVar8,uVar2);
        break;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 != 3);
    FUN_0c1d8498(iVar1);
  }
  return;
}


