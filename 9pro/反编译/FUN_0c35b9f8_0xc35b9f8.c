// FUN_0c35b9f8 @ 0xc35b9f8  (thumb)

void FUN_0c35b9f8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    for (iVar2 = *(int *)(param_1 + 8); iVar2 != param_1 + 4; iVar2 = *(int *)(iVar2 + 4)) {
      *(undefined1 *)(*(int *)(iVar2 + 8) + 4) = 1;
      piVar1 = *(int **)(*(int *)(iVar2 + 8) + 0x14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x38))(piVar1,0);
      }
    }
  }
  else {
    piVar1 = *(int **)(param_2 + 0x14);
    *(undefined1 *)(param_2 + 4) = 1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(piVar1,0,param_3,*(code **)(*piVar1 + 0x38),param_4);
    }
  }
  if (param_3 == 0) {
    FUN_0c35b9ce(param_1);
  }
  else {
    FUN_0c09ba60(param_1 + 0x10);
  }
  return;
}


