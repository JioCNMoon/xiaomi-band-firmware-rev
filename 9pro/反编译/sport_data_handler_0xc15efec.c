// sport_data_handler @ 0xc15efec  (thumb)

undefined8 sport_data_handler(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *in_stack_00000004;
  uint in_stack_00000008;
  undefined4 *in_stack_0000000c;
  
  iVar1 = switch_event(*in_stack_0000000c,in_stack_0000000c[1],0x32);
  piVar5 = (int *)*in_stack_00000004;
  uVar6 = in_stack_00000004[1];
  uVar7 = in_stack_00000008 & 1;
  if ((int)in_stack_00000008 < 2) {
    if (*(byte *)(iVar1 + 4) == 3) {
      *(uint *)(iVar1 + 0x14) = uVar7;
      if (uVar7 == 0) {
        iVar4 = 3;
        if (0xfffffff4 < uVar6) {
          iVar4 = *piVar5;
        }
        iVar2 = *(int *)(iVar1 + 0x44);
        if (0xfffffff4 < uVar6) {
          *piVar5 = iVar4 + 1;
        }
        *(int **)(iVar2 + -8) = piVar5;
        *(uint *)(iVar2 + -4) = uVar6;
      }
      else {
        if (0xfffffff4 < uVar6) {
          *piVar5 = *piVar5 + 1;
        }
        FUN_0c14c184(param_1);
      }
      pair_continue_timer_refresh(param_1,iVar1);
      return 0x300000000;
    }
    uVar3 = 0x4eeb;
  }
  else {
    if (*(byte *)(iVar1 + 4) - 4 < 2) goto LAB_0c15f02a;
    uVar3 = 0x4ee1;
  }
  iVar1 = func_0x0c064b8a(0x2c65dea0,uVar3,0);
LAB_0c15f02a:
  *(undefined1 *)(iVar1 + 4) = 5;
  if (uVar7 == 0) {
    FUN_0c156ee4(param_1,iVar1);
  }
  else {
    func_0x0c47505a(param_1,*(undefined4 *)(iVar1 + 0x4c));
  }
  return 0x300000000;
}


