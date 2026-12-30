// FUN_0c35780c @ 0xc35780c  (thumb)

undefined8 FUN_0c35780c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  int iStack_14;
  
  iVar1 = FUN_0c152346(param_3,param_4,uRam200d59b4);
  if (iVar1 != 0) {
    func_0x0c4349c0(auStack_24,0,0x10);
    uStack_1c = 0x2c70ad71;
    iStack_14 = iVar1;
    FUN_0c357488(2,auStack_24);
    bt_drv_regop_disable_le_slave_latency(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return CONCAT44(1,(uint)(iVar1 != 0));
}


