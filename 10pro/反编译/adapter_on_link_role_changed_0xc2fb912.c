// adapter_on_link_role_changed @ 0xc2fb912  (FUN_0c3a2658)

undefined4 adapter_on_link_role_changed(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = func_0x0c7574d0();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042a4(3);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb5541c,0x2ccff45c,iVar1,in_r3);
  }
  return 1;
}


