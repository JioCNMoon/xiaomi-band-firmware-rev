// FUN_0c84d634 @ 0xc84d634  (thumb)

void FUN_0c84d634(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0ca4ef40(6,0,0x2ccbc190,0x2ccbb310,0x2cdefc04);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2ccbb310,0x2cdefc04);
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x10);
  if (piVar1 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = FUN_0c842134();
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x40))(iVar2,0xc84d621,param_2,piVar1);
      FUN_0c8367a8(1);
      uStack_30 = (uint)*(byte *)(piVar1 + 1);
      if (uStack_30 == 0) {
        FUN_0ca4ef40(6,0,0x2ccbbe14,0x2ccbb310,0x2cdefbf0);
        uStack_2c = uStack_30;
        uStack_28 = uStack_30;
        uStack_24 = uStack_30;
        uStack_30 = FUN_0ca41974(0x2ccbbed4);
        uStack_2c = 0xc84d559;
        uVar3 = FUN_0c5f9170(param_2,param_1);
        uVar4 = FUN_0ca41974(uRam2cdc3d94);
        uVar5 = FUN_0ca41974(uRam2cdc3d90);
        FUN_0c5f9294(uVar3,0,0x2cc49884,uVar4,uVar5,&uStack_30,1);
      }
      else if (uStack_30 == 1) {
        FUN_0ca4ef40(6,0,0x2ccbbe14,0x2ccbb310,0x2cdefbd8);
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_30 = FUN_0ca41974(0x2ccbbed4);
        uStack_2c = 0xc84d559;
        uVar3 = FUN_0c5f9170(param_2,param_1);
        uVar4 = FUN_0ca41974(0x2ccbbe4c);
        FUN_0c5f9294(uVar3,0,0x2cc49d10,uVar4,0,&uStack_30,1);
      }
      else {
        FUN_0ca4ef40(6,0,0x2ccbbea0,0x2ccbb310,0x2cdefbc0);
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_30 = FUN_0ca41974(0x2ccbbed4);
        uStack_2c = 0xc84d559;
        uVar3 = FUN_0c5f9170(param_2,param_1);
        uVar4 = FUN_0ca41974(0x2ccbbec4);
        FUN_0c5f9294(uVar3,0,0x2cc49d10,uVar4,0,&uStack_30,1);
      }
      uVar6 = FUN_0ca4fa14(0);
      *(undefined8 *)(piVar1 + 2) = uVar6;
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccbbf24,0x2ccbb310,0x2cdefc04);
    *(undefined4 *)(param_1 + 0x44) = 0;
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc866c0,0x2ccbb310,0x2cdefc04);
  return;
}


