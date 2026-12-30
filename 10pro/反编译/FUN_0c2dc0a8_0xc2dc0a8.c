// FUN_0c2dc0a8 @ 0xc2dc0a8  (thumb)

int FUN_0c2dc0a8(int param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return -0x18;
  }
  if (((*(int *)(param_1 + 0x68) != 0) && ((**(code **)(iRam200c9e14 + 0x10))(), 1 < uRam200c9e1c))
     && (*(int *)(param_1 + 0x80) != -0x2483d8ee)) {
    return -10;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4);
  if ((int)param_3 < 0) {
    param_3 = param_2;
    if (*param_2 != '\0') {
      do {
        if (param_3[1] == '\0') {
          param_3 = param_3 + (1 - (int)param_2);
          goto joined_r0x0c2dc152;
        }
        if (param_3[2] == '\0') {
          param_3 = param_3 + (2 - (int)param_2);
          goto joined_r0x0c2dc152;
        }
        if (param_3[3] == '\0') {
          param_3 = param_3 + (3 - (int)param_2);
          goto joined_r0x0c2dc152;
        }
        param_3 = param_3 + 4;
      } while (*param_3 != '\0');
      param_3 = param_3 + -(int)param_2;
      goto joined_r0x0c2dc152;
    }
  }
  else {
joined_r0x0c2dc152:
    if (param_3 != (char *)0x0) {
      iVar1 = (**(code **)(iVar2 + 0x2c))(uVar3,param_2,param_3,1);
      if (iVar1 == 0) {
        if (param_4 == 0) {
          iVar1 = (**(code **)(iVar2 + 0x50))(uVar3,param_5);
        }
        else {
          iStack_28 = *param_5;
          uStack_24 = 3;
          iStack_34 = iVar1;
          iStack_30 = param_4;
          iStack_2c = iVar1;
          iVar1 = (**(code **)(iVar2 + 0x54))(uVar3,&UNK_0c393001,&iStack_34);
          param_5[1] = 0;
          *param_5 = iStack_2c;
          if (((uStack_24 & 6) == 0) && (iStack_28 != 0)) {
            FUN_0c2d1f94(iStack_34,iStack_30);
          }
        }
      }
      goto LAB_0c2dc110;
    }
  }
  FUN_0c2d3228(param_1,0x2cb50e8c);
  iVar1 = -3;
LAB_0c2dc110:
  if (*(int *)(param_1 + 0x68) != 0) {
    (**(code **)(iRam200c9e14 + 0x18))();
  }
  return iVar1;
}


