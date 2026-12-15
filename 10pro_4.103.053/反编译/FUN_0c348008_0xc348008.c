// FUN_0c348008 @ 0xc348008  (thumb)

int * FUN_0c348008(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  int aiStack_68 [2];
  int iStack_60;
  
  if (param_1 != (int *)0x0) {
    piVar6 = *(int **)*param_1;
    piVar4 = (int *)*param_1;
    while( true ) {
      piVar2 = piVar6;
      if (param_1 == piVar4) {
        return param_1;
      }
      if (piVar4[2] == param_2) break;
      piVar6 = (int *)*piVar2;
      piVar4 = piVar2;
    }
    piVar6 = (int *)piVar4[1];
    piVar2[1] = (int)piVar6;
    *piVar6 = *piVar4;
    *piVar4 = 0;
    piVar4[1] = 0;
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(piVar4[2]);
    }
    piVar4 = (int *)FUN_0ca57f88(piVar4);
    param_1[2] = param_1[2] + -1;
    return piVar4;
  }
  uVar7 = FUN_0ca3dfe4(0x2cbfa35c,0x98,0);
  piVar4 = (int *)uVar7;
  if (piVar4 != (int *)0x0) {
    piVar3 = *(int **)*piVar4;
    piVar6 = piVar4;
    piVar2 = (undefined4 *)*piVar4;
    while (piVar1 = piVar3, piVar2 != piVar4) {
      piVar6 = (int *)(*(code *)((ulonglong)uVar7 >> 0x20))(piVar2[2],param_1);
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    return piVar6;
  }
  uVar7 = FUN_0ca3dfe4(0x2cbfa35c,199,0,&UNK_0c3481cc);
  piVar6 = (int *)uVar7;
  if (piVar6 != (int *)0x0) {
    piVar3 = *(int **)*piVar6;
    piVar2 = (undefined4 *)*piVar6;
    while( true ) {
      piVar1 = piVar3;
      if (piVar6 == piVar2) {
        return (int *)0x0;
      }
      iVar5 = (*(code *)((ulonglong)uVar7 >> 0x20))(piVar2[2],piVar4);
      if (iVar5 != 0) break;
      piVar3 = (int *)*piVar1;
      piVar2 = piVar1;
    }
    return (int *)piVar2[2];
  }
  FUN_0ca3dfe4(0x2cbfa35c,0xd4,0);
  FUN_0ca61a5c(5,aiStack_68);
  iVar5 = FUN_0ca9dd58(iStack_60,iStack_60 >> 0x1f,1000,0);
  return (int *)(aiStack_68[0] * 1000000 + iVar5);
}


