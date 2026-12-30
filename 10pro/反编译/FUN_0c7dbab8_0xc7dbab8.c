// FUN_0c7dbab8 @ 0xc7dbab8  (thumb)

undefined8
FUN_0c7dbab8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int *piStack_30;
  int *piStack_2c;
  
  iVar1 = draw_guidance();
  FUN_0c7fdb98();
  uVar6 = FUN_0c689664(0x18);
  piVar2 = (int *)uVar6;
  if (piVar2 != (int *)0x0) {
    uVar6 = common_settings_ecb(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
    FUN_0c7fc204(piVar2,param_1,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  piStack_2c = (int *)FUN_0c689664(0x38);
  if (piStack_2c != (int *)0x0) {
    piStack_2c[1] = 0;
    piStack_2c[2] = 0;
    piStack_2c[6] = -1;
    *piStack_2c = 0x2cda69b4;
    piStack_2c[4] = 0x2cda69a0;
    piStack_2c[8] = param_3;
    piStack_2c[9] = param_4;
    piStack_2c[10] = 0;
    piStack_2c[0xb] = 3;
    piStack_2c[0xc] = 0;
    piStack_2c[0xd] = 3;
    piStack_2c[5] = (int)piVar2;
  }
  piStack_30 = piStack_2c + 4;
  if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c898819) {
    iVar3 = piVar2[1];
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  FUN_0c7fc2f8(iVar1 + 0x28,&piStack_30,iVar3);
  uVar4 = *param_5;
  uVar5 = param_5[1];
  uVar6 = FUN_0c7d6d04(param_1,extraout_r1,param_5[2],param_5[3]);
  uVar7 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5,(int)uVar6);
  detail_refresh(param_1,(int)uVar6);
  FUN_0c7d63f8(param_1,extraout_r1_00,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  if (*(code **)(*piVar2 + 0x14) == (code *)&UNK_0c898819) {
    iVar3 = piVar2[1];
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  FUN_0c7fc9ec(iVar1 + 0x28,iVar3);
  widget_suntime_update(iVar1);
  piVar2 = piStack_2c;
  if ((piStack_2c != (int *)0x0) && (iVar1 = piStack_2c[1], piStack_2c[1] = iVar1 + -1, iVar1 == 0))
  {
    (**(code **)(*piStack_2c + 8))(piStack_2c);
    FUN_0c15ca60(piVar2);
  }
  return 0x100000001;
}


