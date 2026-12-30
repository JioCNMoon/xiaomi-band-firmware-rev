// FUN_0c3634f4 @ 0xc3634f4  (thumb)

void FUN_0c3634f4(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1_00;
  int iVar4;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1[0x4d] == 3) {
    FUN_0c35e5e0(3,0x2c711234,0x2c71122b,0x1d1);
  }
  else {
    uVar6 = (**(code **)(*param_1 + 0x24))();
    uVar5 = *(undefined4 *)((int)uVar6 + 0x14);
    uVar6 = FUN_0c35ceb0(uVar5,(int)((ulonglong)uVar6 >> 0x20),param_1[0x4c],param_1[0x4d],param_2);
    iVar1 = (int)((ulonglong)uVar6 >> 0x20);
    if (iVar1 == 3) {
      FUN_0c35e5e0(3,0x2c711272,0x2c71122b,0x1d8,param_2);
      uVar2 = extraout_r1;
    }
    else {
      uVar7 = sport_set_algo_stop_args(uVar5,iVar1,(int)uVar6,iVar1,param_1[0x4c],param_1[0x4d],0,0)
      ;
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      iVar4 = iVar3;
      if (iVar3 == 6) {
        FUN_0c35e5e0(3,0x2c7112af,0x2c71122b,0x1dc,param_2);
        FUN_0c35f0d4(uVar5);
        iVar4 = extraout_r1_00;
      }
      FUN_0c35baf8(uVar5,iVar4,(int)uVar7,iVar3);
      uVar2 = extraout_r1_01;
    }
    FUN_0c35baf8(uVar5,uVar2,(int)uVar6,iVar1);
  }
  return;
}


