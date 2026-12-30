// FUN_0c717fd0 @ 0xc717fd0  (thumb)

uint FUN_0c717fd0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (iRam200e16e0 == 0x200e16dc) {
    uVar3 = 0xffff;
  }
  else {
    iVar4 = iRam200e16e0;
    uVar5 = 0xffff;
    do {
      uVar3 = uVar5;
      if ((uVar5 == 0xffff) && (iVar1 = FUN_0c714904(), iVar1 == 1)) {
        uVar3 = FUN_0c714910();
      }
      iVar6 = iVar4 + 0x3c;
      iVar1 = FUN_0c710ef4(iVar6);
      iVar2 = FUN_0c710f0c(iVar6);
      if (((iVar2 == 1) &&
          ((iVar2 = FUN_0c710f2c(iVar6), iVar2 == 0 || (iVar2 = FUN_0c710f2c(iVar6), iVar2 == 1))))
         || (iVar1 == 1)) goto LAB_0c718030;
      iVar4 = *(int *)(iVar4 + 4);
      if (iVar4 == 0x200e16dc) {
        return uVar3;
      }
      bVar7 = uVar5 == 0xffff;
      uVar5 = uVar3;
    } while (bVar7);
    do {
      iVar6 = iVar4 + 0x3c;
      iVar1 = FUN_0c710ef4(iVar6);
      iVar2 = FUN_0c710f0c(iVar6);
      if (((iVar2 == 1) &&
          ((iVar2 = FUN_0c710f2c(iVar6), iVar2 == 0 || (iVar2 = FUN_0c710f2c(iVar6), iVar2 == 1))))
         || (iVar1 == 1)) {
LAB_0c718030:
        return (uint)*(ushort *)(iVar4 + 0xe);
      }
      iVar4 = *(int *)(iVar4 + 4);
    } while (iVar4 != 0x200e16dc);
  }
  return uVar3;
}


