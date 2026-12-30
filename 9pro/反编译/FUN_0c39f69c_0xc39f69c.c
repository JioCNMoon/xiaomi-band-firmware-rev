// FUN_0c39f69c @ 0xc39f69c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c39f69c(void)

{
  int iVar1;
  ushort uVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  bool bVar3;
  undefined8 uVar4;
  
  if (in_r3 != 0) {
    uVar4 = func_0x0c434c78();
    iVar1 = (int)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 == 0) {
      uVar2 = 1;
    }
    else {
      uVar4 = func_0x0c434c78();
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        return;
      }
      uVar2 = 0;
    }
    *(byte *)(unaff_r4 + 0x20) = *(byte *)(unaff_r4 + 0x20) | 4;
    if ((*(ushort *)(unaff_r4 + 0x1a) & 1) != uVar2) {
      bVar3 = (int)((uint)*(byte *)(unaff_r4 + 0xc) << 0x1f) < 0;
      if (bVar3) {
        iVar1 = *(int *)(unaff_r4 + 0x14);
      }
      if (!bVar3) {
        iVar1 = unaff_r4 + 0xd;
      }
      FUN_0c468c9a(unaff_r7 + 4,iVar1,*(undefined2 *)(unaff_r4 + 0x18));
      if (uVar2 == 0) {
        uVar2 = *(ushort *)(unaff_r7 + 0x16) & 0xfffe;
      }
      else {
        uVar2 = *(ushort *)(unaff_r7 + 0x16) | 1;
      }
      *(ushort *)(unaff_r7 + 0x16) = uVar2;
      FUN_0c39f5fe();
      FUN_0c0761d8(unaff_r7 + 8);
    }
  }
  return;
}


