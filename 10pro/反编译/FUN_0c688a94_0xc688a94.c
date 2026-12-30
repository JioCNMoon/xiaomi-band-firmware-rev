// FUN_0c688a94 @ 0xc688a94  (thumb)

undefined4
FUN_0c688a94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  int *apiStack_1c [3];
  
  uVar1 = FUN_0c688bb4();
  uVar7 = FUN_0c67f790(uVar1,param_2,param_3);
  piVar4 = (int *)((ulonglong)uVar7 >> 0x20);
  pcVar2 = (char *)uVar7;
  if ((((*pcVar2 == 'G') && (pcVar2[1] == 'N')) && (pcVar2[2] == 'U')) && (pcVar2[3] == 'C')) {
    if (pcVar2[4] == 'F') {
      if (((pcVar2[5] == 'O') && (pcVar2[6] == 'R')) && (pcVar2[7] == '\0')) {
        piVar6 = (int *)0x2cd5370c;
        apiStack_1c[0] = (int *)0x0;
        goto LAB_0c688ab2;
      }
    }
    else if (((pcVar2[4] == 'C') && (pcVar2[5] == '+')) &&
            ((pcVar2[6] == '+' && ((byte)pcVar2[7] < 2)))) {
      piVar5 = *(int **)(pcVar2 + -0x20);
      if (pcVar2[7] == 1) {
        piVar6 = (int *)piVar5[-0x1e];
        apiStack_1c[0] = piVar5;
      }
      else {
        apiStack_1c[0] = (int *)(pcVar2 + 0x58);
        piVar6 = piVar5;
      }
      goto LAB_0c688ab2;
    }
  }
  apiStack_1c[0] = (int *)0x0;
  piVar6 = (int *)0x2cd53738;
LAB_0c688ab2:
  iVar3 = (**(code **)(*piVar6 + 8))(piVar6);
  if (iVar3 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
    apiStack_1c[0] = (int *)*apiStack_1c[0];
  }
  iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4,piVar6,apiStack_1c,1);
  if (iVar3 == 0) {
    return 0;
  }
  *param_4 = apiStack_1c[0];
  return uVar1;
}


