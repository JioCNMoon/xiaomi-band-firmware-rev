// FUN_0c74f880 @ 0xc74f880  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */
/* WARNING: Removing unreachable block (ram,0x0c7420cc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c74f880(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = _FUN_0c74f8d8;
  if (*_FUN_0c74f8d8 == 0) {
    uVar4 = 0x2cdda388;
  }
  else {
    FUN_0c72cf30(*_FUN_0c74f8d8 + 0x10);
    FUN_0c72cf30(*piVar1 + 0xc);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 8);
      *(undefined1 *)(iVar3 + 0x41) = 0;
      if (iVar2 != 0) {
        FUN_0c88a7c0();
        func_0x0c596038(iVar2);
        (*(code *)0x1c02cdb5)(iVar2);
        return;
      }
      return;
    }
    uVar4 = 0x2cdda430;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar4,0x2cc87ac8,0x2cc52434);
  return;
}


