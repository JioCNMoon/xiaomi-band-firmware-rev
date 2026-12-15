// image_init_snapshot_dsc @ 0xc79c860  (thumb)

char image_init_snapshot_dsc(void)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  char acStack_18 [8];
  uint uStack_10;
  int iStack_c;
  
  FUN_0c79c6b0(acStack_18);
  lVar3 = FUN_0ca4fa14(0);
  iVar1 = (int)((ulonglong)lVar3 >> 0x20);
  if (acStack_18[0] != '\0') {
    if ((iStack_c < (int)(uint)(uStack_10 == 0)) ||
       (bVar2 = (uint)lVar3 < uStack_10,
       (int)((iVar1 - iStack_c) - (uint)bVar2) < 0 !=
       (SBORROW4(iVar1,iStack_c) != SBORROW4(iVar1 - iStack_c,(uint)bVar2)))) {
      cRam200e5334 = 0;
      return '\0';
    }
    lVar3 = lVar3 - CONCAT44(iStack_c,uStack_10);
    if ((int)((ulonglong)lVar3 >> 0x20) < (int)(uint)((uint)lVar3 < 0x10)) {
      acStack_18[0] = '\x01';
    }
    else {
      acStack_18[0] = '\0';
    }
  }
  cRam200e5334 = acStack_18[0];
  return acStack_18[0];
}


