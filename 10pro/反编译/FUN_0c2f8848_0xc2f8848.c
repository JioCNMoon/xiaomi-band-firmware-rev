// FUN_0c2f8848 @ 0xc2f8848  (thumb)

void FUN_0c2f8848(undefined1 param_1,uint param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  
  piVar3 = piRam20103c94;
  piVar5 = (int *)piRam20103c94[1];
  if (piRam20103c94 != (int *)0x20103c90) {
    do {
      if ((*(byte *)(piVar3 + 2) == param_2) &&
         (iVar2 = FUN_0c2e8f5c((int)piVar3 + 10,param_3), iVar2 == 0)) {
        *(undefined1 *)((int)piVar3 + 9) = param_1;
        goto LAB_0c2f8888;
      }
      bVar6 = piVar5 != (int *)0x20103c90;
      piVar3 = piVar5;
      piVar5 = (int *)piVar5[1];
    } while (bVar6);
  }
  piVar3 = (int *)async_complete_screen_state_change(1,0x10);
  if (piVar3 == (int *)0x0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 == 0) {
      return;
    }
    uVar4 = FUN_0c2e8f98(param_3);
    FUN_0c130d20(3,0x2cb54b9c,0x2ccfef08,uVar4,param_2);
    return;
  }
  uVar1 = *(undefined2 *)(param_3 + 1);
  *(undefined4 *)((int)piVar3 + 10) = *param_3;
  *(char *)(piVar3 + 2) = (char)param_2;
  *(undefined1 *)((int)piVar3 + 9) = param_1;
  *piVar3 = (int)piRam20103c90;
  *(undefined2 *)((int)piVar3 + 0xe) = uVar1;
  piVar3[1] = 0x20103c90;
  piVar5 = piRam20103c90 + 1;
  piRam20103c90 = piVar3;
  *piVar5 = (int)piVar3;
LAB_0c2f8888:
  if (param_2 == 4) {
    iVar2 = 0;
LAB_0c2f8908:
    if (*(char *)((uint)*(byte *)(iVar2 * 2 + 0x2ccfefcd) * 0x22 + 0x2ccfef22) != '\x01')
    goto LAB_0c2f88c2;
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      FUN_0c130d20(7,0x2cb54c0c,0x2ccfeef0);
    }
  }
  else {
    if (param_2 == 5) {
      iVar2 = 1;
      goto LAB_0c2f8908;
    }
    if (param_2 == 0) {
      iVar2 = 2;
      goto LAB_0c2f8908;
    }
    if (param_2 == 2) {
      iVar2 = 3;
      goto LAB_0c2f8908;
    }
    if (param_2 == 3) {
      iVar2 = 4;
      goto LAB_0c2f8908;
    }
    if (param_2 == 6) {
      iVar2 = 5;
      goto LAB_0c2f8908;
    }
    if (param_2 == 8) {
      iVar2 = 6;
      goto LAB_0c2f8908;
    }
    if (param_2 == 7) {
      iVar2 = 7;
      goto LAB_0c2f8908;
    }
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb54be0,0x2ccfeef0,param_2);
    }
  }
  iVar2 = *piVar3;
  *(int *)piVar3[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar3[1];
  aod_alarm_cb(piVar3);
LAB_0c2f88c2:
  FUN_0c2f7f94(param_3,0,param_2);
  return;
}


