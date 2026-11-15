// group_segment_init_by_type @ 0xc15eb28  (thumb)

undefined8 group_segment_init_by_type(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int in_stack_00000008;
  undefined4 *in_stack_0000000c;
  
  iVar5 = *(int *)(param_3 + 0x28);
  iVar2 = *(ushort *)(param_3 + 6) - 0x2e;
  if (in_stack_00000008 < 1) {
    piVar3 = (int *)0x0;
    uVar4 = 3;
  }
  else {
    piVar3 = (int *)*in_stack_0000000c;
    uVar4 = in_stack_0000000c[1];
  }
  *(int *)(iVar5 + 0x3c) = iVar2;
  if (iVar2 == 0) {
    iVar2 = 0;
    if (0xfffffff4 < uVar4) {
      iVar2 = *piVar3;
    }
    iVar1 = *(int *)(iVar5 + 0x6c);
    if (0xfffffff4 < uVar4) {
      *piVar3 = iVar2 + 1;
    }
    *(int **)(iVar1 + -8) = piVar3;
    *(uint *)(iVar1 + -4) = uVar4;
  }
  else {
    if (0xfffffff4 < uVar4) {
      *piVar3 = *piVar3 + 1;
    }
    FUN_0c14c184();
  }
  realtime_data_get_src(param_1,iVar5);
  return 0x300000000;
}


