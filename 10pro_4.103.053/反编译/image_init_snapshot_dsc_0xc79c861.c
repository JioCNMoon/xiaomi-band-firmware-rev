// image_init_snapshot_dsc @ 0xc79c861  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 image_init_snapshot_dsc(void)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;
  longlong lVar4;
  char acStack_18 [8];
  uint uStack_10;
  int iStack_c;
  
  func_0x0c79c6b0(acStack_18);
  lVar4 = func_0x0ca4fa14(0);
  iVar1 = (int)((ulonglong)lVar4 >> 0x20);
  uVar2 = 0;
  if (acStack_18[0] != '\0') {
    if ((iStack_c < (int)(uint)(uStack_10 == 0)) ||
       (bVar3 = (uint)lVar4 < uStack_10,
       (int)((iVar1 - iStack_c) - (uint)bVar3) < 0 !=
       (SBORROW4(iVar1,iStack_c) != SBORROW4(iVar1 - iStack_c,(uint)bVar3)))) {
      *_DAT_0c79c8b8 = 0;
      return 0;
    }
    lVar4 = lVar4 - CONCAT44(iStack_c,uStack_10);
    if ((int)((ulonglong)lVar4 >> 0x20) < (int)(uint)((uint)lVar4 < 0x10)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  *_DAT_0c79c8b8 = uVar2;
  return uVar2;
}


