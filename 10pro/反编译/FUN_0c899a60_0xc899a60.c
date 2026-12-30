// FUN_0c899a60 @ 0xc899a60  (thumb)

undefined4 FUN_0c899a60(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int aiStack_90 [4];
  int *piStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  piVar2 = *(int **)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  if (*(code **)(*piVar2 + 0x44) == (code *)&UNK_0c95b4ad) {
    iStack_74 = *(int *)(param_1 + 0xc);
    iStack_70 = *(int *)(param_1 + 0x10);
    iStack_6c = *(int *)(param_1 + 0x14);
    iStack_78 = piVar2[4];
    iVar3 = piVar2[2];
    uStack_38._0_4_ = (int)uVar4;
    uStack_38._4_4_ = (int)((ulonglong)uVar4 >> 0x20);
    uStack_30._0_4_ = (int)uVar5;
    uStack_30._4_4_ = (int)((ulonglong)uVar5 >> 0x20);
    iStack_68 = (int)uStack_38;
    iStack_64 = uStack_38._4_4_;
    iStack_60 = (int)uStack_30;
    iStack_5c = uStack_30._4_4_;
    uStack_28._0_4_ = (int)uVar6;
    uStack_28._4_4_ = (int)((ulonglong)uVar6 >> 0x20);
    uStack_20._0_4_ = (int)uVar7;
    uStack_20._4_4_ = (int)((ulonglong)uVar7 >> 0x20);
    iStack_58 = (int)uStack_28;
    iStack_54 = uStack_28._4_4_;
    iStack_50 = (int)uStack_20;
    iStack_4c = uStack_20._4_4_;
    piStack_80 = (int *)0x0;
    iStack_48 = iStack_78;
    iStack_44 = iStack_74;
    iStack_40 = iStack_70;
    iStack_3c = iStack_6c;
    uStack_38 = uVar4;
    uStack_30 = uVar5;
    uStack_28 = uVar6;
    uStack_20 = uVar7;
    piStack_80 = (int *)FUN_0c689664(0x38);
    if (piStack_80 != (int *)0x0) {
      *piStack_80 = 0x2cdb27d0;
      piStack_80[2] = iStack_78;
      piStack_80[3] = iStack_74;
      piStack_80[4] = iStack_70;
      piStack_80[5] = iStack_6c;
      piStack_80[6] = iStack_68;
      piStack_80[7] = iStack_64;
      piStack_80[8] = iStack_60;
      piStack_80[9] = iStack_5c;
      piStack_80[10] = iStack_58;
      piStack_80[0xb] = iStack_54;
      piStack_80[0xc] = iStack_50;
      piStack_80[0xd] = iStack_4c;
    }
    FUN_0c88e374(iVar3 + 0x4c,aiStack_90);
    if (piStack_80 == aiStack_90) {
      (**(code **)(aiStack_90[0] + 0x10))();
    }
    else if (piStack_80 != (int *)0x0) {
      (**(code **)(*piStack_80 + 0x14))();
    }
    return 0;
  }
  uVar1 = (**(code **)(*piVar2 + 0x44))(piVar2,param_1 + 0xc);
  return uVar1;
}


