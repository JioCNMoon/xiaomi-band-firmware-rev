// FUN_0c34805c @ 0xc34805c  (thumb)

int * FUN_0c34805c(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int aiStack_58 [2];
  int iStack_50;
  
  if (param_1 != (int *)0x0) {
    piVar3 = *(int **)*param_1;
    piVar4 = param_1;
    piVar2 = (undefined4 *)*param_1;
    while (piVar1 = piVar3, piVar2 != param_1) {
      piVar4 = (int *)(*param_2)(piVar2[2],param_3);
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    return piVar4;
  }
  uVar6 = FUN_0ca3dfe4(0x2cbfa35c,199,0);
  piVar4 = (int *)uVar6;
  if (piVar4 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa35c,0xd4,0);
    FUN_0ca61a5c(5,aiStack_58);
    iVar5 = FUN_0ca9dd58(iStack_50,iStack_50 >> 0x1f,1000,0);
    return (int *)(aiStack_58[0] * 1000000 + iVar5);
  }
  piVar3 = *(int **)*piVar4;
  piVar2 = (undefined4 *)*piVar4;
  while( true ) {
    piVar1 = piVar3;
    if (piVar4 == piVar2) {
      return (int *)0x0;
    }
    iVar5 = (*(code *)((ulonglong)uVar6 >> 0x20))(piVar2[2],param_1);
    if (iVar5 != 0) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  return (int *)piVar2[2];
}


