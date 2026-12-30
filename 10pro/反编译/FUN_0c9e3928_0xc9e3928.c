// FUN_0c9e3928 @ 0xc9e3928  (thumb)

void FUN_0c9e3928(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  iVar1 = FUN_0c124528(0x2ccb847c);
  if (iVar1 != 0) {
LAB_0c9e3936:
    iVar2 = FUN_0c124590(iVar1);
    if (iVar2 != 0) {
      while (uVar4 = (uint)*(byte *)(iVar2 + 1), uVar4 != 0) {
        pbVar3 = (byte *)(iVar2 + 1);
        do {
          if (9 < uVar4 - 0x30) goto LAB_0c9e3936;
          pbVar3 = pbVar3 + 1;
          uVar4 = (uint)*pbVar3;
        } while (uVar4 != 0);
        FUN_0c9e32e8();
        iVar2 = FUN_0c124590(iVar1);
        if (iVar2 == 0) goto LAB_0c9e3964;
      }
      goto LAB_0c9e3936;
    }
LAB_0c9e3964:
    FUN_0c124564(iVar1);
  }
  return;
}


