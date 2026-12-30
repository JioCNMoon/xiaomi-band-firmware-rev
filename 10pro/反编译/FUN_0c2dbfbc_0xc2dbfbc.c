// FUN_0c2dbfbc @ 0xc2dbfbc  (thumb)

undefined4
FUN_0c2dbfbc(int param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return 0xffffffe8;
  }
  if (((*(int *)(param_1 + 0x68) != 0) && ((**(code **)(iRam200c9e14 + 0x10))(), 1 < uRam200c9e1c))
     && (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return 0xfffffff6;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x58) + 8);
  pcVar3 = *(code **)(*(int *)(*piVar1 + 4) + 0x20);
  if (pcVar3 == (code *)0x0) {
    FUN_0c2d3228(param_1,0x2cb50e48);
    uVar2 = 0xffffffef;
    goto LAB_0c2dc01e;
  }
  if ((int)param_3 < 0) {
    param_3 = param_2;
    if (*param_2 != '\0') {
      do {
        if (param_3[1] == '\0') {
          param_3 = param_3 + (1 - (int)param_2);
          goto joined_r0x0c2dc058;
        }
        if (param_3[2] == '\0') {
          param_3 = param_3 + (2 - (int)param_2);
          goto joined_r0x0c2dc058;
        }
        if (param_3[3] == '\0') {
          param_3 = param_3 + (3 - (int)param_2);
          goto joined_r0x0c2dc058;
        }
        param_3 = param_3 + 4;
      } while (*param_3 != '\0');
      param_3 = param_3 + -(int)param_2;
      goto joined_r0x0c2dc058;
    }
  }
  else {
joined_r0x0c2dc058:
    if (param_3 != (char *)0x0) {
      uVar2 = (*pcVar3)(piVar1,param_2,param_3,param_4,param_5,param_6);
      goto LAB_0c2dc01e;
    }
  }
  FUN_0c2d3228(param_1,0x2cb50e8c);
  uVar2 = 0xfffffffd;
LAB_0c2dc01e:
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(iRam200c9e14 + 0x18))();
  }
  return uVar2;
}


