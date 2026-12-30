// FUN_0c9e3b7c @ 0xc9e3b7c  (thumb)

void FUN_0c9e3b7c(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_118 [256];
  
  iVar1 = FUN_0c124528(0x2ccb80a4);
  if (iVar1 != 0) {
LAB_0c9e3b96:
    iVar2 = FUN_0c124590(iVar1);
    if (iVar2 != 0) {
      while (*(char *)(iVar2 + 1) != '.') {
        FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,0x2ccb80a4,iVar2 + 1);
        iVar2 = hostname(auStack_118);
        if (iVar2 != 0) break;
        FUN_0c130d20(6,0x2ccb89bc,0x2ccb7f08,0x2cdc0878,auStack_118);
        iVar2 = FUN_0c124590(iVar1);
        if (iVar2 == 0) goto LAB_0c9e3bdc;
      }
      goto LAB_0c9e3b96;
    }
LAB_0c9e3bdc:
    FUN_0c124564(iVar1);
  }
  return;
}


