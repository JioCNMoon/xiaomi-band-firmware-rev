// _handle_sport_algo_data @ 0xc15ec3c  (thumb)

void _handle_sport_algo_data(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2;
  iVar2 = *(int *)(param_2 + 0x4c);
  iVar3 = *(int *)(*(int *)(param_2 + 0x4c) + 4);
  while (iVar2 != param_2 + 0x48) {
    FUN_0c14c1a0(param_1,iVar1,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14));
    FUN_0c14c1a0(param_1,extraout_r1,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    FUN_0c14c1a0(param_1,extraout_r1_00,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24))
    ;
    FUN_0c14c1a0(param_1,extraout_r1_01,*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c))
    ;
    FUN_0c14ad54(param_1,iVar2);
    iVar1 = extraout_r1_02;
    iVar2 = iVar3;
    iVar3 = *(int *)(iVar3 + 4);
  }
  if (1 < *(byte *)(param_2 + 4) - 4) {
    sport_set_algo_resume_args(param_1,param_2 + 8);
  }
  FUN_0c14ad54(param_1,param_2);
  return;
}


