// FUN_0c4cdbc4 @ 0xc4cdbc4  (thumb)

uint FUN_0c4cdbc4(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0x6d) {
LAB_0c4cdc1a:
    return 2;
  }
  if (param_1 < 0x6e) {
    switch(param_1) {
    case 1:
    case 3:
      uVar1 = 1;
      break;
    default:
      uVar1 = 0;
      break;
    case 9:
    case 10:
      goto LAB_0c4cdc1a;
    case 0xe:
      uVar1 = 3;
    }
  }
  else {
    if (0x26b < param_1) {
      return (uint)(param_1 - 0x26d < 6) << 2;
    }
    if (param_1 < 600) {
      if (param_1 == 0x6f) {
        return 2;
      }
      return (uint)(param_1 == 0xd0);
    }
    uVar1 = 4;
  }
  return uVar1;
}


