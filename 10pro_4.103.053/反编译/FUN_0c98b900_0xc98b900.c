// FUN_0c98b900 @ 0xc98b900  (thumb)

uint FUN_0c98b900(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0xb) {
    switch(param_1) {
    case 0:
      break;
    case 1:
      param_1 = 8;
      break;
    default:
      param_1 = 1;
      break;
    case 4:
      return 2;
    case 9:
      return 6;
    case 10:
      return 0xe;
    }
    return param_1;
  }
  if (param_1 != 0xe2) {
    if (param_1 == 0xe7) {
      return 0xd;
    }
    if (param_1 == 0xe0) {
      uVar1 = 10;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  return 4;
}


