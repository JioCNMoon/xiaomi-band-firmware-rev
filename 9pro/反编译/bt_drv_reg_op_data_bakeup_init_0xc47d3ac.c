// bt_drv_reg_op_data_bakeup_init @ 0xc47d3ac  (thumb)

void bt_drv_reg_op_data_bakeup_init(void)

{
  int iVar1;
  uint uVar2;
  byte bStack_11;
  
  iVar1 = FUN_0c05e068(8,&bStack_11);
  if (-1 < iVar1) {
    uVar2 = ((uint)bStack_11 << 0x1d) >> 0x1f;
    if (bRam200e26da != uVar2) {
      FUN_0c06b0e8(1,0x2c5e13b5,(uint)bRam200e26da,uVar2);
      bRam200e26da = (byte)(((uint)bStack_11 << 0x1d) >> 0x1f);
    }
  }
  return;
}


