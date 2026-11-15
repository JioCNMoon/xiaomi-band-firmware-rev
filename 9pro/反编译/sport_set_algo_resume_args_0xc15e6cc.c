// sport_set_algo_resume_args @ 0xc15e6cc  (thumb)

void sport_set_algo_resume_args
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar1;
  undefined4 extraout_r1_03;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0c153328(param_1,param_2 + 4,param_3,param_4,param_4);
  puVar2 = (undefined4 *)param_2[8];
  uVar1 = extraout_r1;
  if (puVar2 != (undefined4 *)0x0) {
    if (param_2[0xf] != 0) goto LAB_0c15e6f6;
    func_0x0c064b8a(0x2c65dea0,0x4c0f);
    uVar1 = extraout_r1_00;
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 2;
      FUN_0c14c1a0(param_1,uVar1,*puVar3,puVar3[1]);
      uVar1 = extraout_r1_01;
LAB_0c15e6f6:
      puVar3 = puVar2;
    } while (puVar2 < (undefined4 *)param_2[0xf]);
    FUN_0c14ad54(param_1,param_2[8]);
    uVar1 = extraout_r1_02;
  }
  FUN_0c14c1a0(param_1,uVar1,param_2[6],param_2[7]);
  FUN_0c14c1a0(param_1,extraout_r1_03,*param_2,param_2[1]);
  return;
}


