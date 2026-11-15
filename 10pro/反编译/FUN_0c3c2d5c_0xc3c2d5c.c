// FUN_0c3c2d5c @ 0xc3c2d5c  (FUN_0c3a2658)

undefined4 FUN_0c3c2d5c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (0x6e < param_2) {
    if (param_2 == 0x14d) {
      return 1;
    }
    if (0x14d < param_2) {
      if (param_2 < 0x262) {
        if (0x25e < param_2) {
          return 6;
        }
        return 0;
      }
      if (1 < param_2 - 0x2c4) {
        return 0;
      }
      func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
      func_0x0c360e14(param_1,0x2cd113a4,0,0,0);
      return 7;
    }
    if ((param_2 & 0xfffffffd) == 0x131) {
      return 10;
    }
    if (param_2 != 0xd0) {
      return 0;
    }
LAB_0c3c2e1e:
    func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
    goto code_r0x0c3c2e2c;
  }
  switch(param_2) {
  case 1:
    goto LAB_0c3c2e1e;
  case 2:
    func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
    return 1;
  case 3:
code_r0x0c3c2e2c:
    uVar1 = 2;
    break;
  case 4:
  case 5:
  case 0xf:
    func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
    uVar1 = 3;
    break;
  case 6:
    func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
    uVar1 = 4;
    break;
  default:
    return 0;
  case 9:
    func_0x0c360e14(param_1,0x2cd113b4,0,0,0);
    goto code_r0x0c3c2e6c;
  case 10:
    func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
    func_0x0c360e14(param_1,0x2cd113b4,0,0,0);
code_r0x0c3c2e6c:
    uVar1 = 8;
    break;
  case 0xb:
  case 0xd:
  case 0xe:
    func_0x0c360e14(param_1,0x2cd11314,0,0,0);
    uVar1 = 5;
    break;
  case 0xc:
    return 10;
  case 0x6e:
    uVar1 = 9;
  }
  return uVar1;
}


