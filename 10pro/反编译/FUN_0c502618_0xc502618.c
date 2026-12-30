// FUN_0c502618 @ 0xc502618  (thumb)

uint FUN_0c502618(uint param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if (uVar1 < 0x24) {
    switch(uVar1) {
    case 0xb:
      goto LAB_0c502654;
    default:
      param_1 = 0;
      break;
    case 0xd:
    case 0x1a:
    case 0x23:
      param_1 = 1;
    }
  }
  else {
    if (uVar1 != 0x3a) {
      return (uint)(uVar1 == 0x3e);
    }
LAB_0c502654:
    if (param_1 != 0) {
      param_1 = param_1 - 6;
      if (param_1 != 0) {
        param_1 = 1;
      }
      return param_1;
    }
  }
  return param_1;
}


