/* bt_drv_reg_op_currentfreeaclbuf_get @ 0xc14cd4c */

void bt_drv_reg_op_currentfreeaclbuf_get(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  char in_NG;
  
  *(undefined4 *)(param_1 + 8) = unaff_r5;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x40) = unaff_r6;
  if (in_NG != '\0') {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x2c) & 0xfffffffe);
  }
  unaff_r4[3] = uRam0c14cd90;
  func_0x0c150ff4(unaff_r4 + 4);
  uVar2 = uRam0c14cd9c;
  uVar1 = uRam0c14cd98;
  unaff_r4[2] = uRam0c14cd94;
  *unaff_r4 = uVar1;
  unaff_r4[0x10] = uVar2;
  func_0x0c14bd30(unaff_r4 + 0x10);
  return;
}

