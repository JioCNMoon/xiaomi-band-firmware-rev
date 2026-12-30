// FUN_0c176714 @ 0xc176714  (thumb)

void FUN_0c176714(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0c174df8(param_1,param_2,0,param_4,param_4);
  if (param_1 == 0) {
    piVar1 = (int *)0x0;
    goto LAB_0c17674a;
  }
  if (piVar1 == (int *)0x0) goto LAB_0c17674a;
  if (piVar1 == *(int **)(param_1 + 8)) {
    iVar2 = *piVar1;
    piVar3 = piVar1;
    if (iVar2 != 0) goto LAB_0c176734;
LAB_0c176758:
    *(int *)(param_1 + 8) = *piVar3;
  }
  else {
    *(int *)piVar1[1] = *piVar1;
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      piVar3 = *(int **)(param_1 + 8);
      if (piVar1 == piVar3) goto LAB_0c176758;
LAB_0c176764:
      piVar3[1] = piVar1[1];
    }
    else {
LAB_0c176734:
      *(int *)(iVar2 + 4) = piVar1[1];
      piVar3 = *(int **)(param_1 + 8);
      if (piVar1 == piVar3) goto LAB_0c176758;
      if (*piVar1 == 0) goto LAB_0c176764;
    }
  }
  *piVar1 = 0;
  piVar1[1] = 0;
LAB_0c17674a:
  png_set_keep_unknown_chunks(piVar1);
  return;
}


