// FUN_0c36e0a6 @ 0xc36e0a6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36e0a6(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1_00;
  int iVar4;
  undefined4 extraout_r1_01;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  
  if (*(int *)(param_1 + 0x6c) == 3) {
    FUN_0c35e5e0(3,0x2c73eb26,0x2c71122b,0x4e);
  }
  else {
    piVar5 = *(int **)(param_1 + 0x9c);
    if (piVar5 == (int *)0x0) {
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c71122b,0x52,_msq_write_by_name,0x2c73eb7b,0x2c5e8ede,0x2c73eb67)
      ;
      FUN_0c064b8a(0x2c73ebce,0x52,0);
    }
    uVar7 = (**(code **)(*piVar5 + 0x24))(piVar5);
    uVar6 = *(undefined4 *)((int)uVar7 + 0x14);
    uVar7 = FUN_0c35ceb0(uVar6,(int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(param_1 + 0x68),
                         *(undefined4 *)(param_1 + 0x6c),param_2);
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    if (iVar1 == 3) {
      FUN_0c35e5e0(3,0x2c73ebee,0x2c71122b,0x57,param_2);
      uVar2 = extraout_r1;
    }
    else {
      uVar8 = sport_set_algo_stop_args
                        (uVar6,iVar1,(int)uVar7,iVar1,*(undefined4 *)(param_1 + 0x68),
                         *(undefined4 *)(param_1 + 0x6c),0,auStack_28);
      iVar3 = (int)((ulonglong)uVar8 >> 0x20);
      iVar4 = iVar3;
      if (iVar3 == 6) {
        FUN_0c35e5e0(3,0x2c73ec1e,0x2c71122b,0x5c,param_2);
        FUN_0c35f0d4(uVar6);
        iVar4 = extraout_r1_00;
      }
      FUN_0c35baf8(uVar6,iVar4,(int)uVar8,iVar3);
      uVar2 = extraout_r1_01;
    }
    FUN_0c35baf8(uVar6,uVar2,(int)uVar7,iVar1);
  }
  return;
}


