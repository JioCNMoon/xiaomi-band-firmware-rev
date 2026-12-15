// bt_sal_acl_connection_reply @ 0xc1f6435  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb51434) */
/* WARNING: Removing unreachable block (ram,0x0cb51448) */
/* WARNING: Removing unreachable block (ram,0x0cb51456) */
/* WARNING: Removing unreachable block (ram,0x0cb51436) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int bt_sal_acl_connection_reply(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = func_0x0cb512fc(1,0,_DAT_0c1f6454);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*_DAT_0cb51460 == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = func_0x0cb4e8dc();
    if (iVar2 == 0) {
      return 0;
    }
  }
  piVar1 = _DAT_0cb51464;
  if (*_DAT_0cb51464 != 0) {
    func_0x0ca57f88();
    *piVar1 = 0;
  }
  return iVar2;
}


