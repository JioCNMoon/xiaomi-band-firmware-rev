// bt_sal_acl_connection_reply_3 @ 0xc1f6434  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb51434) */
/* WARNING: Removing unreachable block (ram,0x0cb51448) */
/* WARNING: Removing unreachable block (ram,0x0cb51456) */
/* WARNING: Removing unreachable block (ram,0x0cb51436) */

int bt_sal_acl_connection_reply_3(void)

{
  int iVar1;
  
  iVar1 = FUN_0cb512fc(1,0,0x2cd7bcdc);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iRam2014c510 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0cb4e8dc();
    if (iVar1 == 0) {
      return 0;
    }
  }
  if (iRam2014c508 != 0) {
    FUN_0ca57f88();
    iRam2014c508 = 0;
  }
  return iVar1;
}


