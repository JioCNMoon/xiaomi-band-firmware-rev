// FUN_0c618a04 @ 0xc618a04  (thumb)

uint FUN_0c618a04(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,int param_6)

{
  switch(param_2) {
  case 0:
    param_3 = param_3 + param_5;
    break;
  case 1:
    param_3 = param_3 - param_5;
    break;
  case 2:
    param_3 = param_3 * param_5;
    break;
  case 3:
    param_3 = FUN_0c620b04();
    break;
  default:
    param_3 = 0;
    break;
  case 6:
    param_3 = FUN_0c620aac();
    break;
  case 7:
    param_3 = param_3 & param_5;
    break;
  case 8:
    param_3 = param_3 | param_5;
    break;
  case 9:
    param_3 = param_3 ^ param_5;
    break;
  case 10:
    param_3 = FUN_0c620bc4(param_3,param_4,param_5,param_6);
    break;
  case 0xb:
    param_3 = FUN_0c620bc4(param_3,param_4,-param_5,-param_6 - (uint)(param_5 != 0));
    break;
  case 0xc:
    param_3 = -param_3;
    break;
  case 0xd:
    param_3 = ~param_3;
  }
  return param_3;
}


