// bt_drv_reg_op_crash_dump @ 0xc656676  (FUN_0c3a2658)

undefined4 bt_drv_reg_op_crash_dump(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r12;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  uStack_18 = 0;
  uStack_28 = 0;
  uStack_10 = 0;
  uStack_20 = 0;
  *(undefined1 *)(in_r12 + 0x14) = 2;
  iVar1 = func_0x0c149c28(*(undefined4 *)(in_r12 + 8),0,&uStack_28);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xe2;
  }
  return uVar2;
}


