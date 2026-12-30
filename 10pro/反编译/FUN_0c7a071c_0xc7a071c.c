// FUN_0c7a071c @ 0xc7a071c  (thumb)

void FUN_0c7a071c(void)

{
  int iVar1;
  
  iVar1 = iRam20103174;
  if (iRam20103174 != 0) {
    FUN_0c7a0690();
    prop_change_data_cb();
    iRam20103174 = 0;
    func_0x0c4c7aa8(iVar1);
    func_0x0c4c8c20();
    return;
  }
  func_0x0c4c88b8(2,0x2cc88140,0x48,0x2cda2bc4,0x2cc88198);
  return;
}


