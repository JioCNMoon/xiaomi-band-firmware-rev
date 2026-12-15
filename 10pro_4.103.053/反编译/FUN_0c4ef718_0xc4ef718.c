// FUN_0c4ef718 @ 0xc4ef718  (thumb)

void FUN_0c4ef718(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar8;
  int iStack_18;
  int in_stack_ffffffec;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  piVar8 = *(int **)(*(int *)(param_1 + 4) + 4);
  if (piVar8 == (int *)0x0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 0:
    if ((int *)piVar8[0x3d] == (int *)0x0) {
      return;
    }
    (**(code **)(*(int *)piVar8[0x3d] + 0x28))();
    FUN_0c4ef17c(piVar8,0x68,0);
    piVar8[0x65] = 3;
    FUN_0c9b19f4(&iStack_18);
    piVar8[0x48] = iStack_18;
    piVar8[0x49] = in_stack_ffffffec;
    return;
  case 1:
    if (piVar8[0x3d] == 0) {
      return;
    }
    piVar8[0x65] = 1;
    *(undefined1 *)((int)piVar8 + 0xc6) = 1;
    (**(code **)(*(int *)piVar8[0x3d] + 0x24))();
    iVar7 = 0x67;
    break;
  case 2:
  case 3:
    FUN_0c4c0180(0);
    FUN_0ca4ef40(6,0,0x2cc22e0c,0x2ccc3b58,0x189);
    if ((int *)piVar8[0x3d] != (int *)0x0) {
      (**(code **)(*(int *)piVar8[0x3d] + 0x2c))();
    }
    *(undefined4 *)(piVar8[9] + 4) = 0;
    FUN_0ca4ef40(6,0,0x2cc22e34,0x2ccc3b58,0x196);
    cVar1 = (char)piVar8[0x31];
    while (cVar1 != '\0') {
      FUN_0c4eef18(piVar8);
      cVar1 = (char)piVar8[0x31];
    }
    if ((piVar8[0x27] != piVar8[0x29]) && (piVar8[0x1c] != 0)) {
      FUN_0c5295e8();
    }
    FUN_0c4ef434(piVar8);
    if (*(code **)(*piVar8 + 4) == (code *)0xc4ecba9) {
      FUN_0c4ec1e0();
      FUN_0c9c1e9c(piVar8,0x1a0);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0c4ef704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar8 + 4))(piVar8);
    return;
  case 4:
    iVar7 = 0xce;
    break;
  default:
    return;
  }
  piVar4 = (int *)piVar8[3];
  piVar3 = (int *)*piVar4;
  while (piVar2 = piVar3, piVar4 != piVar8 + 3) {
    (**(code **)(piVar4[-1] + 8))(piVar4 + -1,piVar8 + 2,iVar7,0);
    piVar3 = (int *)*piVar2;
    piVar4 = piVar2;
  }
  iVar5 = piVar8[0x18];
  if ((iVar5 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar5 + 4), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
  if (iVar7 == 0x65) {
                    /* WARNING: Could not recover jumptable at 0x0c4ef1f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar5,7,0);
    return;
  }
  if (iVar7 != 0x66) {
    if (iVar7 == 0x67) {
      uVar6 = 9;
    }
    else if (iVar7 == 0x68) {
      uVar6 = 10;
    }
    else if (iVar7 == 0x69) {
      uVar6 = 0xb;
    }
    else {
      if (iVar7 != 0x6a) {
        return;
      }
      uVar6 = 3;
    }
                    /* WARNING: Could not recover jumptable at 0x0c4ef1d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(iVar5,uVar6,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c4ef200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5,8,0);
  return;
}


