// FUN_0c34e480 @ 0xc34e480  (thumb)

undefined4 FUN_0c34e480(int param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == (int *)0x0) {
    FUN_0c06b0e8(6,0x2c706a7a,0x2c706a6b,0x2c706a67);
    uVar1 = 2;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x38);
    do {
      piVar3 = piVar2;
      if (piVar3 == *(int **)(param_1 + 0x3c)) goto LAB_0c34e4ca;
      piVar2 = piVar3 + 1;
    } while ((int *)*piVar3 != param_2);
    iVar4 = (int)*(int **)(param_1 + 0x3c) - (int)piVar2;
    if (iVar4 != 0) {
      func_0x0c434b28(piVar3,piVar2,iVar4);
    }
    *(int *)(param_1 + 0x3c) = (int)piVar3 + iVar4;
    (**(code **)(*param_2 + 4))(param_2);
LAB_0c34e4ca:
    uVar1 = 0;
  }
  return uVar1;
}


