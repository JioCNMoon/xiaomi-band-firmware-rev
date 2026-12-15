// FUN_0c7984a8 @ 0xc7984a8  (thumb)

bool FUN_0c7984a8(undefined4 param_1,uint param_2)

{
  bool bVar1;
  
  switch(param_1) {
  case 1:
    if ((param_2 < 6) || (param_2 == 0x4c)) {
      return true;
    }
    bVar1 = param_2 - 0x36 < 3;
    break;
  case 2:
    return param_2 - 6 < 9;
  case 3:
    return param_2 - 0xb < 3;
  case 4:
    if (param_2 - 0x2a < 0xc) {
      return true;
    }
    bVar1 = param_2 == 0x4f;
    break;
  case 5:
    if (param_2 - 0x2c < 5) {
      return true;
    }
    bVar1 = param_2 == 0x35;
    break;
  case 6:
    if (param_2 - 0x1c < 3) {
      return true;
    }
    bVar1 = param_2 == 0x44;
    break;
  default:
    bVar1 = false;
  }
  return bVar1;
}


