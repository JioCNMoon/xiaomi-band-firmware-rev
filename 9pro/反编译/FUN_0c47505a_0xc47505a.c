// FUN_0c47505a @ 0xc47505a  (thumb)

void FUN_0c47505a(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_0c14ac2e(param_2);
  iVar2 = param_2 + param_5 * 8;
  uVar3 = sport_set_algo_stop_args
                    (param_1,3,*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),0,3,1,
                     &uStack_18);
  uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_0c14c0d0(param_1,uVar1,(int)uVar3,uVar1);
  FUN_0c14c0d0(param_1,extraout_r1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  FUN_0c14c0d0(param_1,extraout_r1_00,*(undefined4 *)(param_2 + 0x18),
               *(undefined4 *)(param_2 + 0x1c));
  FUN_0c14c0d0(param_1,extraout_r1_01,*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24));
  FUN_0c14c0d0(param_1,extraout_r1_02,*(undefined4 *)(param_2 + 0x28),
               *(undefined4 *)(param_2 + 0x2c));
  FUN_0c14ad84(param_1,param_2);
  return;
}


