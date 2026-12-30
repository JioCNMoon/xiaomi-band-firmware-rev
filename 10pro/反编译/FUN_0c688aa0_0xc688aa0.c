// FUN_0c688aa0 @ 0xc688aa0  (thumb)

undefined4 FUN_0c688aa0(char *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *apiStack_1c [2];
  
  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) && (param_1[3] == 'C')) {
    if (param_1[4] == 'F') {
      if (((param_1[5] == 'O') && (param_1[6] == 'R')) && (param_1[7] == '\0')) {
        piVar3 = (int *)0x2cd5370c;
        apiStack_1c[0] = (int *)0x0;
        goto LAB_0c688ab2;
      }
    }
    else if (((param_1[4] == 'C') && (param_1[5] == '+')) &&
            ((param_1[6] == '+' && ((byte)param_1[7] < 2)))) {
      piVar2 = *(int **)(param_1 + -0x20);
      if (param_1[7] == 1) {
        piVar3 = (int *)piVar2[-0x1e];
        apiStack_1c[0] = piVar2;
      }
      else {
        apiStack_1c[0] = (int *)(param_1 + 0x58);
        piVar3 = piVar2;
      }
      goto LAB_0c688ab2;
    }
  }
  apiStack_1c[0] = (int *)0x0;
  piVar3 = (int *)0x2cd53738;
LAB_0c688ab2:
  iVar1 = (**(code **)(*piVar3 + 8))(piVar3);
  if (iVar1 == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
    apiStack_1c[0] = (int *)*apiStack_1c[0];
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,piVar3,apiStack_1c,1);
  if (iVar1 == 0) {
    return 0;
  }
  *param_4 = apiStack_1c[0];
  return uVar4;
}


