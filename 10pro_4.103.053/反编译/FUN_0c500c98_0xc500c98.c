// FUN_0c500c98 @ 0xc500c98  (thumb)

void FUN_0c500c98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piStack_28;
  int *piStack_24;
  
  piStack_24 = (int *)FUN_0c9c1e5c(0x28);
  if (piStack_24 == (int *)0x0) {
    piVar3 = (int *)0x10;
  }
  else {
    piStack_24[1] = 0;
    piStack_24[2] = 0;
    piVar3 = piStack_24 + 4;
    *piStack_24 = 0x2cdb991c;
    FUN_0c4efbb0(piVar3,*(undefined4 *)(param_1 + 0x28),param_3,param_4,0x300000000);
  }
  piStack_28 = piVar3;
  FUN_0c500ae8(param_1,param_2,&piStack_28);
  piVar3 = piStack_24;
  if ((piStack_24 == (int *)0x0) || (iVar1 = piStack_24[1], piStack_24[1] = iVar1 + -1, iVar1 != 0))
  {
    return;
  }
  (**(code **)(*piStack_24 + 8))(piStack_24);
  piVar2 = piVar3 + 2;
  if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x10))();
    return;
  }
  return;
}


