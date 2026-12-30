// FUN_0c9cfe32 @ 0xc9cfe32  (thumb)

void FUN_0c9cfe32(int param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int in_stack_00000070;
  
  if ((*(char *)(param_1 + 0x45) < '\0') && (piVar5 = *(int **)(param_1 + 8), piVar5 != (int *)0x0))
  {
    iVar2 = piVar5[1];
    if (iVar2 != 0) {
      in_stack_00000070 = *piVar5;
      if (0 < in_stack_00000070) {
        iVar3 = 0;
        do {
          while (iVar6 = iVar3 * 8, *(int *)(iVar2 + iVar3 * 8 + 4) == 0) {
            iVar3 = iVar3 + 1;
            if (in_stack_00000070 <= iVar3) goto LAB_0c9cff2a;
          }
          aod_alarm_cb();
          iVar3 = iVar3 + 1;
          *(undefined4 *)(piVar5[1] + iVar6 + 4) = 0;
          in_stack_00000070 = *piVar5;
          iVar2 = piVar5[1];
        } while (iVar3 < in_stack_00000070);
LAB_0c9cff2a:
        if (iVar2 == 0) goto LAB_0c9cff32;
      }
      aod_alarm_cb(iVar2);
      in_stack_00000070 = extraout_r1_02;
    }
LAB_0c9cff32:
    aod_alarm_cb(piVar5,in_stack_00000070);
    in_stack_00000070 = extraout_r1_03;
  }
  piVar5 = *(int **)(param_1 + 0x30);
  if (piVar5 == (int *)0x0) goto LAB_0c9cfe8c;
  iVar2 = piVar5[1];
  if (iVar2 != 0) {
    in_stack_00000070 = *piVar5;
    if (0 < in_stack_00000070) {
      iVar3 = 0;
      do {
        while (iVar6 = iVar3 * 8, *(int *)(iVar2 + iVar3 * 8 + 4) == 0) {
          iVar3 = iVar3 + 1;
          if (in_stack_00000070 <= iVar3) {
            if (iVar2 != 0) goto LAB_0c9cff3a;
            goto LAB_0c9cfe86;
          }
        }
        aod_alarm_cb();
        iVar3 = iVar3 + 1;
        *(undefined4 *)(piVar5[1] + iVar6 + 4) = 0;
        in_stack_00000070 = *piVar5;
        iVar2 = piVar5[1];
      } while (iVar3 < in_stack_00000070);
      if (iVar2 == 0) goto LAB_0c9cfe86;
    }
LAB_0c9cff3a:
    aod_alarm_cb(iVar2);
    in_stack_00000070 = extraout_r1_04;
  }
LAB_0c9cfe86:
  aod_alarm_cb(piVar5,in_stack_00000070);
  in_stack_00000070 = extraout_r1;
LAB_0c9cfe8c:
  uVar1 = (uint)*(ushort *)(param_1 + 0x50);
  if (uVar1 != 0) {
    uVar4 = 0;
    in_stack_00000070 = *(int *)(param_1 + 0x60);
    do {
      iVar2 = *(int *)(in_stack_00000070 + uVar4 * 0x10 + 0xc);
      while (iVar2 != 0) {
        iVar2 = uVar4 * 0x10;
        aod_alarm_cb();
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar2 + 0xc) = 0;
        uVar1 = (uint)*(ushort *)(param_1 + 0x50);
        in_stack_00000070 = extraout_r1_00;
        if (uVar1 <= uVar4) goto LAB_0c9cfece;
        in_stack_00000070 = *(int *)(param_1 + 0x60);
        iVar2 = *(int *)(in_stack_00000070 + uVar4 * 0x10 + 0xc);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
LAB_0c9cfece:
  if (*(int *)(param_1 + 0x48) != 0) {
    aod_alarm_cb(*(int *)(param_1 + 0x48),in_stack_00000070);
    in_stack_00000070 = extraout_r1_01;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    aod_alarm_cb(*(int *)(param_1 + 0x60),in_stack_00000070);
  }
  aod_alarm_cb(param_1);
  return;
}


