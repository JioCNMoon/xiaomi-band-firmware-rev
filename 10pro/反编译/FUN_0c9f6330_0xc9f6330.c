// FUN_0c9f6330 @ 0xc9f6330  (thumb)

void FUN_0c9f6330(int param_1,undefined4 param_2,int param_3,int param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 uVar4;
  
  iVar2 = param_3;
  FUN_0c130d20(6,0x2ccbca00,0x2cbf5f50,0x2cdc2514,param_2,param_3);
  if (param_1 == 0) {
    uVar4 = 2;
  }
  else {
    if (param_1 != 1) {
      FUN_0c130d20(3,0x2cbf6544,0x2cbf5f50,0x2cdc2514,param_1,iVar2);
      return;
    }
    uVar4 = 4;
  }
  iVar2 = func_0x0ca00a48(param_2,0x2cbd8b00);
  piVar3 = piRam200eb964;
  if (iVar2 == 0) {
    for (; piVar3 != (int *)0x200eb960; piVar3 = (int *)piVar3[1]) {
      if ((char)piVar3[0x12] != '\0') {
        if (param_3 == 0) {
LAB_0c9f638a:
          iVar2 = *piVar3;
          *(int *)piVar3[1] = iVar2;
          *(int *)(iVar2 + 4) = piVar3[1];
          *piVar3 = 0;
          piVar3[1] = 0;
          if (param_4 == 0) {
            FUN_0c9f610c(piVar3 + 2,0);
          }
          else {
            FUN_0c9f610c(0x2cbd8b00);
          }
          aod_alarm_cb(piVar3);
          return;
        }
        goto joined_r0x0c9f6432;
      }
    }
  }
  else {
    for (; piVar3 != (int *)0x200eb960; piVar3 = (int *)piVar3[1]) {
      iVar2 = func_0x0ca00a48(piVar3 + 2,param_2);
      if (iVar2 == 0) {
        if (param_3 == 0) {
          if (piVar3 == (int *)0x0) {
            return;
          }
          goto LAB_0c9f638a;
        }
        if (piVar3 == (int *)0x0) goto LAB_0c9f63e4;
        goto joined_r0x0c9f6432;
      }
    }
  }
  if (param_3 != 0) {
LAB_0c9f63e4:
    piVar3 = (int *)report_screen_on_count_power_event(0x4c);
    if (piVar3 == (int *)0x0) {
      FUN_0c130d20(3,0x2ccbc70c,0x2cbf5f50,0x2cdc2514);
    }
    else {
      FUN_0c130ab8(piVar3 + 2,param_2,0x40);
      *(char *)(piVar3 + 0x12) = (char)param_4;
      *piVar3 = (int)piRam200eb960;
      piVar3[1] = 0x200eb960;
      *(char *)((int)piVar3 + 0x49) = param_5;
      *(undefined1 *)((int)piVar3 + 0x4a) = uVar4;
      piVar1 = piRam200eb960 + 1;
      piRam200eb960 = piVar3;
      *piVar1 = (int)piVar3;
joined_r0x0c9f6432:
      if (param_5 != '\0') {
        if (param_4 == 0) {
          FUN_0c9f610c(piVar3 + 2,1);
        }
        else {
          FUN_0c9f610c(0x2cbd8b00,1);
        }
      }
    }
  }
  return;
}


