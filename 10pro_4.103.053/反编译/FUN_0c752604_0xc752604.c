// FUN_0c752604 @ 0xc752604  (thumb)

/* WARNING: Possible PIC construction at 0x0c752660: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7526c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7526c4) */

void FUN_0c752604(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (((iRam2010d340 == 0) || (iVar2 = *(int *)(iRam2010d340 + 8), iVar2 == 0)) ||
     (iVar1 = *(int *)(iRam2010d340 + 4), iVar1 == 0)) {
    return;
  }
  iVar3 = *(int *)(iRam2010d340 + 0x10);
  if (iVar3 != 0) {
    (**(code **)(iVar2 + 0xc))(iVar2);
    iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d340 + 0x10));
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    iVar1 = *(int *)(iRam2010d340 + 4);
  }
  iVar2 = func_0x0c597210(iVar1,3);
  if ((iVar2 == 0) || (iVar1 = func_0x0c596e28(iVar2,0x2cdfa0b4), iVar1 == 0)) {
    iVar2 = func_0x0c597210(*(undefined4 *)(iRam2010d340 + 4),4);
    if (iVar2 == 0) {
      return;
    }
    iVar1 = func_0x0c596e28(iVar2,0x2cdfa0b4);
    if (iVar1 == 0) {
      return;
    }
    if (iVar3 == 0) {
      uStack_20 = 0x277af7;
      uStack_28 = uStack_20;
    }
    else {
      uStack_1c = 0x222222;
      iVar3 = 0;
      uStack_28 = uStack_1c;
    }
  }
  else if (iVar3 == 0) {
    uStack_28 = 0x222222;
  }
  else {
    uStack_24 = 0x277af7;
    iVar3 = 0;
    uStack_28 = uStack_24;
  }
  (*(code *)0x2c5761)(iVar2,uStack_28,iVar3);
  return;
}


