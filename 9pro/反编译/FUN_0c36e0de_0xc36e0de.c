// FUN_0c36e0de @ 0xc36e0de  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36e0de(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1_00;
  int iVar4;
  undefined4 extraout_r1_01;
  int *unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = 0x2c73eb7b;
  uStack00000008 = param_4;
  FUN_0c35e5e0(param_1,0x2c6aaf8d,0x2c71122b,0x52);
  FUN_0c064b8a(0x2c73ebce,0x52);
  uVar6 = (**(code **)(*unaff_r4 + 0x24))();
  uVar5 = *(undefined4 *)((int)uVar6 + 0x14);
  uVar6 = FUN_0c35ceb0(uVar5,(int)((ulonglong)uVar6 >> 0x20),*(undefined4 *)(unaff_r5 + 0x68),
                       *(undefined4 *)(unaff_r5 + 0x6c));
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  if (iVar1 == 3) {
    FUN_0c35e5e0(3,0x2c73ebee,0x2c71122b,0x57);
    uVar2 = extraout_r1;
  }
  else {
    uStack00000008 = 0;
    uStack00000004 = *(undefined4 *)(unaff_r5 + 0x6c);
    uVar7 = sport_set_algo_stop_args(uVar5,iVar1,(int)uVar6,iVar1);
    iVar3 = (int)((ulonglong)uVar7 >> 0x20);
    iVar4 = iVar3;
    if (iVar3 == 6) {
      FUN_0c35e5e0(3,0x2c73ec1e,0x2c71122b,0x5c);
      FUN_0c35f0d4(uVar5);
      iVar4 = extraout_r1_00;
    }
    FUN_0c35baf8(uVar5,iVar4,(int)uVar7,iVar3);
    uVar2 = extraout_r1_01;
  }
  FUN_0c35baf8(uVar5,uVar2,(int)uVar6,iVar1);
  return;
}


