//  @ 0xc1bc476  (thumb)

void FUN_0c1bc476(int param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [12];
  
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 != 0) {
    sVar2 = *(short *)(iVar6 + 0x14);
    if (*(int *)(param_1 + 0x1c) << 0xd < 0) {
      sVar3 = *(short *)(iVar6 + 0x16);
    }
    else {
      sVar3 = FUN_0c1bbcc8(iVar6);
      sVar2 = sVar2 - sVar3;
      sVar3 = FUN_0c1bbd02(iVar6);
      sVar3 = *(short *)(iVar6 + 0x16) - sVar3;
    }
    sVar1 = func_0x0c4597b6(iVar6);
    param_2 = sVar1 + param_2 + sVar2;
    sVar2 = func_0x0c45980e(iVar6);
    param_3 = sVar2 + sVar3 + param_3;
  }
  param_2 = param_2 - *(short *)(param_1 + 0x14);
  param_3 = param_3 - *(short *)(param_1 + 0x16);
  if (param_2 != 0 || param_3 != 0) {
    FUN_0c1bb38a(param_1);
    FUN_0c1ba580(auStack_38,param_1 + 0x14);
    if (iVar6 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_0c1bb046(iVar6,auStack_40);
      iVar4 = func_0x0c1d7bd4(auStack_38,auStack_40,0);
      if (iVar4 == 0) {
        func_0x0c1c241c(iVar6);
      }
    }
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + param_2;
    *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + param_3;
    *(short *)(param_1 + 0x18) = param_2 + *(short *)(param_1 + 0x18);
    *(short *)(param_1 + 0x1a) = param_3 + *(short *)(param_1 + 0x1a);
    watch_sport_result(param_1,(int)param_2,(int)param_3,0);
    if (iVar6 != 0) {
      func_0x0c1c0ad4(iVar6,0x24,param_1);
    }
    FUN_0c1bb38a(param_1);
    if ((iVar6 != 0) &&
       ((iVar5 = func_0x0c1d7bd4(param_1 + 0x14,auStack_40,0), iVar4 != 0 || (iVar5 != 0)))) {
      func_0x0c1c241c(iVar6);
    }
  }
  return;
}


