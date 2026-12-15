// FUN_0c33afb4 @ 0xc33afb4  (thumb)

int FUN_0c33afb4(int param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return -0x18;
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33b076:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33b076;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((*(int *)(iVar1 + 0x7c) != -0x15eb6a46) && (iVar1 = FUN_0c339eb8(), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  piVar4 = *(int **)(iVar1 + 8);
  if (*(int *)(iVar1 + 0x204) == 0) {
    if ((piVar4 != (int *)0x0) && (iVar2 = *piVar4, iVar2 != 0)) goto LAB_0c33b034;
LAB_0c33b088:
    iStack_48 = 0;
  }
  else {
    (**(code **)(*(int *)(iVar1 + 0x200) + 0x10))();
    if ((piVar4 == (int *)0x0) || (iVar2 = *piVar4, iVar2 == 0)) {
LAB_0c33b07a:
      if (*(int *)(iVar1 + 0x204) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x200) + 0x18))();
      }
      goto LAB_0c33b088;
    }
LAB_0c33b034:
    iStack_48 = *(int *)(iVar2 + 4);
    if (iStack_48 == 0) goto LAB_0c33b07a;
    if (*(code **)(iStack_48 + 0x60) == (code *)0x0) {
      if (*(int *)(iVar1 + 0x204) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x200) + 0x18))();
      }
    }
    else {
      iVar2 = (**(code **)(iStack_48 + 0x60))(piVar4,param_2,param_3,param_4,param_5);
      if (*(int *)(iVar1 + 0x204) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x200) + 0x18))();
      }
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 == -10) {
        return -10;
      }
    }
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  iVar1 = FUN_0c32ec0c();
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return -10;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 != 0) {
LAB_0c33b0be:
    if (*(int *)(iVar1 + 0x1fc) != 0) {
      do {
        if (*(int *)(param_1 + 0x68) == 0) {
          iVar2 = *(int *)(iVar1 + 0x14);
          if (iVar2 == 0) goto LAB_0c33b0be;
LAB_0c33b0f0:
          if (*(code **)(iVar2 + 0x24) != (code *)0x0) {
            (**(code **)(iVar2 + 0x24))(iVar2,1000);
          }
        }
        else {
          FUN_0ca458ec(0x200d33d4,0xc335e21);
          if (iRam200d33f4 < 0) {
LAB_0c33b196:
            iVar2 = 0x200d32bc;
          }
          else {
            iVar2 = FUN_0ca53bbc();
            if (iVar2 == 0) {
              iVar2 = ps_record_2(1,0xe4);
              if (iVar2 == 0) goto LAB_0c33b196;
              *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
              FUN_0ca53bec(iRam200d33f4,iVar2);
            }
          }
          (**(code **)(*(int *)(iVar2 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
          iVar2 = *(int *)(iVar1 + 0x14);
          if (iVar2 != 0) goto LAB_0c33b0f0;
        }
        if (*(int *)(param_1 + 0x68) == 0) goto LAB_0c33b0be;
        iVar2 = FUN_0c32ec0c();
        (**(code **)(*(int *)(iVar2 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
        if (*(int *)(iVar1 + 0x1fc) == 0) break;
      } while( true );
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  if ((int)param_3 < 0) {
    param_3 = param_2;
    if (*param_2 != '\0') {
      do {
        if (param_3[1] == '\0') {
          param_3 = param_3 + (1 - (int)param_2);
          goto joined_r0x0c33b208;
        }
        if (param_3[2] == '\0') {
          param_3 = param_3 + (2 - (int)param_2);
          goto joined_r0x0c33b208;
        }
        if (param_3[3] == '\0') {
          param_3 = param_3 + (3 - (int)param_2);
          goto joined_r0x0c33b208;
        }
        param_3 = param_3 + 4;
      } while (*param_3 != '\0');
      param_3 = param_3 + -(int)param_2;
      goto joined_r0x0c33b208;
    }
  }
  else {
joined_r0x0c33b208:
    if (param_3 != (char *)0x0) {
      iVar1 = (**(code **)(iStack_48 + 0x2c))(uVar3,param_2,param_3,1);
      if (iVar1 == 0) {
        if (param_4 == 0) {
          iVar1 = (**(code **)(iStack_48 + 0x50))(uVar3,param_5);
        }
        else {
          iStack_30 = *param_5;
          uStack_2c = 3;
          iStack_3c = iVar1;
          iStack_38 = param_4;
          iStack_34 = iVar1;
          iVar1 = (**(code **)(iStack_48 + 0x54))(uVar3,0xc330fc9,&iStack_3c);
          *param_5 = iStack_34;
          param_5[1] = 0;
          FUN_0c32fc2c(&iStack_3c);
        }
      }
      goto LAB_0c33b16e;
    }
  }
  FUN_0c331134(param_1,0x2cbf85cc);
  iVar1 = -3;
LAB_0c33b16e:
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar2 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar2 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
    return iVar1;
  }
  return iVar1;
}


