// FUN_0c7c2a4c @ 0xc7c2a4c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7ad466) */
/* WARNING: Removing unreachable block (ram,0x0c7ad098) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c7c2a4c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam200eade4 + 0x20))();
  if ((iVar1 == 0) ||
     ((iVar2 = func_0x0c596168(iVar1,0x2cde4694), iVar2 == 0 &&
      (iVar1 = FUN_0c7c19f0(iVar1), iVar1 == 0)))) {
    FUN_0ca4ef40(4,0,0x2cc9d64c,0x2cc92be8,0x2cde5ccc);
    return;
  }
  iVar2 = func_0x0c596168(iVar1,0x2cde4694);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a9b4,0x2cca1904,0x2cde4668);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x560);
    if (iVar1 != 0) {
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 0x34) == 0) {
        return;
      }
      func_0x0c5963f0(*(int *)(iVar1 + 0x34),iVar1);
      FUN_0c7ad0c4();
      iVar1 = *(int *)(iVar1 + 0x34);
      if (iVar1 == 0) {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x38);
      if ((*(int *)(iVar1 + 0x40) != 0) && (FUN_0c87ee40(), iVar2 != 0)) {
        (*(code *)0x1c029345)(iVar2,1);
        return;
      }
      return;
    }
  }
  return;
}


