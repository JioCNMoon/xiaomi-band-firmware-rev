// bt_drv_reg_op_currentfreeaclbuf_get_2 @ 0xc9b4b84  (thumb)

undefined4 *
bt_drv_reg_op_currentfreeaclbuf_get_2
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0x2ce12e04;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    FUN_0c9c1eac(param_1[5],param_1[3] & 0xfffffffe,0x2ce12e04,(uint)*(byte *)(param_1 + 3) << 0x1f,
                 param_4);
  }
  *param_1 = 0x2ce12cac;
  FUN_0c9c1c44(param_1);
  FUN_0c9c1eac(param_1,0x18);
  return param_1;
}


