// FUN_0c6cb630 @ 0xc6cb630  (thumb)

undefined4 FUN_0c6cb630(void)

{
  int iVar1;
  float *pfVar2;
  int unaff_r4;
  int unaff_r5;
  float fVar3;
  undefined4 uVar4;
  undefined4 in_s15;
  undefined4 unaff_s16;
  float fVar5;
  float *in_stack_00000038;
  
  *(undefined4 *)(unaff_r5 + 0x28) = in_s15;
  *(undefined4 *)(unaff_r5 + 0x24) = unaff_s16;
  fVar5 = *(float *)(unaff_r5 + 4);
  fVar3 = (float)FUN_0c695c7c();
  *(float *)(unaff_r5 + 0x2c) = fVar5 / fVar3;
  start_btmsg_client(in_stack_00000038);
  iVar1 = 0;
  pfVar2 = in_stack_00000038;
  do {
    iVar1 = iVar1 + 1;
    *pfVar2 = 60000.0 / *pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (unaff_r4 != iVar1);
  uVar4 = FUN_0c695c7c(in_stack_00000038);
  *(undefined4 *)(unaff_r5 + 0x30) = uVar4;
  uVar4 = FUN_0c695c2c(in_stack_00000038);
  *(undefined4 *)(unaff_r5 + 0x34) = uVar4;
  uVar4 = FUN_0c695c54(in_stack_00000038);
  *(undefined4 *)(unaff_r5 + 0x38) = uVar4;
  uVar4 = FUN_0c695cb8(in_stack_00000038);
  *(undefined4 *)(unaff_r5 + 0x3c) = uVar4;
  return 3;
}


