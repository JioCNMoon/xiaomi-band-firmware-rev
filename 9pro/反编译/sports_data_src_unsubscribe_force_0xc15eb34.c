// sports_data_src_unsubscribe_force @ 0xc15eb34  (thumb)

undefined8
sports_data_src_unsubscribe_force(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_r5;
  
  if (param_3 < 1) {
    piVar3 = (int *)0x0;
    uVar4 = 3;
  }
  else {
    piVar3 = (int *)*param_4;
    uVar4 = param_4[1];
  }
  *(int *)(unaff_r5 + 0x3c) = param_2 + -0x2e;
  if (param_2 + -0x2e == 0) {
    iVar2 = 0;
    if (0xfffffff4 < uVar4) {
      iVar2 = *piVar3;
    }
    iVar1 = *(int *)(unaff_r5 + 0x6c);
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
  realtime_data_get_src(param_1);
  return 0x300000000;
}


