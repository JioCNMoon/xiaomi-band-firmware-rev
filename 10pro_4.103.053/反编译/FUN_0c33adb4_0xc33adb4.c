// FUN_0c33adb4 @ 0xc33adb4  (thumb)

undefined4
FUN_0c33adb4(int param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0ca458ec(0x200d33d4,0xc335e21);
    if (iRam200d33f4 < 0) {
LAB_0c33aed0:
      iVar1 = 0x200d32bc;
    }
    else {
      iVar1 = FUN_0ca53bbc();
      if (iVar1 == 0) {
        iVar1 = ps_record_2(1,0xe4);
        if (iVar1 == 0) goto LAB_0c33aed0;
        *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar1);
      }
    }
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33aedc:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33aedc;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xfffffff6;
  }
  if (0 < *(int *)(param_1 + 0x74)) {
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar1 = FUN_0c32ec0c();
      (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
    }
    return 0xfffffff2;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x58) + 8);
  pcVar4 = *(code **)(*(int *)(*piVar2 + 4) + 0x20);
  if (pcVar4 == (code *)0x0) {
    FUN_0c331134(param_1,0x2cbf8588);
    uVar3 = 0xffffffef;
  }
  else {
    if ((int)param_3 < 0) {
      param_3 = param_2;
      if (*param_2 != '\0') {
        do {
          if (param_3[1] == '\0') {
            param_3 = param_3 + (1 - (int)param_2);
            goto joined_r0x0c33aec0;
          }
          if (param_3[2] == '\0') {
            param_3 = param_3 + (2 - (int)param_2);
            goto joined_r0x0c33aec0;
          }
          if (param_3[3] == '\0') {
            param_3 = param_3 + (3 - (int)param_2);
            goto joined_r0x0c33aec0;
          }
          param_3 = param_3 + 4;
        } while (*param_3 != '\0');
        param_3 = param_3 + -(int)param_2;
        goto joined_r0x0c33aec0;
      }
    }
    else {
joined_r0x0c33aec0:
      if (param_3 != (char *)0x0) {
        uVar3 = (*pcVar4)(piVar2,param_2,param_3,param_4,param_5,param_6);
        goto LAB_0c33ae68;
      }
    }
    FUN_0c331134(param_1,0x2cbf85cc);
    uVar3 = 0xfffffffd;
  }
LAB_0c33ae68:
  if (*(int *)(param_1 + 0x68) == 0) {
    return uVar3;
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
      return uVar3;
    }
    iVar1 = ps_record_2(1,0xe4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
      goto LAB_0c33aee4;
    }
  }
  iVar1 = 0x200d32bc;
LAB_0c33aee4:
  (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
  return uVar3;
}


