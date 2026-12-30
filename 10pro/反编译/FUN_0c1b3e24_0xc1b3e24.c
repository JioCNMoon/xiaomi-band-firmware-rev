// FUN_0c1b3e24 @ 0xc1b3e24  (thumb)

void FUN_0c1b3e24(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 uStack_12;
  
  if ((int)param_3 < 4) {
    switch(param_2) {
    case 0x22:
      FUN_0c21a21c(param_1,param_3 - 0x14 & 0xff);
      break;
    default:
      goto LAB_0c1b3e9e;
    case 0x58:
      FUN_0c21a21c(param_1,param_3 - 0x3d & 0xff);
      break;
    case 0x59:
      FUN_0c21a21c(param_1,param_3 - 0x39 & 0xff);
      break;
    case 0x5a:
      FUN_0c21a21c(param_1,param_3 - 0x35 & 0xff);
      break;
    case 0x5b:
      FUN_0c21a21c(param_1,param_3 - 0x31 & 0xff);
      break;
    case 0x5c:
      FUN_0c21a21c(param_1,param_3 - 0x2d & 0xff);
      break;
    case 0x5d:
      FUN_0c21a21c(param_1,param_3 - 0x29 & 0xff);
      break;
    case 0x5e:
      FUN_0c21a21c(param_1,param_3 - 0x25 & 0xff);
      break;
    case 0x5f:
      FUN_0c21a21c(param_1,param_3 - 0x21 & 0xff);
      break;
    case 0x60:
      FUN_0c21a21c(param_1,param_3 - 0x1d & 0xff);
    }
  }
  else {
    if ((int)param_3 < 0x100) {
      if (param_2 == 0x59) {
        FUN_0c21a21c(param_1,0xc1);
        FUN_0c21a21c(param_1,param_3 & 0xff);
        return;
      }
      if (param_2 == 0x5a) {
        FUN_0c21a21c(param_1,0xc2);
        FUN_0c21a21c(param_1,param_3 & 0xff);
        return;
      }
      if (param_2 == 0x58) {
        FUN_0c21a21c(param_1,0xc0);
        FUN_0c21a21c(param_1,param_3 & 0xff);
        return;
      }
    }
LAB_0c1b3e9e:
    FUN_0c21a21c(param_1,param_2 & 0xff);
    uStack_12 = (undefined2)param_3;
    FUN_0c21a158(param_1,&uStack_12,2);
  }
  return;
}


