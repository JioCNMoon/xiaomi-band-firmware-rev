// adapter_on_le_bonded_device_update @ 0xc2fb782  (FUN_0c3a2658)

undefined4 adapter_on_le_bonded_device_update(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c757600();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb5531c,0x2ccff544,iVar1,in_r3);
  }
  return 1;
}


