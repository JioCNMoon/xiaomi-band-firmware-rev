// FUN_0c331208 @ 0xc331208  (thumb)

int FUN_0c331208(undefined4 *param_1,int param_2,uint param_3,int param_4,undefined4 *param_5,
                int param_6)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  
  iVar1 = param_4;
  if (param_1[0x81] != 0) {
    (**(code **)(param_1[0x80] + 0x10))();
    param_2 = extraout_r1;
  }
  if (param_1[0x7a] == 0) {
    if (param_6 != 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
        iVar1 = param_1[0x81];
        goto joined_r0x0c33149c;
      }
LAB_0c331496:
      iVar1 = param_1[0x81];
joined_r0x0c33149c:
      if (iVar1 != 0) {
        (**(code **)(param_1[0x80] + 0x18))();
        return -6;
      }
      return -6;
    }
  }
  else {
    piVar4 = *(int **)(param_1[0x78] + (param_1[0x79] - 1 & param_3) * 4);
    if (piVar4 == (int *)0x0) {
      if (param_6 != 0) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 0;
          iVar1 = param_1[0x81];
          goto joined_r0x0c33149c;
        }
        goto LAB_0c331496;
      }
    }
    else {
      do {
        param_2 = piVar4[3];
        if (param_4 == param_2 && param_3 == piVar4[2]) {
          if (param_6 != 0) {
            if (param_5 != (undefined4 *)0x0) goto LAB_0c3312f6;
            if (param_1[0x81] == 0) {
              return 0;
            }
            goto LAB_0c331300;
          }
          iVar1 = piVar4[0xf];
          if (iVar1 == 0) {
            iVar2 = piVar4[0x10];
            if ((iVar2 != 0) && (piVar4 != (int *)param_1[0x7d])) {
LAB_0c331272:
              *(int *)(iVar2 + 0x3c) = iVar1;
              goto LAB_0c331274;
            }
          }
          else if ((int *)param_1[0x7d] != piVar4) {
            iVar2 = piVar4[0x10];
            if (iVar2 != 0) goto LAB_0c331272;
            param_1[0x7d] = iVar1;
LAB_0c331274:
            if (piVar4[0xf] == 0) {
              param_1[0x7e] = piVar4[0x10];
            }
            else {
              *(int *)(piVar4[0xf] + 0x40) = piVar4[0x10];
            }
            piVar4[0xf] = 0;
            piVar4[0x10] = 0;
            iVar1 = param_1[0x7d];
            piVar4[0xf] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 0x40) = piVar4;
            }
            param_1[0x7d] = piVar4;
            if (param_1[0x7e] == 0) {
              param_1[0x7e] = piVar4;
            }
          }
          if ((*piVar4 != 0) || (piVar4[1] != 0)) goto LAB_0c3312a6;
          goto LAB_0c3313f2;
        }
        piVar4 = (int *)piVar4[0xb];
      } while (piVar4 != (int *)0x0);
      if (param_6 != 0) {
        if (param_5 == (undefined4 *)0x0) {
          if (param_1[0x81] == 0) {
            return -6;
          }
        }
        else {
LAB_0c3312f6:
          *param_5 = piVar4;
          if (param_1[0x81] == 0) goto LAB_0c331308;
        }
LAB_0c331300:
        (**(code **)(param_1[0x80] + 0x18))();
LAB_0c331308:
        if (piVar4 != (int *)0x0) {
          return 0;
        }
        return -6;
      }
    }
  }
  do {
    if ((uint)param_1[0x7b] < (uint)param_1[0x7c]) break;
    uVar5 = FUN_0c32f920(param_1);
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
  } while ((int)uVar5 == 0);
  piVar4 = (int *)FUN_0c32f738(param_1,param_2,param_3,param_4,iVar1);
  if (piVar4 == (int *)0x0) {
LAB_0c331516:
    if (param_1[0x81] != 0) {
      (**(code **)(param_1[0x80] + 0x18))();
    }
    FUN_0c331134(param_1[1],0x2cbf7e94);
    return -1;
  }
  if (param_1[0x81] != 0) {
    (**(code **)(param_1[0x80] + 0x18))();
  }
  iVar1 = FUN_0c32f824(param_1,piVar4);
  if (iVar1 != 0) {
    if (*piVar4 != 0) {
      FUN_0c32f690(*param_1);
    }
    FUN_0c32f690(*param_1,piVar4);
    return iVar1;
  }
  if (param_1[0x81] != 0) {
    (**(code **)(param_1[0x80] + 0x10))();
  }
  FUN_0c32fc60(param_1,piVar4);
  if (-1 < piVar4[5] << 0x17) {
    if ((piVar4[0x10] == 0) && (piVar4[0xf] == 0)) {
      iVar1 = param_1[0x7d];
      piVar4[0xf] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 0x40) = piVar4;
      }
      param_1[0x7d] = piVar4;
      if (param_1[0x7e] == 0) {
        param_1[0x7e] = piVar4;
      }
    }
    param_1[0x7b] = param_1[0x7b] + 1;
  }
  if (param_1[0x81] != 0) {
    (**(code **)(param_1[0x80] + 0x18))();
  }
  if (param_5 == (undefined4 *)0x0) {
    return 0;
  }
  goto LAB_0c3312e0;
  while (iVar1 = FUN_0c32f920(param_1), iVar1 == 0) {
LAB_0c3313f2:
    if ((uint)param_1[0x7b] < (uint)param_1[0x7c]) break;
  }
  iVar1 = FUN_0c32e5d4(*param_1,param_1[0x6f]);
  *piVar4 = iVar1;
  if (iVar1 == 0) goto LAB_0c331516;
  if (param_1[0x81] != 0) {
    (**(code **)(param_1[0x80] + 0x18))();
  }
  iVar1 = FUN_0c32f824(param_1,piVar4);
  if (iVar1 != 0) {
    FUN_0c32f690(*param_1,*piVar4);
    *piVar4 = 0;
    return iVar1;
  }
  if (param_1[0x81] == 0) {
    if (-1 < piVar4[5] << 0x17) goto LAB_0c331440;
  }
  else {
    (**(code **)(param_1[0x80] + 0x10))();
    if (-1 < piVar4[5] << 0x17) {
LAB_0c331440:
      param_1[0x7b] = param_1[0x7b] + 1;
      if ((piVar4[0x10] == 0) && (piVar4[0xf] == 0)) {
        iVar1 = param_1[0x7d];
        piVar4[0xf] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 0x40) = piVar4;
        }
        param_1[0x7d] = piVar4;
        if (param_1[0x7e] == 0) {
          param_1[0x7e] = piVar4;
        }
      }
    }
LAB_0c3312a6:
    if (param_1[0x81] != 0) {
      (**(code **)(param_1[0x80] + 0x18))();
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    return 0;
  }
  puVar3 = (undefined4 *)piVar4[4];
  iVar1 = *(int *)*puVar3;
  if ((iVar1 != 0) && (((int *)*puVar3)[6] != 0)) {
    (**(code **)(iVar1 + 0x10))();
    puVar3 = (undefined4 *)piVar4[4];
  }
  piVar4[6] = piVar4[6] + 1;
  iVar1 = *(int *)*puVar3;
  if ((iVar1 != 0) && (((int *)*puVar3)[6] != 0)) {
    (**(code **)(iVar1 + 0x18))();
  }
LAB_0c3312e0:
  *param_5 = piVar4;
  return 0;
}


