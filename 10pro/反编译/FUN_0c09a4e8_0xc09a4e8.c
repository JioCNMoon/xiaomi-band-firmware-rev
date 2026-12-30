// FUN_0c09a4e8 @ 0xc09a4e8  (thumb)

void FUN_0c09a4e8(undefined4 param_1,uint param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_2 < 0x1b) {
    uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cce1064);
  }
  else {
    uVar1 = 0x2cb368b8;
  }
  switch(param_4) {
  case 0:
    FUN_0c0aa04c(0x2cb368c8,uVar1);
    return;
  default:
    FUN_0c0aa04c(0x2cb2e1e4,uVar1);
    uVar2 = 0;
    break;
  case 2:
    uVar8 = func_0x0c0c7820(*param_3);
    uVar3 = func_0x0c0c7820(param_3[1]);
    FUN_0c0aa04c(0x2cb368d0,uVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar3);
    return;
  case 4:
    uVar8 = func_0x0c0c7820(*param_3);
    uVar3 = func_0x0c0c7820(param_3[3]);
    uVar4 = func_0x0c0c7820(param_3[2]);
    uVar5 = func_0x0c0c7820(param_3[1]);
    FUN_0c0aa04c(0x2cb368e0,uVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5,uVar4,uVar3);
    return;
  case 5:
    uVar8 = func_0x0c0c7820(*param_3);
    uVar3 = func_0x0c0c7820(param_3[4]);
    uVar4 = func_0x0c0c7820(param_3[3]);
    uVar5 = func_0x0c0c7820(param_3[2]);
    uVar6 = func_0x0c0c7820(param_3[1]);
    FUN_0c0aa04c(0x2cb368f8,uVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar6,uVar5,uVar4,uVar3
                );
    return;
  case 6:
    uVar8 = func_0x0c0c7820(*param_3);
    uVar3 = func_0x0c0c7820(param_3[5]);
    uVar4 = func_0x0c0c7820(param_3[4]);
    uVar5 = func_0x0c0c7820(param_3[3]);
    uVar6 = func_0x0c0c7820(param_3[2]);
    uVar7 = func_0x0c0c7820(param_3[1]);
    FUN_0c0aa04c(0x2cb36914,uVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar7,uVar6,uVar5,uVar4
                 ,uVar3);
    return;
  }
  do {
    uVar8 = func_0x0c0c7820(*param_3);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar2 = uVar2 + 1;
    FUN_0c0aa04c(0x2cb36934,uVar1,(int)uVar8,uVar1);
    param_3 = param_3 + 1;
  } while (uVar2 < param_4);
  FUN_0c0aa04c(0x2cb32300);
  return;
}


