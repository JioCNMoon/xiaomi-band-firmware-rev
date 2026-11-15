/* parse_slot_config_obj @ 0xc41e9ac */

undefined4 parse_slot_config_obj(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r9;
  char in_CY;
  
  iVar1 = *unaff_r9;
  if (in_CY == '\0') {
    uVar2 = func_0x0c6f86a0(iVar1 + 1);
    return uVar2;
  }
  func_0x0c4224a4(iVar1,iVar1,iVar1);
  return 1;
}

