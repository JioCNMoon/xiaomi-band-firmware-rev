// FUN_0c4cd5a0 @ 0xc4cd5a0  (thumb)

uint FUN_0c4cd5a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (iRam200aef68 == 0x200aef64) {
    return 0xffff;
  }
  uVar4 = 0xffff;
  iVar3 = iRam200aef68;
  do {
    iVar1 = FUN_0c4ca3c4();
    uVar5 = uVar4;
    if (iVar1 == 1) {
      uVar4 = FUN_0c4ca3d0();
    }
    do {
      iVar6 = iVar3 + 0x330;
      iVar1 = FUN_0c4c730c(iVar6);
      iVar2 = FUN_0c4c7324(iVar6);
      if (((iVar2 == 1) &&
          ((iVar2 = FUN_0c4c7344(iVar6), iVar2 == 0 ||
           (iVar2 = FUN_0c4c7344(iVar6), bVar7 = iVar1 == 1, iVar1 = iVar2, bVar7)))) ||
         (iVar1 == 1)) goto LAB_0c4cd62e;
      iVar3 = *(int *)(iVar3 + 4);
      if (iVar3 == 0x200aef64) {
        return uVar4;
      }
      if (uVar5 != 0xffff) goto LAB_0c4cd614;
      uVar5 = uVar4;
    } while (uVar4 != 0xffff);
  } while( true );
LAB_0c4cd614:
  while( true ) {
    iVar6 = iVar3 + 0x330;
    iVar1 = FUN_0c4c730c(iVar6);
    iVar2 = FUN_0c4c7324(iVar6);
    if (((iVar2 == 1) &&
        ((iVar2 = FUN_0c4c7344(iVar6), iVar2 == 0 ||
         (iVar2 = FUN_0c4c7344(iVar6), bVar7 = iVar1 == 1, iVar1 = iVar2, bVar7)))) || (iVar1 == 1))
    break;
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 == 0x200aef64) {
      return uVar4;
    }
  }
LAB_0c4cd62e:
  return (uint)*(ushort *)(iVar3 + 0xe);
}


