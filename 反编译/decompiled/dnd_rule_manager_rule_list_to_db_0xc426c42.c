/* dnd_rule_manager_rule_list_to_db @ 0xc426c42 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_manager_rule_list_to_db(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  
  func_0x0c130d74(6,uRam0c426c7c,_DAT_0c426c78,_DAT_0c426c74);
  puVar1 = puRam0c426c84;
  if (unaff_r4 != 0) {
    *piRam0c426c80 = unaff_r4;
    *puVar1 = unaff_r5;
    func_0x0c4268ac();
    return;
  }
  func_0x0c130d74(3,uRam0c426c8c,_DAT_0c426c78,_DAT_0c426c74);
  return;
}

