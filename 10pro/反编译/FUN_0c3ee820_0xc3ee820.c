// FUN_0c3ee820 @ 0xc3ee820  (thumb)

void FUN_0c3ee820(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (*(code **)(*param_1 + 0x24) == (code *)&UNK_0c4ae6f1) {
    iVar4 = 0;
    do {
      iVar6 = iVar4 * 8;
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      if (*(char *)(iVar6 + 0x200ce8e8) == (char)param_1[0x27]) {
        uVar2 = *(undefined4 *)(iVar1 + 0x200ce8ec);
        goto LAB_0c3ee85a;
      }
    } while (iVar4 != 0x37);
    uVar2 = 0x2cb289f8;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x24))();
  }
LAB_0c3ee85a:
  iVar4 = param_2;
  FUN_0c130d20(6,0x2cb82008,0x2cb81f90,0x2cca6d64,uVar2,param_2);
  if ((*(code **)(*param_1 + 0x18) != (code *)&UNK_0c4aba55) &&
     (iVar1 = (**(code **)(*param_1 + 0x18))(param_1), iVar1 != 0)) {
    iVar1 = *param_1;
    iVar6 = param_1[5];
    if (*(code **)(iVar1 + 0x18) == (code *)&UNK_0c4aba55) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x18))(param_1);
      iVar1 = *param_1;
    }
    iVar3 = param_1[1];
    if (*(code **)(iVar1 + 0x14) == (code *)&UNK_0c4ae731) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(iVar1 + 0x14))(param_1);
    }
    demostrate(iVar6,uVar2,iVar3,uVar5);
  }
  iVar1 = iRam2010be34;
  if (*(char *)(param_1[5] + 0x150) == '\x02') {
    if (iRam2010be34 != 0) {
      if (*(code **)(*param_1 + 0x1c) == (code *)&UNK_0c4ae631) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x1c))(param_1);
      }
      FUN_0c3eb608(iVar1,uVar2);
      return;
    }
  }
  else if ((*(char *)(param_1[5] + 0x150) == '\x03') && (param_1[0x26] != 0)) {
    FUN_0c688860();
    return;
  }
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c4ae741) {
    if (param_1[2] == 0) {
      uVar2 = 0;
    }
    else {
      FUN_0c12a7f0();
      FUN_0c112a7c();
      uVar2 = FUN_0c12aea0(param_1[2]);
      param_1[2] = 0;
    }
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x48))(param_1);
  }
  FUN_0c130d20(6,0x2cb82030,0x2cb81f90,0x2cca6d64,uVar2,iVar4);
  if (param_2 == 0) {
    return;
  }
  uVar2 = FUN_0c3ee284(param_1[5],param_1 + 6);
  FUN_0c130d20(6,0x2cb82050,0x2cb81f90,0x2cca6d64,uVar2);
  return;
}


