// FUN_0c3860f0 @ 0xc3860f0  (thumb)

undefined4 FUN_0c3860f0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int aiStack_14 [2];
  
  piVar2 = (int *)param_1[0xf];
  while( true ) {
    if (piVar2 == param_1 + 0xe) {
      aiStack_14[0] = param_2;
      create_zoon_view(piVar2,aiStack_14);
      iVar1 = aiStack_14[0];
      *(int **)(aiStack_14[0] + 0x34) = param_1;
      (**(code **)(*param_1 + 0x128))(param_1);
      (**(code **)(*param_1 + 300))(param_1,iVar1);
      return 0;
    }
    if (piVar2[2] == param_2) break;
    piVar2 = (int *)piVar2[1];
  }
  return 2;
}


