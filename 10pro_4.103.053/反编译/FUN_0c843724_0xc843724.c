// FUN_0c843724 @ 0xc843724  (thumb)

/* WARNING: Possible PIC construction at 0x0c843758: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c84375c) */

void FUN_0c843724(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((iRam20116108 != 0) && (iRam20116104 != 0)) {
    iVar3 = iRam20116104 + 0x1000;
    piVar1 = (int *)(iRam20116104 + 0x14ac);
    *(undefined4 *)(iRam20116104 + 0x14bc) = 0;
    if (*piVar1 != 0) {
      func_0x0c596cf0(*piVar1,1);
      iVar3 = iRam20116104 + 0x1000;
    }
    iVar2 = *(int *)(iVar3 + 0x4b4);
    if ((iVar2 != 0) || (iVar2 = *(int *)(iVar3 + 0x4b8), iVar2 != 0)) {
      (*(code *)0x1c029345)(iVar2,1);
      return;
    }
  }
  return;
}


