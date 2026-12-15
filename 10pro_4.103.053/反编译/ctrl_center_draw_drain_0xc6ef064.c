// ctrl_center_draw_drain @ 0xc6ef064  (thumb)

void ctrl_center_draw_drain(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uStack_24;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c54c764(0x2cbcd724,1);
    if (iVar1 == 0) {
      bVar6 = 3;
    }
    else {
      iVar1 = FUN_0c54c764(0x2cbcd710,1);
      if (iVar1 != 0) goto LAB_0c6ef086;
      bVar6 = 4;
    }
    uStack_24 = (uint)bVar6;
    *(uint *)(param_1 + 0x50) = uStack_24;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    (*(code *)0x1c0658c5)(param_1 + 0x30,param_1 + 0x50);
    return;
  }
LAB_0c6ef086:
  iVar2 = *(int *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x28);
  FUN_0ca4ef40(6,0,0x2ccc32a4,0x2ccc2e70,0x2cdfb01c);
  iVar1 = func_0x0c597308(0x200eb140);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    piVar3 = (int *)func_0x0c597308(iVar1);
    if ((piVar3 != (int *)0x0) && (iVar4 == piVar3[1] && iVar2 == *piVar3)) break;
    iVar1 = func_0x0c597628(0x200eb140,iVar1);
  }
  iVar2 = func_0x0c597308(iVar1);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (iVar5 == *(int *)(iVar2 + 8)) break;
    iVar2 = func_0x0c597628(iVar1);
  }
  if (*(code **)(iVar2 + 0x44) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c8a3370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x44))(iVar2,*(undefined4 *)(iVar2 + 0x68));
  return;
}


