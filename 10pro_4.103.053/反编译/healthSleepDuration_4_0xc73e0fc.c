// healthSleepDuration_4 @ 0xc73e0fc  (thumb)

void healthSleepDuration_4(undefined4 param_1,undefined4 param_2,uint param_3,float *param_4)

{
  undefined4 uVar1;
  float fVar2;
  
  if (param_4 == (float *)0x0) {
    return;
  }
  if ((2 < param_3) && (param_3 = FUN_0c73da58(param_4,param_3), (int)param_3 < 0)) {
LAB_0c73e136:
    return;
  }
  switch(param_3) {
  case 0:
    if ((int)param_4[0xd] - 8U < 4) {
      uVar1 = 0x2cc73dd0;
    }
    else if ((int)param_4[0xd] - 3U < 5) {
      uVar1 = 0x2cc86100;
    }
    else {
      uVar1 = 0x2cc49d10;
    }
    (*(code *)0x1c0737f9)(param_2,uVar1);
    return;
  case 1:
    if ((int)param_4[0xd] - 8U < 4) {
      uVar1 = 0x2cc86124;
    }
    else if ((int)param_4[0xd] - 3U < 5) {
      uVar1 = 0x2cc86140;
    }
    else {
      uVar1 = 0x2cc86160;
    }
    goto code_r0x0c73e19c;
  case 2:
    uVar1 = 0x2cc8617c;
code_r0x0c73e19c:
    uVar1 = FUN_0ca41974(uVar1);
    (*(code *)0x1c075625)(param_2,uVar1);
    return;
  default:
    goto LAB_0c73e136;
  case 4:
    fVar2 = *param_4;
    break;
  case 6:
    fVar2 = param_4[1];
    break;
  case 8:
    fVar2 = param_4[2];
    break;
  case 10:
    fVar2 = param_4[3];
    break;
  case 0xc:
    fVar2 = param_4[4];
    break;
  case 0xe:
    fVar2 = param_4[5];
    break;
  case 0x10:
    fVar2 = param_4[6];
    break;
  case 0x12:
    fVar2 = param_4[7];
  }
  uVar1 = FUN_0ca41990(0x2cc860e8,0x2cc860cc,(int)fVar2);
  (*(code *)0x1c0756b1)(param_2,uVar1,(int)fVar2);
  return;
}


