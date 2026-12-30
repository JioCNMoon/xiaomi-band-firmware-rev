// FUN_0c35f45c @ 0xc35f45c  (thumb)

void FUN_0c35f45c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (((param_1 != 0) && (param_2 != 0)) &&
     (puVar3 = (undefined4 *)**(int **)(param_2 + 8), puVar3 != (undefined4 *)0x0)) {
    piVar5 = (int *)puVar3[4];
    uVar6 = puVar3[5];
    if (uVar6 != 3 || piVar5 != (int *)0x0) {
      if (0xfffffff4 < uVar6) {
        param_3 = *piVar5;
      }
      uVar4 = *puVar3;
      if (0xfffffff4 < uVar6) {
        *piVar5 = param_3 + 1;
      }
      uVar7 = sport_set_algo_stop_args(uVar4,param_2,piVar5,uVar6,0,3,0,0);
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      FUN_0c35baf8(uVar4,iVar1,piVar5,uVar6);
      uVar2 = extraout_r1;
      if (iVar1 == 6) {
        FUN_0c35f0d4(uVar4);
        uVar2 = extraout_r1_00;
      }
      FUN_0c35baf8(uVar4,uVar2,(int)uVar7,iVar1);
      FUN_0c35baf8(uVar4,extraout_r1_01,puVar3[4],puVar3[5]);
      FUN_0c35baf8(uVar4,extraout_r1_02,puVar3[2],puVar3[3]);
    }
    FUN_0c070790(puVar3);
  }
  return;
}


