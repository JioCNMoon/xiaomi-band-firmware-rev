// FUN_0ca5a8f4 @ 0xca5a8f4  (thumb)

undefined4 FUN_0ca5a8f4(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (*(byte *)(param_1 + 1) - 1 < 2) {
    do {
      bVar2 = uRam200ee840 == 0x7fffffff;
      if ((bVar2) && (bVar2 = (bool)hasExclusiveAccess(0x200ee840), bVar2)) {
        uRam200ee840 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar2) && (iVar1 = FUN_0ca67ca8(0x200ee840), iVar1 < 0)) &&
            ((iVar1 == -4 || (iVar1 == -0x7d))));
    iVar1 = FUN_0ca59210(*(undefined4 *)(param_1 + 4));
    ExclusiveAccess(0x200ee840);
    bVar2 = uRam200ee840 != (uRam200ee840 & 0x7fffffff);
    if (!bVar2) {
      uRam200ee840 = 0x7fffffff;
      iVar1 = 0;
    }
    if (bVar2 || iVar1 != 0) {
      FUN_0ca67ffc(0x200ee840);
    }
    return 0;
  }
  return 0xfffffff7;
}


