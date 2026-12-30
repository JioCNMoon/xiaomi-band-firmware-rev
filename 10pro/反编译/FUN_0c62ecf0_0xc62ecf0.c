// FUN_0c62ecf0 @ 0xc62ecf0  (thumb)

int FUN_0c62ecf0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  int aiStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    do {
      if ((piVar4[1] == *param_2) && (piVar4[2] == param_2[1])) {
        uVar5 = FUN_0c22987c();
        iVar1 = FUN_0c229624(*(undefined4 *)*param_2,param_2[1],0x200);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar2 = FUN_0c2297d0(iVar1,aiStack_38);
        FUN_0c229650(iVar1);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((iStack_28 - piVar4[6] != 0) && (uVar3 = (int)uVar5 - piVar4[4], uVar3 != 0)) {
          if (aiStack_38[0] == 0) {
            aiStack_38[0] = 1000000;
          }
          FUN_0c12a810(0x2cc074e4,0x20,*(undefined4 *)*param_2,param_2[1],uStack_2c,
                       (uint)((iStack_28 - piVar4[6]) * aiStack_38[0]) / uVar3,uStack_30,
                       *(undefined2 *)((undefined4 *)*param_2 + 1));
          *(undefined8 *)(piVar4 + 4) = uVar5;
          piVar4[6] = iStack_28;
        }
        return 0;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = (int *)report_screen_on_count_power_event(0x20);
  if (piVar4 == (int *)0x0) {
    return -0xc;
  }
  iVar1 = FUN_0c229624(*(undefined4 *)*param_2,param_2[1],0x200);
  if (iVar1 < 0) {
    iVar1 = param_2[1];
    piVar4[1] = *param_2;
    piVar4[2] = iVar1;
    uVar5 = FUN_0c22987c();
    *(undefined8 *)(piVar4 + 4) = uVar5;
  }
  else {
    iVar2 = FUN_0c2297d0(iVar1,aiStack_38);
    FUN_0c229650(iVar1);
    iVar1 = param_2[1];
    piVar4[1] = *param_2;
    piVar4[2] = iVar1;
    uVar5 = FUN_0c22987c();
    *(undefined8 *)(piVar4 + 4) = uVar5;
    if (-1 < iVar2) goto LAB_0c62ede2;
  }
  iStack_28 = 0;
LAB_0c62ede2:
  iVar1 = *param_1;
  piVar4[6] = iStack_28;
  *param_1 = (int)piVar4;
  *piVar4 = iVar1;
  piVar4[7] = 0;
  return 0;
}


