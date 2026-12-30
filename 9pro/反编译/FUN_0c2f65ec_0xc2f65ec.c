// FUN_0c2f65ec @ 0xc2f65ec  (thumb)

void FUN_0c2f65ec(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *param_2;
  piVar1 = (int *)iVar2;
  piVar4 = (int *)0;
  while ((piVar3 = piVar1, piVar3 != (int *)0x0 && ((uint)piVar3[1] < (uint)param_1[1]))) {
    piVar4 = piVar3;
    piVar1 = (int *)*piVar3;
  }
  if (piVar4 == (int *)0x0) {
    *param_1 = iVar2;
    if (iVar2 == 0) {
      param_2[1] = (int)param_1;
    }
    *param_2 = (int)param_1;
  }
  else {
    FUN_0c064840(piVar4,param_1,param_2,piVar3,param_4);
  }
  return;
}


