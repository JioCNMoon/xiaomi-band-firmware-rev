// healthSleepDuration @ 0xc75bd31  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthSleepDuration(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = _DAT_0c75bd84;
  iVar3 = *_DAT_0c75bd84;
  if (iVar3 == 0) {
    uVar2 = _DAT_0c75bd88;
  }
  else if (*(int *)(iVar3 + 0x14) == 0) {
    uVar2 = _DAT_0c75bd9c;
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
    uVar2 = _DAT_0c75bda0;
  }
  func_0x0ca4ef40(3,0,_DAT_0c75bd98,_DAT_0c75bd94,_DAT_0c75bd90,_DAT_0c75bd8c,uVar2);
  return 1;
}


