// FUN_0c7983ac @ 0xc7983ac  (thumb)

undefined4 FUN_0c7983ac(undefined4 param_1,uint param_2,int param_3)

{
  switch(param_1) {
  case 1:
    if (param_3 == 0) {
      if (param_2 < 10) {
        return *(undefined4 *)(param_2 * 4 + 0x200e5164);
      }
    }
    else if (param_2 < 9) {
      return *(undefined4 *)(param_2 * 4 + 0x200e5140);
    }
    break;
  case 2:
    if (param_2 < 7) {
      return *(undefined4 *)(param_2 * 4 + 0x200e5114);
    }
    break;
  case 3:
    if (param_2 < 2) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde215c);
    }
    break;
  case 4:
    if (param_2 < 3) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde2150);
    }
    break;
  case 5:
    if (param_2 < 2) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde2148);
    }
    break;
  case 6:
    if (param_2 < 2) {
      return *(undefined4 *)(param_2 * 4 + 0x200e5138);
    }
    break;
  case 7:
    if (param_2 < 6) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde21ac);
    }
    break;
  case 8:
    if (param_2 < 2) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde218c);
    }
    break;
  default:
    goto LAB_0c7983d4;
  case 10:
    if (param_2 == 0) {
      return 0x28;
    }
    break;
  case 0xb:
    if (param_2 < 2) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde21a4);
    }
    break;
  case 0xc:
    if (param_2 < 4) {
      return *(undefined4 *)(param_2 * 4 + 0x2cde2194);
    }
  }
  FUN_0ca4ef40(3,0,0x2cc966c4,0x2cc9611c,0x2cde18b0,param_2);
LAB_0c7983d4:
  return 0x54;
}


