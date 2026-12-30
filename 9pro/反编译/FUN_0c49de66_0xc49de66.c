// FUN_0c49de66 @ 0xc49de66  (thumb)

uint FUN_0c49de66(uint param_1,uint param_2)

{
  bool bVar1;
  
  if (0x14 < param_1) {
    if (0x1b < param_1 - 100) {
      return 0;
    }
    switch(param_1) {
    case 0x67:
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x75:
code_r0x0c49dec2:
      param_2 = param_2 & 0xf;
      bVar1 = param_2 == 0;
      break;
    case 0x6c:
    case 0x6d:
    case 0x70:
    case 0x71:
    case 0x72:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
code_r0x0c49dec8:
      param_2 = param_2 & 0x1f;
      bVar1 = param_2 == 0;
      break;
    case 0x6e:
    case 0x6f:
    case 0x73:
    case 0x74:
code_r0x0c49dee0:
      param_2 = param_2 & 0x3f;
      bVar1 = param_2 == 0;
      break;
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
      param_2 = param_2 % 0x30;
      if (param_2 != 0) {
        param_2 = 1;
      }
      return param_2;
    default:
LAB_0c49deb8:
      param_2 = param_2 & 7;
      bVar1 = param_2 == 0;
    }
    if (!bVar1) {
      param_2 = 1;
    }
    return param_2;
  }
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 3:
    goto code_r0x0c49dee0;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    goto code_r0x0c49dec8;
  case 9:
    goto LAB_0c49deb8;
  case 10:
  case 0xb:
    goto code_r0x0c49dec2;
  default:
    return 0;
  }
}


