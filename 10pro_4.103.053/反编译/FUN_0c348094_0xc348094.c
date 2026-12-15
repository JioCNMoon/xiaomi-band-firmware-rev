// FUN_0c348094 @ 0xc348094  (thumb)

int FUN_0c348094(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int aiStack_40 [2];
  int iStack_38;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa35c,0xd4,0);
    FUN_0ca61a5c(5,aiStack_40);
    iVar4 = FUN_0ca9dd58(iStack_38,iStack_38 >> 0x1f,1000,0);
    return aiStack_40[0] * 1000000 + iVar4;
  }
  piVar3 = *(int **)*param_1;
  piVar2 = (undefined4 *)*param_1;
  while( true ) {
    piVar1 = piVar3;
    if (param_1 == piVar2) {
      return 0;
    }
    iVar4 = (*param_2)(piVar2[2],param_3);
    if (iVar4 != 0) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return piVar2[2];
}


