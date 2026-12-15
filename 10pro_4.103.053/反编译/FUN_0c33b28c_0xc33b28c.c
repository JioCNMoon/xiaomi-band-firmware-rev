// FUN_0c33b28c @ 0xc33b28c  (thumb)

int FUN_0c33b28c(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return -0x18;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0ca458ec(0x200d33d4,0xc335e21,0xdb7c2712,*(int *)(param_1 + 0x68),param_4);
    if (iRam200d33f4 < 0) {
LAB_0c33b38e:
      iVar1 = 0x200d32bc;
    }
    else {
      iVar1 = FUN_0ca53bbc();
      if (iVar1 == 0) {
        iVar1 = ps_record_2(1,0xe4);
        if (iVar1 == 0) goto LAB_0c33b38e;
        *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar1);
      }
    }
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33b398:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      iVar2 = iRam200d33f4;
      if (iVar1 == 0) goto LAB_0c33b398;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iVar2,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return -10;
  }
  if (0 < *(int *)(param_1 + 0x74)) {
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar1 = FUN_0c32ec0c();
      (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
    }
    return -0xe;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  iVar1 = *(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4);
  if (*(int *)(iVar1 + 0x44) == 0) {
    FUN_0c331134(param_1,0x2cbf85d8);
    iVar2 = -0x11;
    goto LAB_0c33b33a;
  }
  if ((int)param_3 < 0) {
    param_3 = param_2;
    if (*param_2 != '\0') {
      do {
        if (param_3[1] == '\0') {
          param_3 = param_3 + (1 - (int)param_2);
          goto joined_r0x0c33b37e;
        }
        if (param_3[2] == '\0') {
          param_3 = param_3 + (2 - (int)param_2);
          goto joined_r0x0c33b37e;
        }
        if (param_3[3] == '\0') {
          param_3 = param_3 + (3 - (int)param_2);
          goto joined_r0x0c33b37e;
        }
        param_3 = param_3 + 4;
      } while (*param_3 != '\0');
      param_3 = param_3 + -(int)param_2;
      goto joined_r0x0c33b37e;
    }
  }
  else {
joined_r0x0c33b37e:
    if (param_3 != (char *)0x0) {
      iVar2 = (**(code **)(iVar1 + 0x2c))(uVar3,param_2,param_3,1);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(iVar1 + 0x44))(uVar3);
      }
      goto LAB_0c33b33a;
    }
  }
  FUN_0c331134(param_1,0x2cbf85cc);
  iVar2 = -3;
LAB_0c33b33a:
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
  }
  return iVar2;
}


