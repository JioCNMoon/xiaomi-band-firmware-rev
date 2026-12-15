// FUN_0c7cd940 @ 0xc7cd940  (thumb)

void FUN_0c7cd940(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)func_0x0c597408();
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    return;
  }
  iVar3 = func_0x0c596998(param_1);
  bVar1 = *(byte *)((int)piVar2 + 0x55);
  if (bVar1 < 5) {
    FUN_0ca4ef40(6,0,0x2cca002c,0x2cc91f4c,0x2cde6654,bVar1);
    if (iVar3 != 7) {
      return;
    }
    uVar4 = 1;
    if (bVar1 != 0) goto LAB_0c7cd99e;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca002c,0x2cc91f4c,0x2cde6654,0);
    if (iVar3 != 7) {
      return;
    }
  }
  uVar4 = 7;
LAB_0c7cd99e:
                    /* WARNING: Could not recover jumptable at 0x0c7cd9aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0xc))(*piVar2,uVar4);
  return;
}


