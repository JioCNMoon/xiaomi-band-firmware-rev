// FUN_0c490a3c @ 0xc490a3c  (thumb)

undefined4 FUN_0c490a3c(char *param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *apcStack_1c [2];
  
  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) && (param_1[3] == 'C')) {
    if (((param_1[4] == 'F') && (param_1[5] == 'O')) &&
       ((param_1[6] == 'R' && (param_1[7] == '\0')))) {
      piVar2 = (int *)0x2c79faf8;
      apcStack_1c[0] = (char *)0x0;
      goto LAB_0c490a4e;
    }
    if (((param_1[4] == 'C') && (param_1[5] == '+')) &&
       ((param_1[6] == '+' && ((byte)param_1[7] < 2)))) {
      if (param_1[7] == 1) {
        apcStack_1c[0] = *(char **)(param_1 + -0x20);
        piVar2 = *(int **)(apcStack_1c[0] + -0x78);
      }
      else {
        piVar2 = *(int **)(param_1 + -0x20);
        apcStack_1c[0] = param_1 + 0x58;
      }
      goto LAB_0c490a4e;
    }
  }
  apcStack_1c[0] = (char *)0x0;
  piVar2 = (int *)0x2c79fb00;
LAB_0c490a4e:
  iVar1 = (**(code **)(*piVar2 + 8))(piVar2);
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
    apcStack_1c[0] = *(char **)apcStack_1c[0];
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2,piVar2,apcStack_1c,1);
  if (iVar1 == 0) {
    return 0;
  }
  *param_4 = apcStack_1c[0];
  return uVar3;
}


