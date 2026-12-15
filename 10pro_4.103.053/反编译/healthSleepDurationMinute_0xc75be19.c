// healthSleepDurationMinute @ 0xc75be19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthSleepDurationMinute(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = _DAT_0c75be6c;
  iVar3 = *_DAT_0c75be6c;
  if (iVar3 == 0) {
    uVar2 = _DAT_0c75be70;
  }
  else if (*(int *)(iVar3 + 0x14) == 0) {
    uVar2 = _DAT_0c75be84;
  }
  else {
    if (*(int *)(iVar3 + 0x1c) != 0) {
      (**(code **)(*(int *)(iVar3 + 0x14) + 0xc))();
      iVar3 = func_0x0c596428(**(undefined4 **)(*piVar1 + 0x1c));
      if (iVar3 == 0) {
        return 1;
      }
      return 2;
    }
    uVar2 = _LAB_0c75be88;
  }
  func_0x0ca4ef40(3,0,_DAT_0c75be80,_DAT_0c75be7c,_DAT_0c75be78,_DAT_0c75be74,uVar2);
  return 1;
}


