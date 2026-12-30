// FUN_0c187dae @ 0xc187dae  (thumb)

int FUN_0c187dae(int param_1,int param_2)

{
  if (param_2 < 7) {
    if (param_2 == 0) {
      param_1 = 0;
    }
    else {
      switch(param_2) {
      case 2:
        param_1 = param_1 + 0x30;
        break;
      case 3:
        param_1 = param_1 + 0x18;
        break;
      case 4:
        param_1 = param_1 + 0x4cc;
        break;
      case 5:
        param_1 = param_1 + 0x36c;
        break;
      case 6:
        param_1 = param_1 + 0x62c;
        break;
      default:
        param_1 = param_1 + 0x50;
      }
    }
  }
  else if (param_2 == 0x51) {
    param_1 = param_1 + 0x7b0;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


