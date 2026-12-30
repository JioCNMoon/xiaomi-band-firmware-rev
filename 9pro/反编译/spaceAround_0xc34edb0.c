// spaceAround @ 0xc34edb0  (thumb)

undefined8 spaceAround(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int extraout_r1_00;
  int iVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar1 = param_1;
  puVar4 = param_3;
  if (param_2 != 2) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c706c9f,0x55,0x2c706d0a,0x2c706cbf,0x2c5e8ede,0x2c706cb1);
    puVar4 = (undefined4 *)0x0;
    uVar1 = FUN_0c064b8a(0x2c706d1c,0x55);
  }
  uVar5 = *puVar4;
  uVar6 = puVar4[1];
  uStack_28 = puVar4[2];
  uStack_24 = puVar4[3];
  uStack_2c = 0;
  FUN_0c35ca36(uVar1,&uStack_2c);
  FUN_0c35e5e0(1,0x2c706d2b,0x2c706c9f,0x5b,0x2c706c9f,uStack_2c);
  uVar7 = sport_set_algo_stop_args(param_1,extraout_r1,uVar5,uVar6,0,3,1,&uStack_28);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = iVar2;
  if (iVar2 == 6) {
    FUN_0c35f0d4(param_1,6,(int)uVar7);
    iVar3 = extraout_r1_00;
  }
  FUN_0c35baf8(param_1,iVar3,(int)uVar7,iVar2);
  FUN_0c35baf8(param_1,extraout_r1_01,uVar5,uVar6);
  FUN_0c35baf8(param_1,extraout_r1_02,uStack_28,uStack_24);
  FUN_0c070790(param_3);
  return 0x300000000;
}


