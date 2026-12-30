// FUN_0c25f86a @ 0xc25f86a  (thumb)

bool FUN_0c25f86a(uint param_1,uint param_2)

{
  bool bVar1;
  
  switch(param_2) {
  case 0x19:
    bVar1 = param_1 - 0x19 < 3;
    break;
  default:
    bVar1 = param_2 == param_1;
    break;
  case 0x1d:
    bVar1 = param_1 - 0x1d < 3;
    break;
  case 0x26:
    if (param_1 < 9) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    break;
  case 0x27:
    if (param_1 - 0x14 < 6) {
      bVar1 = true;
    }
    else {
      bVar1 = param_1 == 0x1c;
    }
    break;
  case 0x29:
    if (param_1 - 9 < 0xb) {
      bVar1 = true;
    }
    else {
      bVar1 = param_1 == 0x29;
    }
    break;
  case 0x2a:
    if (param_1 - 0xb < 5) {
      bVar1 = true;
    }
    else {
      bVar1 = param_1 == 0x13;
    }
  }
  return bVar1;
}


