// bt_drv_reg_op_currentfreeaclbuf_get @ 0xc9b4b85  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
bt_drv_reg_op_currentfreeaclbuf_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = _LAB_0c9b4bb8;
  *param_1 = _LAB_0c9b4bb8;
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1f) < 0) {
    func_0x0c9c1eac(param_1[5],param_1[3] & 0xfffffffe,uVar1,(uint)*(byte *)(param_1 + 3) << 0x1f,
                    param_4);
  }
  *param_1 = _LAB_0c9b4bbc;
  func_0x0c9c1c44(param_1);
  func_0x0c9c1eac(param_1,0x18);
  return param_1;
}


