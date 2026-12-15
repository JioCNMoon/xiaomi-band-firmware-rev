// FUN_0c7fc1ec @ 0xc7fc1ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c7fc252: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7fc256) */
/* WARNING: Removing unreachable block (ram,0x0c7fc262) */
/* WARNING: Removing unreachable block (ram,0x0c7fc264) */
/* WARNING: Removing unreachable block (ram,0x0c7fc268) */
/* WARNING: Removing unreachable block (ram,0x0c7fc272) */
/* WARNING: Removing unreachable block (ram,0x0c7fc274) */

void FUN_0c7fc1ec(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = func_0x0c596998();
  piVar1 = piRam20113f84;
  if (uVar3 == 8) {
    uVar6 = 0x20113ef4;
    uVar5 = func_0x0c597770();
SUB_0c5968d0:
    (*(code *)0x1c053829)(uVar5,uVar6);
    return;
  }
  if (uVar3 < 9) {
    if (uVar3 == 1) {
      uVar5 = func_0x0c597770();
      uVar6 = 0x20113efc;
      goto SUB_0c5968d0;
    }
    if (uVar3 != 7) {
      return;
    }
    if (piRam20113f84 == (int *)0x0) {
      return;
    }
  }
  else {
    if ((uVar3 != 0x27) || (piRam20113f84 == (int *)0x0)) {
      return;
    }
    iVar4 = *piRam20113f84;
    piRam20113f84 = (int *)0x0;
    uRam20113f05 = 0;
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x28))();
      (**(code **)(*piVar1 + 0x10))();
      FUN_0c7f5fcc(*piVar1);
    }
    func_0x0c596b38(piVar1);
  }
  iVar4 = iRam20116f3c;
  cVar2 = cRam20116f38;
  if ((iRam20116f3c != 0) && (cRam20116f38 == '\0')) {
    cRam20116f38 = 1;
    uVar5 = FUN_0c8fcb48();
    func_0x0c596f08(iVar4,uVar5);
    func_0x0c5972e8(iRam20116f3c);
    FUN_0c8aaca4(iRam20116f3c,0);
    cRam20116f38 = cVar2;
    return;
  }
  return;
}


