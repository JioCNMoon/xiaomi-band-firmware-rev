// FUN_0cb29bd0 @ 0xcb29bd0  (thumb)

void FUN_0cb29bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined1 param_5)

{
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd17004,0x2ce93628,0x58);
  if (param_4 < 0xf) {
    if ((char)param_4 == '\0') {
      return;
    }
    switch(param_4) {
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
      goto code_r0x0cb29c12;
    case 10:
    case 0xb:
      FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd17004,0x2ce93628,0x6c);
      FUN_0cb29fd8(param_2,param_3,param_4,param_5);
      break;
    case 0xc:
    case 0xd:
    case 0xe:
      FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd17004,0x2ce93628,0x73);
      FUN_0cb29fe8(param_2,param_3,param_4,param_5);
    }
  }
  else {
    if (param_4 != 0x80) {
      return;
    }
code_r0x0cb29c12:
    FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd17004,0x2ce93628,0x61);
    FUN_0cb29fbc(param_2,param_3,param_4,param_5);
  }
  return;
}


