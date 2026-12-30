// FUN_0c1530bc @ 0xc1530bc  (thumb)

undefined4
FUN_0c1530bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  uint extraout_r1_00;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  if (param_5 == 0) {
    uVar5 = 0;
    uVar6 = 3;
    uVar4 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18);
    param_2 = 2;
    uVar5 = *(undefined4 *)(iVar3 + 0x80);
    uVar6 = *(undefined4 *)(iVar3 + 0x84);
    uVar4 = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x80) = 0;
    *(undefined4 *)(iVar3 + 0x84) = 2;
  }
  uVar8 = 0;
  uVar7 = FUN_0c14ec14(param_1,param_2,param_3,param_4,6);
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar3 == 6) {
    uVar4 = 0xffffffff;
    uVar1 = 6;
  }
  else {
    uVar1 = iVar3 - 2;
    if (1 < uVar1) {
      uVar7 = sports_stats_stop(param_1,uVar1,(int)uVar7,iVar3,param_3,param_4,0,0,uVar8);
      iVar2 = (int)((ulonglong)uVar7 >> 0x20);
      iVar3 = iVar2;
      if (param_5 == 0) {
        if (iVar2 == 6) {
          uVar4 = 0xffffffff;
        }
        else if (iVar2 != -1) {
          uVar4 = 0xffffffff;
          FUN_0c14d2cc(param_1,iVar2,(int)uVar7);
          iVar3 = extraout_r1;
        }
      }
      FUN_0c14c0d0(param_1,iVar3,(int)uVar7,iVar2);
      uVar1 = extraout_r1_00;
    }
  }
  if (param_5 != 0) {
    FUN_0c14c184(param_1,uVar1,uVar5,uVar6);
  }
  return uVar4;
}


