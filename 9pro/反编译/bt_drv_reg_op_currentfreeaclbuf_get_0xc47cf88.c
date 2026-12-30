// bt_drv_reg_op_currentfreeaclbuf_get @ 0xc47cf88  (thumb)

void bt_drv_reg_op_currentfreeaclbuf_get(int param_1)

{
  undefined4 uVar1;
  
  if (puRam200bac58 == (undefined4 *)0x0) {
    uVar1 = 0x2c62996e;
  }
  else {
    uVar1 = *puRam200bac58;
  }
  FUN_0c06b0e8(6,0x2c79c6d2,0x2c7439c5,0x2c79ea9f,uVar1,*(undefined4 *)(param_1 * 0x14 + 0x200a17dc)
              );
  FUN_0c44eca0(param_1 * 0x14 + 0x200a17dc);
  return;
}


