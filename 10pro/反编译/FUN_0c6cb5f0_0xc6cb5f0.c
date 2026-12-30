// FUN_0c6cb5f0 @ 0xc6cb5f0  (thumb)

undefined4 FUN_0c6cb5f0(float param_1)

{
  int iVar1;
  float *pfVar2;
  int unaff_r4;
  float *unaff_r5;
  float fVar3;
  float fVar4;
  float in_s15;
  float *in_stack_00000038;
  
  fVar3 = (float)FUN_0c36f0d8(in_s15 / param_1);
  unaff_r5[7] = fVar3;
  fVar3 = (float)alarm_list_data_init();
  unaff_r5[8] = fVar3;
  fVar3 = (float)FUN_0c695c2c();
  fVar4 = (float)FUN_0c695c54();
  unaff_r5[10] = unaff_r5[7] / *unaff_r5;
  unaff_r5[9] = fVar3 - fVar4;
  fVar4 = unaff_r5[1];
  fVar3 = (float)FUN_0c695c7c();
  unaff_r5[0xb] = fVar4 / fVar3;
  start_btmsg_client(in_stack_00000038);
  iVar1 = 0;
  pfVar2 = in_stack_00000038;
  do {
    iVar1 = iVar1 + 1;
    *pfVar2 = 60000.0 / *pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (unaff_r4 != iVar1);
  fVar3 = (float)FUN_0c695c7c(in_stack_00000038);
  unaff_r5[0xc] = fVar3;
  fVar3 = (float)FUN_0c695c2c(in_stack_00000038);
  unaff_r5[0xd] = fVar3;
  fVar3 = (float)FUN_0c695c54(in_stack_00000038);
  unaff_r5[0xe] = fVar3;
  fVar3 = (float)FUN_0c695cb8(in_stack_00000038);
  unaff_r5[0xf] = fVar3;
  return 3;
}


