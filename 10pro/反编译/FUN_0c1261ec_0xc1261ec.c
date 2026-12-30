// FUN_0c1261ec @ 0xc1261ec  (thumb)

undefined4 FUN_0c1261ec(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  uint in_stack_00000270;
  
  uVar9 = CONCAT44(param_2,param_1);
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    uVar9 = FUN_0c124180(0x2cb299a0,0x46);
  }
  else {
    unaff_r5 = param_3;
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 4) = 0;
      iVar1 = 0;
      if ((param_3 != (int *)0x0) &&
         (iVar1 = report_screen_on_count_power_event(param_3), iVar1 == 0)) {
        return 0xfffffff4;
      }
      goto LAB_0c1261fc;
    }
  }
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)FUN_0c124180(0x2cb299a0,0x47);
    if (piVar2 == (int *)0x0) {
      FUN_0c124180(0x2cb299a0,0x70,0);
    }
    else if ((char)piVar2[4] == '\0') {
      uVar6 = piVar2[1];
      if (uVar6 != in_stack_00000270) {
        if (in_stack_00000270 == 0) {
          iVar8 = *piVar2;
          iVar1 = 0;
          uVar7 = in_stack_00000270;
        }
        else {
          iVar1 = report_screen_on_count_power_event(in_stack_00000270);
          if (iVar1 == 0) {
            return 0xfffffff4;
          }
          uVar3 = piVar2[3];
          uVar7 = piVar2[2] - uVar3;
          if (in_stack_00000270 < uVar7) {
            uVar5 = uVar7 - in_stack_00000270;
            if (uVar7 < uVar5) {
              uVar5 = uVar7;
            }
            uVar3 = uVar3 + uVar5;
            piVar2[3] = uVar3;
            uVar7 = in_stack_00000270;
          }
          iVar8 = *piVar2;
          if (uVar6 != 0) {
            uVar5 = piVar2[2] - uVar3;
            if (uVar7 <= uVar5) {
              uVar5 = uVar7;
            }
            iVar4 = uVar3 - uVar6 * (uVar3 / uVar6);
            uVar6 = uVar6 - iVar4;
            if (uVar5 <= uVar6) {
              uVar6 = uVar5;
            }
            func_0x0c4c8db0(iVar1,iVar4 + iVar8,uVar6);
            func_0x0c4c8db0(iVar1 + uVar6,iVar8,uVar5 - uVar6);
          }
        }
        aod_alarm_cb(iVar8);
        *piVar2 = iVar1;
        piVar2[1] = in_stack_00000270;
        piVar2[2] = uVar7;
        piVar2[3] = 0;
      }
      return 0;
    }
    FUN_0c124180(0x2cb299a0,0x71,0);
    return 0xfffffff4;
  }
  *(undefined1 *)((int)uVar9 + 0x10) = 1;
LAB_0c1261fc:
  *param_1 = iVar1;
  param_1[1] = (int)unaff_r5;
  param_1[2] = 0;
  param_1[3] = 0;
  return 0;
}


