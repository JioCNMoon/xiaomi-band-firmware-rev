// FUN_0c35f4ea @ 0xc35f4ea  (thumb)

void FUN_0c35f4ea(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (*(int **)(param_2 + 8) != (int *)0x0)) &&
     (puVar3 = (undefined4 *)**(int **)(param_2 + 8), puVar3 != (undefined4 *)0x0)) {
    piVar4 = (int *)puVar3[2];
    uVar6 = puVar3[3];
    if (uVar6 != 3 || piVar4 != (int *)0x0) {
      uVar5 = *puVar3;
      if (0xfffffff4 < uVar6) {
        *piVar4 = *piVar4 + 1;
      }
      uVar7 = sport_set_algo_stop_args(uVar5,param_2,piVar4,uVar6,0,3,0,0);
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      FUN_0c35baf8(uVar5,iVar1,piVar4,uVar6);
      uVar2 = extraout_r1;
      if (iVar1 == 6) {
        FUN_0c35f0d4(uVar5);
        uVar2 = extraout_r1_00;
      }
      FUN_0c35baf8(uVar5,uVar2,(int)uVar7,iVar1);
    }
  }
  return;
}


