// analyze_hr_distribution @ 0xc19f224  (thumb)

undefined4 analyze_hr_distribution(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x10) {
    switch(param_2) {
    case 1:
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
    case 3:
      uVar1 = 2;
      break;
    case 2:
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
      goto LAB_0c19f2b0;
    case 4:
    case 0xf:
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
      uVar1 = 3;
      break;
    default:
LAB_0c19f334:
      uVar1 = 0;
      break;
    case 6:
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
      uVar1 = 4;
      break;
    case 10:
      FUN_0c18795c(param_1,0x2c674c80,0,0,0);
    case 9:
      FUN_0c18795c(param_1,0x2c676460,0,0,0);
      uVar1 = 8;
      break;
    case 0xb:
    case 0xd:
    case 0xe:
      FUN_0c18795c(param_1,0x2c6763e8,0,0,0);
      uVar1 = 5;
      break;
    case 0xc:
LAB_0c19f338:
      uVar1 = 10;
    }
  }
  else {
    if (param_2 != 0x14d) {
      if (0x14d < param_2) {
        if (0x261 < param_2) {
          if (1 < param_2 - 0x2c4) {
            return 0;
          }
          FUN_0c18795c(param_1,0x2c674c80,0,0,0);
          FUN_0c18795c(param_1,0x2c676458,0,0,0);
          return 7;
        }
        if (param_2 < 0x25f) {
          return 0;
        }
        return 6;
      }
      if (param_2 == 0x6e) {
        return 9;
      }
      if (0x6d < param_2) {
        if (param_2 != 0x131) {
          if (1 < param_2 - 0x133) {
            return 0;
          }
          return 10;
        }
        goto LAB_0c19f338;
      }
      goto LAB_0c19f334;
    }
LAB_0c19f2b0:
    uVar1 = 1;
  }
  return uVar1;
}


