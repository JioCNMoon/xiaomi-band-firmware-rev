// FUN_0cab2e68 @ 0xcab2e68  (thumb)

uint FUN_0cab2e68(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (iRam200ef150 == 0x200ef14c) {
    uVar3 = 0xffff;
  }
  else {
    iVar4 = iRam200ef150;
    uVar5 = 0xffff;
    do {
      uVar3 = uVar5;
      if ((uVar5 == 0xffff) && (iVar1 = FUN_0caaf6f0(), iVar1 == 1)) {
        uVar3 = FUN_0caaf6fc();
      }
      iVar6 = iVar4 + 0x3c;
      iVar1 = FUN_0caab720(iVar6);
      iVar2 = FUN_0caab738(iVar6);
      if (((iVar2 == 1) &&
          ((iVar2 = FUN_0caab758(iVar6), iVar2 == 0 || (iVar2 = FUN_0caab758(iVar6), iVar2 == 1))))
         || (iVar1 == 1)) goto LAB_0cab2ec8;
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar4 == 0x200ef14c) {
        return uVar3;
      }
      bVar7 = uVar5 == 0xffff;
      uVar5 = uVar3;
    } while (bVar7);
    do {
      iVar6 = iVar4 + 0x3c;
      iVar1 = FUN_0caab720(iVar6);
      iVar2 = FUN_0caab738(iVar6);
      if (((iVar2 == 1) &&
          ((iVar2 = FUN_0caab758(iVar6), iVar2 == 0 || (iVar2 = FUN_0caab758(iVar6), iVar2 == 1))))
         || (iVar1 == 1)) {
LAB_0cab2ec8:
        return (uint)*(ushort *)(iVar4 + 0xe);
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0x200ef14c);
  }
  return uVar3;
}


