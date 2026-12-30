// FUN_0c2dc1e4 @ 0xc2dc1e4  (thumb)

int FUN_0c2dc1e4(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return -0x18;
  }
  if (((*(int *)(param_1 + 0x68) != 0) && ((**(code **)(iRam200c9e14 + 0x10))(), 1 < uRam200c9e1c))
     && (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return -10;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4);
  if (*(int *)(iVar2 + 0x44) == 0) {
    FUN_0c2d3228(param_1,0x2cb50e98);
    iVar1 = -0x11;
    goto LAB_0c2dc246;
  }
  if ((int)param_3 < 0) {
    param_3 = param_2;
    if (*param_2 != '\0') {
      do {
        if (param_3[1] == '\0') {
          param_3 = param_3 + (1 - (int)param_2);
          goto joined_r0x0c2dc27e;
        }
        if (param_3[2] == '\0') {
          param_3 = param_3 + (2 - (int)param_2);
          goto joined_r0x0c2dc27e;
        }
        if (param_3[3] == '\0') {
          param_3 = param_3 + (3 - (int)param_2);
          goto joined_r0x0c2dc27e;
        }
        param_3 = param_3 + 4;
      } while (*param_3 != '\0');
      param_3 = param_3 + -(int)param_2;
      goto joined_r0x0c2dc27e;
    }
  }
  else {
joined_r0x0c2dc27e:
    if (param_3 != (char *)0x0) {
      iVar1 = (**(code **)(iVar2 + 0x2c))(uVar3,param_2,param_3,1,param_4);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(iVar2 + 0x44))(uVar3);
      }
      goto LAB_0c2dc246;
    }
  }
  FUN_0c2d3228(param_1,0x2cb50e8c);
  iVar1 = -3;
LAB_0c2dc246:
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(iRam200c9e14 + 0x18))();
  }
  return iVar1;
}


