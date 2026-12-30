// adapter_on_le_addr_update @ 0xc2fb880  (thumb)

undefined4 adapter_on_le_addr_update(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  iVar1 = Collecting();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb553bc,0x2ccff4bc,iVar1,in_r3);
  }
  return 1;
}


