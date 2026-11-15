/* dnd_rule_manager_set_sync_phone @ 0xc426018 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_manager_set_sync_phone(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r7;
  char in_ZR;
  
  uVar2 = _DAT_0c426068;
  uVar1 = uRam0c426060;
  if ((in_ZR != '\0') && (iVar3 = *(int *)(unaff_r7 + 4), iVar3 != 0)) {
    do {
      func_0x0c12a910(unaff_r7 + 8,0x18,uVar2,unaff_r4);
      unaff_r4 = unaff_r4 + 1;
      func_0x0c9fea08(uVar1,unaff_r7 + 8);
    } while (unaff_r4 != iVar3);
  }
  func_0x0c9fea08(uRam0c426060,uRam0c42605c);
  func_0x0c9fea08(uRam0c426060,uRam0c426064);
  return;
}

