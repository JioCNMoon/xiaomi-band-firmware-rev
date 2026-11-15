// miwear_timer_create @ 0xc0503f4  (thumb)

int miwear_timer_create(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_22;
  char acStack_21 [5];
  
  iVar2 = 5;
  while ((iVar1 = gattc_slave_device_alloc(param_1,0,acStack_21), iVar1 < 0 ||
         (acStack_21[0] != -0x80))) {
    func_0x0c06b0e8(3,0x2c5dbf44);
    remove_bonded_dev_by_lru(param_1,0,&uStack_22,1);
    func_0x0c06b0e8(6,0x2c5dbf5a,uStack_22);
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -0x13;
    }
  }
  func_0x0c06b0e8(6,0x2c5dbf74,0x80,iVar1);
  return iVar1;
}


