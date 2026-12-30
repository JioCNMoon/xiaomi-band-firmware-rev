// FUN_0c0fe6f4 @ 0xc0fe6f4  (thumb)

uint FUN_0c0fe6f4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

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
    param_3 = FUN_0c0fe6a4();
    break;
  default:
    goto LAB_0c0fe806;
  case 6:
    param_3 = FUN_0c0fe654();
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
    if (param_6 < 0) {
      if ((int)((param_6 + 1) - (uint)(param_5 < 0xffffffc1)) < 0 ==
          (SBORROW4(param_6,-1) != SBORROW4(param_6 + 1,(uint)(param_5 < 0xffffffc1)))) {
        return param_3 >> (-param_5 & 0xff) | param_4 << (param_5 + 0x20 & 0xff) |
               param_4 >> (-param_5 - 0x20 & 0xff);
      }
    }
    else if (param_6 < (int)(uint)(param_5 < 0x40)) {
code_r0x0c0fe79e:
      return param_3 << (param_5 & 0xff);
    }
    goto LAB_0c0fe806;
  case 0xb:
    if (param_6 < (int)(uint)(param_5 == 0)) {
      if ((int)((param_6 + 1) - (uint)(param_5 < 0xffffffc1)) < 0 ==
          (SBORROW4(param_6,-1) != SBORROW4(param_6 + 1,(uint)(param_5 < 0xffffffc1)))) {
        param_5 = -param_5;
        goto code_r0x0c0fe79e;
      }
    }
    else if (param_6 < (int)(uint)(param_5 < 0x40)) {
      return param_3 >> (param_5 & 0xff) | param_4 << (0x20 - param_5 & 0xff) |
             param_4 >> (param_5 - 0x20 & 0xff);
    }
LAB_0c0fe806:
    param_3 = 0;
    break;
  case 0xc:
    param_3 = -param_3;
    break;
  case 0xd:
    param_3 = ~param_3;
  }
  return param_3;
}


